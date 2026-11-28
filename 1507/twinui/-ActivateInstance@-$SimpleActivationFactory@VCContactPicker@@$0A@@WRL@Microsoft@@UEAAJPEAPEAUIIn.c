/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803BC090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CContactPicker,0>::ActivateInstance(__int64 a1, _QWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CContactPicker,IInspectable>(a2);
}
