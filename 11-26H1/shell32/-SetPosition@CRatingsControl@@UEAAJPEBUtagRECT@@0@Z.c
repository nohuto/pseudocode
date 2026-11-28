/*
 * XREFs of ?SetPosition@CRatingsControl@@UEAAJPEBUtagRECT@@0@Z @ 0x1804442D0
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x180443640 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetPosition(
        CRatingsControl *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 14);
  if ( v3 )
    SetWindowPos(v3, 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x114u);
  return 0LL;
}
