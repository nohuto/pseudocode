/*
 * XREFs of ?SetGridSQMRecorder@CTileRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011D150
 * Callers:
 *     ?SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011B320 (-SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileRearrangeEngine::SetGridSQMRecorder(CTileRearrangeEngine *this, struct IGridSQMRecorder *a2)
{
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((char *)this + 232);
}
