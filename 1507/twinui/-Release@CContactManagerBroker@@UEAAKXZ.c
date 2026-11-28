/*
 * XREFs of ?Release@CContactManagerBroker@@UEAAKXZ @ 0x18022B380
 * Callers:
 *     ?Release@CContactManagerBroker@@W7EAAKXZ @ 0x18014E380 (-Release@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@WBA@EAAKXZ @ 0x18014E390 (-Release@CContactManagerBroker@@WBA@EAAKXZ.c)
 *     ?Release@CKnownContactField@@WCA@EAAKXZ @ 0x1801586D0 (-Release@CKnownContactField@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::Release(_BYTE *this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}
