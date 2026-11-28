/*
 * XREFs of ?SetSink@CTileRearrangeEngine@@UEAAXPEAUITileViewSink@@@Z @ 0x18011D1B0
 * Callers:
 *     ?SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z @ 0x18011A060 (-SetSink@CTileView@@UEAAXPEAUITileViewSink@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileRearrangeEngine::SetSink(CTileRearrangeEngine *this, struct ITileViewSink *a2)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 29, (__int64)a2);
}
