/*
 * XREFs of ?SetGridSQMRecorder@CGroupRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011FDD0
 * Callers:
 *     ?SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011B320 (-SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGroupRearrangeEngine::SetGridSQMRecorder(CGroupRearrangeEngine *this, struct IGridSQMRecorder *a2)
{
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((char *)this + 32);
}
