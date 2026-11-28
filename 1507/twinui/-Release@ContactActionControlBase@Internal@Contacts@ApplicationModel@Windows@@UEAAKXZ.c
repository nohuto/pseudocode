/*
 * XREFs of ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x18023E020
 * Callers:
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x18014F6D0 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ @ 0x18014F6E0 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAKXZ.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ @ 0x18014F6F0 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::Release(
        volatile signed __int64 *this,
        volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
