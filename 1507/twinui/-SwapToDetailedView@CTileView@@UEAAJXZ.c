/*
 * XREFs of ?SwapToDetailedView@CTileView@@UEAAJXZ @ 0x1802D2500
 * Callers:
 *     <none>
 * Callees:
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 */

__int64 __fastcall CTileView::SwapToDetailedView(CTileView *this)
{
  __int64 result; // rax
  float v2; // [rsp+28h] [rbp-10h]

  result = 0LL;
  if ( *((_QWORD *)this + 18) )
    return CTileView::_SwapVisuals((CTileView *)((char *)this - 96), 1.0, 0.0, 0.0, 0.0, v2);
  return result;
}
