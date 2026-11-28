/*
 * XREFs of ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1802177D0
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5E30 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803F64C0 (-OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800CDE44 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801565EC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214EEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 */

void __fastcall OperationTileElement::UpdateProgressBarTheme(OperationTileElement *this, char a2)
{
  HWND ProgressHWND; // rax
  HWND v5; // rbx
  HRESULT v6; // eax
  __int64 v7; // rdx
  unsigned __int8 v8; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this);
  v5 = ProgressHWND;
  if ( ProgressHWND )
  {
    if ( a2 )
      SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileElement *)((char *)this + 200), ProgressHWND, 1, 3u);
    if ( !(unsigned __int8)ShouldAppsUseDarkMode() || (unsigned int)IsHighContrast() )
    {
      v6 = SetWindowTheme(v5, 0LL, 0LL);
      if ( v6 < 0 )
      {
        v7 = 725LL;
        goto LABEL_10;
      }
    }
    else
    {
      v6 = SetWindowTheme(v5, L"CopyEngine", 0LL);
      if ( v6 < 0 )
      {
        v7 = 721LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v7,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    v8 = ShouldAppsUseDarkMode();
    SendMessageW(v5, 0x31Au, v8 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
  }
}
