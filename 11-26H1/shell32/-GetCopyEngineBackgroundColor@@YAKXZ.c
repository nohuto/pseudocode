/*
 * XREFs of ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803F42C0
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x1803F6C70 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803FCF2C (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6640 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803FEC74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
DWORD GetCopyEngineBackgroundColor(void)
{
  __int64 v0; // rcx
  COLORREF v1; // edi
  DWORD result; // eax
  const WCHAR *v3; // rdx
  HTHEME v4; // rax
  HRESULT ThemeColor; // eax
  DWORD SysColor; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl);
  if ( !(unsigned int)IsHighContrast() )
  {
    v1 = (unsigned __int8)ShouldAppsUseDarkMode(v0);
    if ( (_BYTE)dword_180729AE0 && *(&pColor + 1) == v1 )
      return pColor;
    v3 = L"DarkMode_Explorer::TaskDialog";
    if ( (_BYTE)v1 != 1 )
      v3 = L"Explorer::TaskDialog";
    v4 = OpenThemeData(0LL, v3);
    v8 = v4;
    if ( v4 )
    {
      ThemeColor = GetThemeColor(v4, 1, 0, 3802, &pColor);
      if ( ThemeColor >= 0 )
      {
        SysColor = pColor;
        goto LABEL_11;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    SysColor = GetSysColor(5);
    pColor = SysColor;
LABEL_11:
    *(&pColor + 1) = v1;
    LOBYTE(dword_180729AE0) = 1;
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v8);
    return SysColor;
  }
  result = GetSysColor(5);
  *(_QWORD *)&pColor = result | 0x200000000LL;
  dword_180729AE0 = 1;
  return result;
}
