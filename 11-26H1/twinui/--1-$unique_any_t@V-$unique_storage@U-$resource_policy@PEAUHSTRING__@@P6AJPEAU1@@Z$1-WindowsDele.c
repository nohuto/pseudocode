/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801C59E0
 * Callers:
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$2 @ 0x1803C074C (_CXHHostAppManagerBase--Initialize_--_1_--dtor$2.c)
 *     __lambda_1007c0951c78c2dec58cd0e209134027_::operator()_::_1_::dtor$3 @ 0x1803C4BC5 (__lambda_1007c0951c78c2dec58cd0e209134027_--operator()_--_1_--dtor$3.c)
 *     _wil::make_unique_string_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t________::_1_::dtor$0 @ 0x1803C5BF6 (_wil--make_unique_string_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_p.c)
 *     _OOBEExperienceManager::s_LaunchDiagnosticsPage_::_1_::dtor$2 @ 0x1803C5CE9 (_OOBEExperienceManager--s_LaunchDiagnosticsPage_--_1_--dtor$2.c)
 *     _OOBEExperienceManager::s_LaunchDiagnosticsPage_::_1_::dtor$4 @ 0x1803C5D16 (_OOBEExperienceManager--s_LaunchDiagnosticsPage_--_1_--dtor$4.c)
 *     _OOBEExperienceManager::s_LaunchDiagnosticsPage_::_1_::dtor$5 @ 0x1803C5D28 (_OOBEExperienceManager--s_LaunchDiagnosticsPage_--_1_--dtor$5.c)
 *     _OOBEExperienceManager::s_LaunchDiagnosticsPage_::_1_::dtor$6 @ 0x1803C5D3A (_OOBEExperienceManager--s_LaunchDiagnosticsPage_--_1_--dtor$6.c)
 *     _OOBEExperienceManager::s_LaunchDiagnosticsPage_::_1_::dtor$7 @ 0x1803C5D4C (_OOBEExperienceManager--s_LaunchDiagnosticsPage_--_1_--dtor$7.c)
 *     _CAudioFlyoutController::RemoteVirtualDesktopConnected_::_1_::dtor$4 @ 0x1803CA1FF (_CAudioFlyoutController--RemoteVirtualDesktopConnected_--_1_--dtor$4.c)
 *     _CAudioFlyoutController::VirtualDesktopSwitched_::_1_::dtor$4 @ 0x1803CA223 (_CAudioFlyoutController--VirtualDesktopSwitched_--_1_--dtor$4.c)
 *     _CAudioFlyoutController::VirtualDesktopSwitched_::_1_::dtor$8 @ 0x1803CA235 (_CAudioFlyoutController--VirtualDesktopSwitched_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *this)
{
  Windows::Internal::String::~String(this);
}
