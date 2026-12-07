/*
 * XREFs of ?SetPosition@CRatingsControl@@UEAAJPEBUtagRECT@@0@Z
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z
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
  {
    SetWindowPos(v3, 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x114u);
  }
  return 0LL;
}
