/*
 * XREFs of ?HasSelection@CTileView@@UEAA_NXZ @ 0x1802CEF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileView::HasSelection(CTileView *this)
{
  return *((_QWORD *)this + 50) != 0LL;
}
