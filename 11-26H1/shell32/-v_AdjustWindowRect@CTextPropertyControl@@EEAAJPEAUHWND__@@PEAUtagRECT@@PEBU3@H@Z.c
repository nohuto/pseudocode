/*
 * XREFs of ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180437540
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801C18BC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801EBBBC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1804A6554 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CTextPropertyControl::v_AdjustWindowRect(
        CTextPropertyControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        char a5)
{
  HWND v7; // rcx
  LONG WindowLongW; // ebp
  LONG v11; // r14d
  int FontLineHeight; // esi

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
  if ( *((_DWORD *)this + 90) && (a5 & 4) != 0 )
    a3->bottom += 5 * FontLineHeight;
  AdjustRectToFit(a3, a4);
  return 0LL;
}
