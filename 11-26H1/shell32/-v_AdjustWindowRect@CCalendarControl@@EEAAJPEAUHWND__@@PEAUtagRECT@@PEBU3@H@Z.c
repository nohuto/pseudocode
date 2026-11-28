/*
 * XREFs of ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180442560
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801C18BC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801EBBBC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1804A6554 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CCalendarControl::v_AdjustWindowRect(
        CCalendarControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        char a5)
{
  HWND v7; // rcx
  LONG WindowLongW; // esi
  LONG v11; // ebp
  int FontLineHeight; // eax
  int SystemMetrics; // ebx
  int v14; // eax

  v7 = (HWND)*((_QWORD *)this + 15);
  if ( v7 )
  {
    WindowLongW = GetWindowLongW(v7, -16);
    v11 = GetWindowLongW(*((HWND *)this + 15), -20);
  }
  else
  {
    WindowLongW = 1140850880;
    v11 = 0;
  }
  FontLineHeight = GetFontLineHeight(a2, 0LL, 0LL);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 36), a3->right - a3->left, FontLineHeight, a3);
  AdjustWindowRectEx(a3, WindowLongW, 0, v11);
  if ( (a5 & 4) != 0 )
  {
    SystemMetrics = GetSystemMetrics(46);
    v14 = GetSystemMetrics(45);
    InflateRect(a3, v14, SystemMetrics);
  }
  AdjustRectToFit(a3, a4);
  return 0LL;
}
