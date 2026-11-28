/*
 * XREFs of ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F0E68
 * Callers:
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800C08E0 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0D8C (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0DB8 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0DE4 (--1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0E10 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0E3C (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B58C (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B5B8 (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B60C (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B638 (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232A6C (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232A98 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232AC4 (--1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232AF0 (--1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232B1C (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180232B48 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18023FC24 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802459A8 (--1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18002619C (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 */

__int64 __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  return wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
