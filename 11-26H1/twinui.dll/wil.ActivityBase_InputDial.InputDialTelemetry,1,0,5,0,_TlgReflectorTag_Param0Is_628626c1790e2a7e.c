/*
 * XREFs of ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z
 *     ?StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 *     ?StopActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@MEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h]

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
    v4 = 0LL;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  }
  else
  {
    v3 = 0LL;
    SRWLock = 0LL;
  }
  **(_DWORD **)(a1 + 272) = 2;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
