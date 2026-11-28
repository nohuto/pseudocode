/*
 * XREFs of HidpFdoRemoveDevice @ 0x18003B318
 * Callers:
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000C098 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpWaitForSignal @ 0x180010ECC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 *     DestroyPingPongs @ 0x180013CB8 (DestroyPingPongs.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180016F08 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x180018A28 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x18001ADD8 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x18001BF08 (HidpFdoDrainDeviceResetNotifications.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     DerefDriverExt @ 0x18003EC9C (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x18003F398 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpFdoRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rcx
  char v8; // al
  int v9; // edx
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  _IRP *v13; // rcx
  unsigned int v14; // ebx
  int updated; // edx
  __int64 v16; // rcx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 640);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)a2, File, 1u, 0x20u);
  HidpUnregisterSleepstudyBlockerReasons((KSPIN_LOCK *)a1, v5, v6);
  v7 = *(void **)(a1 + 616);
  if ( v7 )
  {
    v8 = PoUnregisterPowerSettingCallback(v7);
    *(_QWORD *)(a1 + 616) = 0LL;
    LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v9,
        v10,
        *(_QWORD *)(a1 + 672),
        4,
        2,
        37,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *(_QWORD *)a1,
        v8);
    }
  }
  if ( *(_QWORD *)(a1 + 632) )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  KeClearEvent((PRKEVENT)(a1 + 1832));
  HIDSM_AddHidsmEvent(a1);
  HidpWaitForSignal((PVOID)(a1 + 1832), "Remove Device", (_QWORD *)a1);
  DestroyPingPongs(a1);
  HidpFdoDrainDeviceResetNotifications((__int64 *)a1);
  HidpFdoDrainDevicePresenceNotifications((__int64 *)a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  HidpFdoUnRegisterWithPoFx(a1, v11, v12);
  v13 = *(_IRP **)(a1 + 432);
  if ( v13 && v13 != MmBadPointer )
  {
    IoFreeIrp(v13);
    *(_QWORD *)(a1 + 432) = MmBadPointer;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  *(_DWORD *)(a2 + 48) = 0;
  v14 = HidpCallDriver(*(_QWORD *)a1, a2);
  DerefDriverExt(**(_QWORD **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  updated = HidpFdoUpdateOpenCounts(a1, 0LL, 0LL, 0LL, 0, 0);
  if ( updated )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v16,
      updated,
      *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
      (__int64)"FDO OpenCount > 0 after IRP_MN_REMOVE_DEVICE");
  else
    HidpCleanUpFdo(a1);
  return v14;
}
