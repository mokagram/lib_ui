// This file is part of Desktop App Toolkit,
// a set of libraries for developing nice desktop applications.
//
// For license and copyright information please follow this link:
// https://github.com/desktop-app/legal/blob/master/LEGAL
//
#pragma once

#include "ui/mokagram_style.h"
#include "styles/style_widgets.h"

namespace Ui::details {

[[nodiscard]] inline bool UsesMaterialFieldDefaults(
		const style::InputField &st) {
	return st.borderRadius == st::defaultInputField.borderRadius
		&& st.border == st::defaultInputField.border
		&& st.borderActive == st::defaultInputField.borderActive;
}

[[nodiscard]] inline QMargins FieldTextMargins(const style::InputField &st) {
	auto result = st.textMargins;
	if (!MokagramStyle::UseMaterial3()
		&& UsesMaterialFieldDefaults(st)
		&& result == st::defaultInputField.textMargins) {
		result.setLeft(0);
		result.setRight(0);
	}
	return result;
}

[[nodiscard]] inline int FieldBorder(const style::InputField &st) {
	return (!MokagramStyle::UseMaterial3() && UsesMaterialFieldDefaults(st))
		? style::ConvertScale(1)
		: st.border;
}

} // namespace Ui::details
