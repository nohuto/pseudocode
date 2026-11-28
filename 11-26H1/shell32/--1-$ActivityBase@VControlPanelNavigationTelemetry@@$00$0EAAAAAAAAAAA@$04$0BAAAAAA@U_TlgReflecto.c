/*
 * XREFs of ??1?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180370DB8
 * Callers:
 *     ??1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ @ 0x1802928A4 (--1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VControlPanelNavigationTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18037430C (-reset@-$shared_object@V-$ActivityData@VControlPanelNavigationTelemetry@@U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ControlPanelNavigationTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ControlPanelNavigationTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ControlPanelNavigationTelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
