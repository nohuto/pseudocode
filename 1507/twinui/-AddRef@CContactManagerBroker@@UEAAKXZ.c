/*
 * XREFs of ?AddRef@CContactManagerBroker@@UEAAKXZ @ 0x18022AF50
 * Callers:
 *     ?AddRef@CKnownContactField@@W7EAAKXZ @ 0x18014E280 (-AddRef@CKnownContactField@@W7EAAKXZ.c)
 *     ?AddRef@CContactManagerBroker@@WBA@EAAKXZ @ 0x18014E290 (-AddRef@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?AddRef@CKnownContactField@@WCA@EAAKXZ @ 0x180158280 (-AddRef@CKnownContactField@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
