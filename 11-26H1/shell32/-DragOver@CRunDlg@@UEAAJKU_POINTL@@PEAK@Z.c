/*
 * XREFs of ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803105D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1802F62A4 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 */

__int64 __fastcall CRunDlg::DragOver(HWND *this, __int64 a2, struct _POINTL a3, unsigned int *a4)
{
  DADHelper_DragMove(this[2], a3);
  *a4 &= 5u;
  return 0LL;
}
