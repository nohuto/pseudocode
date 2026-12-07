/*
 * XREFs of ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?IsHighContrast@@YAHXZ
 */

void __fastcall OperationTileElement::UpdateProgressBarTheme(OperationTileElement *this, char a2)
{
  __int64 ProgressHWND; // rax
  __int64 v5; // rcx
  HWND v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int8 v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  ProgressHWND = OperationTileElement::_GetProgressHWND(this);
  v6 = (HWND)ProgressHWND;
  if ( ProgressHWND )
  {
    if ( a2 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileElement *)((char *)this + 200), ProgressHWND, 1, 3u);
    }
    if ( !(unsigned __int8)ShouldAppsUseDarkMode(v5) || (unsigned int)IsHighContrast() )
    {
      v7 = SetWindowTheme(v6, 0LL, 0LL);
      if ( v7 < 0 )
      {
        v9 = 725LL;
        goto LABEL_10;
      }
    }
    else
    {
      v7 = SetWindowTheme(v6, L"CopyEngine", 0LL);
      if ( v7 < 0 )
      {
        v9 = 721LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v9,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    v10 = ShouldAppsUseDarkMode(v8);
    SendMessageW(v6, 0x31Au, v10 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
  }
}
