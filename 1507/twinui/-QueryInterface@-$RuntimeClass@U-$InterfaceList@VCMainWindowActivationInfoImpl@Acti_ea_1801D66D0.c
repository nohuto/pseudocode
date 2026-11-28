/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D66D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BB20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMainWindowActivationInfoImpl@Actions@Applicati.c)
 *     ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BB30 (-QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDA@EAAJAEBU_GUID@@P.c)
 *     ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BB40 (-QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJAEBU_GUID@@P.c)
 *     ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BB50 (-QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WHA@EAAJAEBU_GUID@@P.c)
 *     ?QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BC80 (-QueryInterface@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           a1,
           a2,
           a3);
}
