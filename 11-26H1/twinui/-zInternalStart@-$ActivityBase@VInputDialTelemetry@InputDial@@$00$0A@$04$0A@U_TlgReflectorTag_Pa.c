/*
 * XREFs of ?zInternalStart@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180076A30
 * Callers:
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180074E44 (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180075248 (-StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180076610 (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800768E8 (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800F5640 (-StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800F7174 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180230328 (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802303C4 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180230460 (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802304FC (-StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802345F4 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180234690 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18023472C (-StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802347C8 (-StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180234864 (-StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180234900 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x18024356C (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802469B4 (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ @ 0x180076AF0 (-Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h]

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
    v4 = 0LL;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  }
  else
  {
    SRWLock = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)InputDial::InputDialTelemetry::Provider() > 5u )
    EventActivityIdControl(3u, (LPGUID)(v3 + 8));
  else
    *(_OWORD *)(v3 + 8) = 0LL;
  *(_DWORD *)v3 = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
