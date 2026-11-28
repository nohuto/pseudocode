/*
 * XREFs of ?_OnPaint@CEdgeUiInput@@AEAAXPEAUHDC__@@@Z @ 0x1801B90C4
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CEdgeUiInput::_OnPaint(HWND *this, HDC a2)
{
  tagRECT rect; // [rsp+20h] [rbp-28h] BYREF

  if ( GetClipBox(a2, &rect) == 1 )
    GetClientRect(this[15], &rect);
  SHFillRectClr(a2, &rect, 0LL);
}
