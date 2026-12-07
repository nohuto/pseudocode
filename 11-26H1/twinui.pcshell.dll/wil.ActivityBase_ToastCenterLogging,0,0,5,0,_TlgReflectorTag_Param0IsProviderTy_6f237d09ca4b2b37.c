/*
 * XREFs of ??1?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1EM_CriticalNotificationActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_DisplayContextChanged@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_DisplaySettingsChangeActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_EventQueuedActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_HideActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_LaunchActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_NewNotificationActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_PositionViewActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_RaiseApplicationEventActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_ReturnFocusActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_ShowActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_ViewDestroyedActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_ViewHiddenActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_ViewShownActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1EM_ViewUncloakingActivity@ToastCenterTelemetry@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
