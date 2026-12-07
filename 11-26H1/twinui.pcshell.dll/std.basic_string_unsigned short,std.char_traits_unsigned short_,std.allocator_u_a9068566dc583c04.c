/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     ?RefreshRegKeyHandle@StartupRegKeyNotification@@QEAAXXZ
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 *     GetColorFromColorString
 *     KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

__int64 __fastcall std::wstring::find(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  const __m128i *v3; // rdx
  unsigned __int64 v4; // r8
  _QWORD *v5; // r10
  unsigned __int64 v6; // rcx

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v6 = v5[2];
  if ( v5[3] > 7uLL )
  {
    v5 = (_QWORD *)*v5;
  }
  return std::_Traits_find<std::char_traits<unsigned short>>((__int64)v5, v6, v4, v3, v2);
}
