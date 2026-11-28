/*
 * XREFs of ?Release@CContactInformation@@UEAAKXZ @ 0x1803C68C0
 * Callers:
 *     ?Release@CContactInformation@@W7EAAKXZ @ 0x180158120 (-Release@CContactInformation@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactInformation::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
