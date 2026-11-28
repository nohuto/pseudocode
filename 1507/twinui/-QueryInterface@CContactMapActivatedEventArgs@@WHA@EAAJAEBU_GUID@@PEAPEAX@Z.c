/*
 * XREFs of ?QueryInterface@CContactMapActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactMapActivatedEventArgs::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(a1 - 112);
}
