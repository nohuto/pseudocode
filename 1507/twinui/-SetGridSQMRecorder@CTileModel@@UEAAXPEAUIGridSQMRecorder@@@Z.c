/*
 * XREFs of ?SetGridSQMRecorder@CTileModel@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x180113410
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z @ 0x1801200A8 (--4-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z.c)
 */

void __fastcall CTileModel::SetGridSQMRecorder(CTileModel *this, struct IGridSQMRecorder *a2)
{
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((char *)this + 80);
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=(*((_QWORD *)this + 9) + 96LL);
}
