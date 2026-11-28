/*
 * XREFs of ?SetGridSQMRecorder@CTileController@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x180116B50
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileController::SetGridSQMRecorder(CTileController *this, struct IGridSQMRecorder *a2)
{
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((char *)this + 104);
}
