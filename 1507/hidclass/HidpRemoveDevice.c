/*
 * XREFs of HidpRemoveDevice @ 0x1C0026A08
 * Callers:
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00044A0 (HidpCallDriver.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0005918 (HIDSM_AddHidsmEvent.c)
 *     HidpWaitForSignal @ 0x1C0005F04 (HidpWaitForSignal.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     DestroyPingPongs @ 0x1C000E4BC (DestroyPingPongs.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C001354C (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0013578 (HidpFdoUpdateOpenHandleCount.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0014154 (HidpFdoDrainDeviceResetNotifications.c)
 *     DerefDriverExt @ 0x1C0021CF8 (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x1C0026780 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  _IRP *v8; // rcx
  unsigned int v9; // ebx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 560);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 560), (PVOID)a2, &byte_1C0023370, 1u, 0x20u);
  v5 = *(void **)(a1 + 544);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 544) = 0LL;
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 592),
      v7,
      2,
      34,
      (__int64)&WPP_66327f567124ff970f6f097f09e1fb06_Traceguids,
      *(_QWORD *)a1,
      v6);
  }
  KeClearEvent((PRKEVENT)(a1 + 1680));
  HIDSM_AddHidsmEvent(a1);
  HidpWaitForSignal((void *)(a1 + 1680), "Remove Device", (_QWORD *)a1);
  DestroyPingPongs(a1);
  HidpFdoDrainDeviceResetNotifications(a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  HidpFdoUnRegisterWithPoFx(a1);
  v8 = *(_IRP **)(a1 + 360);
  if ( v8 && v8 != MmBadPointer )
  {
    IoFreeIrp(v8);
    *(_QWORD *)(a1 + 360) = MmBadPointer;
  }
  *(_DWORD *)(a2 + 48) = 0;
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v9 = HidpCallDriver(*(_QWORD *)a1, a2);
  DerefDriverExt(**(_LIST_ENTRY ***)(a1 + 8));
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  if ( !(unsigned int)HidpFdoUpdateOpenHandleCount(a1, 0) )
    HidpCleanUpFdo(a1);
  return v9;
}
