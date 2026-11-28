/*
 * XREFs of ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180076BDC
 * Callers:
 *     ?StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180074EE0 (-StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180075780 (-StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x1800759B8 (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z.c)
 *     ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180075FA0 (-StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1800766B0 (-StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180230600 (-StopActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180230CA0 (-StopActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180230EE0 (-StopActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180231120 (-StopActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180231360 (-StopActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180234A80 (-StopActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180234CC0 (-StopActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180234F00 (-StopActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180235140 (-StopActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180235380 (-StopActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x1802355C0 (-StopActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180243610 (-StopActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180243850 (-StopActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180246A50 (-StopActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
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
    ReleaseSRWLockExclusive(v3);
}
