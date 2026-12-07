/*
 * XREFs of ?__abi_winrt_ptrto_string_dtor@@YAXQE$ADVString@Platform@@@Z
 * Callers:
 *     _TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor$14
 *     _TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor$19
 *     _TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor$6
 *     _TaskViewFrame::CreateTaskViewTimelineControl_::_1_::dtor$8
 *     _VirtualDesktopSwitcherHost::CreateXaml_::_1_::dtor$11
 *     _VirtualDesktopSwitcherHost::CreateXaml_::_1_::dtor$16
 *     _VirtualDesktopSwitcherHost::CreateXaml_::_1_::dtor$3
 *     _Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get_::_1_::dtor$0
 *     _XamlAllUpViewController::[IXamlMultitaskingViewController]::GetContextMenu_::_1_::dtor$9
 *     _XamlAllUpViewController::CreateVirtualDesktopContextMenuItems_::_1_::dtor$10
 *     _XamlAllUpViewController::CreateVirtualDesktopContextMenuItems_::_1_::dtor$20
 *     _XamlAllUpViewController::GetResourceString_::_1_::dtor$1
 *     _XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1_::_1_::dtor$4
 * Callees:
 *     WindowsDeleteString_0
 */

// attributes: thunk
HRESULT __stdcall __abi_winrt_ptrto_string_dtor(HSTRING string)
{
  return WindowsDeleteString_0(string);
}
