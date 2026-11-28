/*
 * XREFs of ?Release@CObservableObjectFactory@@UEAAKXZ @ 0x1803AA860
 * Callers:
 *     ?Release@CObservableObjectFactory@@W7EAAKXZ @ 0x18016F140 (-Release@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?Release@CObservableObjectFactory@@WBA@EAAKXZ @ 0x18016F150 (-Release@CObservableObjectFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::Release(_BYTE *this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
