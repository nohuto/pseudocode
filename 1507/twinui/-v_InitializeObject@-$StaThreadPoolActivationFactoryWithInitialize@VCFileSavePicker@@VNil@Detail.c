/*
 * XREFs of ?v_InitializeObject@?$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@@@UEAAJPEAVCFileSavePicker@@@Z @ 0x18040EBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StaThreadPoolActivationFactoryWithInitialize<CFileSavePicker,Microsoft::WRL::Details::Nil>::v_InitializeObject(
        __int64 a1,
        CFileSavePicker *a2)
{
  return CFileSavePicker::Initialize(a2);
}
