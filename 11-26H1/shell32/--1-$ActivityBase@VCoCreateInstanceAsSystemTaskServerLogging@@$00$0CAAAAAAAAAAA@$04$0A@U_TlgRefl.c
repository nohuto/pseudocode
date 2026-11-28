/*
 * XREFs of ??1?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180194F48
 * Callers:
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x180194F1C (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18022AC3C (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x180392B48 (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180231510 (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflecto.c)
 */

__int64 __fastcall wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
