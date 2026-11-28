/*
 * XREFs of ?QueryInterface@CContactInstantMessageField@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactInstantMessageField::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(a1 - 32);
}
