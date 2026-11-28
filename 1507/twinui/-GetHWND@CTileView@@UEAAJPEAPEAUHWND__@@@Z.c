/*
 * XREFs of ?GetHWND@CTileView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180153D60
 * Callers:
 *     ?GetHWND@CTileView@@WBI@EAAJPEAPEAUHWND__@@@Z @ 0x1801539A0 (-GetHWND@CTileView@@WBI@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::GetHWND(CTileView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 125);
  return 0LL;
}
