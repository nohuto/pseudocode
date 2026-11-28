/*
 * XREFs of ?Release@CContactInstantMessageField@@UEAAKXZ @ 0x1803CD750
 * Callers:
 *     ?Release@CContactInstantMessageField@@WCA@EAAKXZ @ 0x180158690 (-Release@CContactInstantMessageField@@WCA@EAAKXZ.c)
 *     ?Release@CContactInstantMessageField@@WCI@EAAKXZ @ 0x1801586A0 (-Release@CContactInstantMessageField@@WCI@EAAKXZ.c)
 *     ?Release@CContactInstantMessageField@@WEI@EAAKXZ @ 0x1801586B0 (-Release@CContactInstantMessageField@@WEI@EAAKXZ.c)
 *     ?Release@CContactLocationField@@W7EAAKXZ @ 0x1801586C0 (-Release@CContactLocationField@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactInstantMessageField::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
