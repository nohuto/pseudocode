/*
 * XREFs of ?QueryInterface@CHostedFlyoutHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014A750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlyoutHandler::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(a1 - 16);
}
