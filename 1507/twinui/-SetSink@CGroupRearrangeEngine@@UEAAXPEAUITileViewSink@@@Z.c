/*
 * XREFs of ?SetSink@CGroupRearrangeEngine@@UEAAXPEAUITileViewSink@@@Z @ 0x18011FE10
 * Callers:
 *     ?SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z @ 0x18011A060 (-SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGroupRearrangeEngine::SetSink(CGroupRearrangeEngine *this, struct ITileViewSink *a2)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 6, (__int64)a2);
}
