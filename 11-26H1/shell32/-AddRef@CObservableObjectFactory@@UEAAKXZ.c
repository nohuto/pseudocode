/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x180377BB0
 * Callers:
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z @ 0x180375D84 (--$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObserva.c)
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x180377BC0 (-AddRef@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?AddRef@CObservableObjectFactory@@WBA@EAAKXZ @ 0x180377BD0 (-AddRef@CObservableObjectFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
