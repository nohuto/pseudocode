/*
 * XREFs of ?AddDirtyRegion@CSwapChainRealization@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateDecodeBitmap@CBitmapRealization@@IEAAX_N@Z
 */

void __fastcall CSwapChainRealization::AddDirtyRegion(CSwapChainRealization *this, const struct CRegion *a2)
{
  CBitmapRealization::InvalidateDecodeBitmap((CSwapChainRealization *)((char *)this - 8), 0);
}
