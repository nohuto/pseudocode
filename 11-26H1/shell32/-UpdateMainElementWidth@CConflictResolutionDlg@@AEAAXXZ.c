/*
 * XREFs of ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BFFC4
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BF1A0 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803BF660 (-OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800AF118 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CConflictResolutionDlg::UpdateMainElementWidth(DirectUI::Element **this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm0_4
  HWND v5; // rcx
  HWND v6; // rcx
  LONG cx; // edi
  HMONITOR v8; // rax
  int v9; // [rsp+20h] [rbp-48h] BYREF
  struct tagSIZE v10; // [rsp+28h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  if ( this[35] && this[33] )
  {
    if ( DirectUI::Element::GetHeight(this[43]) != -1 )
      DirectUI::Element::SetHeight(this[43], -1);
    v2 = (HWND)this[33];
    v10 = (struct tagSIZE)450LL;
    SHLogicalToPhysicalDPI(v2, &v10);
    v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
    if ( v4 <= 1.0 )
    {
      cx = v10.cx;
    }
    else
    {
      v5 = (HWND)this[33];
      v9 = (int)(float)((float)(v4 - 1.0) * 100.0);
      SHLogicalToPhysicalDPI(v5, &v9, 0LL);
      v6 = (HWND)this[33];
      cx = v9 + v10.cx;
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      v8 = MonitorFromWindow(v6, 2u);
      if ( GetMonitorInfoW(v8, &mi) && cx > mi.rcWork.right - mi.rcWork.left )
        cx = mi.rcWork.right - mi.rcWork.left;
    }
    if ( DirectUI::Element::GetWidth(this[35]) != cx )
    {
      DirectUI::Element::SetWidth(this[35], cx);
      DirectUI::Element::SetMinSize(this[35], cx, v10.cy);
    }
  }
}
