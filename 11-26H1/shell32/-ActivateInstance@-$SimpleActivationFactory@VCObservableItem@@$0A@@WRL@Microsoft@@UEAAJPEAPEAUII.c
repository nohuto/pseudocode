/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180377790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CObservableItem,0>::ActivateInstance(__int64 a1, _QWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItem,IInspectable,>(a2);
}
