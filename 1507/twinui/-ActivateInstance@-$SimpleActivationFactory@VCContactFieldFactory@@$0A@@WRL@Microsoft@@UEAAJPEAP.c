/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCContactFieldFactory@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1803CC700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CContactFieldFactory,0>::ActivateInstance(
        __int64 a1,
        _QWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CContactFieldFactory,IInspectable>(a2);
}
