/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ
 *     ?AddRef@CObservableObjectFactory@@WBA@EAAKXZ
 * Callees:
 *     ?AddRef@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
