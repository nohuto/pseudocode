/*
 * XREFs of ?GetGroup@CTileView@@UEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802CE490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::GetGroup(CTileView *this, unsigned __int64 a2, struct CGridGroup **a3)
{
  return CTileView::_EnsureGroup((CTileView *)((char *)this - 16), a2, a3);
}
