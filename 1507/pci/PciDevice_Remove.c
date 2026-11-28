/*
 * XREFs of PciDevice_Remove @ 0x1C00104A0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     PciBridgeUpdateD3Availability @ 0x1C00058D8 (PciBridgeUpdateD3Availability.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C000FFB8 (PciCanDisableDevice.c)
 *     PciUpdateSaveRestoreData @ 0x1C00102F8 (PciUpdateSaveRestoreData.c)
 *     PciDestroyDevice @ 0x1C0012200 (PciDestroyDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00138F8 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015024 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0049E44 (PciHandleHotPlugDriverRemoval.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004A998 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciCommitStateTransition @ 0x1C004C290 (PciCommitStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C004C300 (PciIsInTransitionToState.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004C54C (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rax
  struct _KEVENT **v6; // rcx
  int CanDisableDevice; // edi
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  _WORD v16[8]; // [rsp+30h] [rbp-28h] BYREF

  PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1);
  if ( *(_BYTE *)(a3 + 44) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1432);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1432) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 80);
        if ( v5 )
        {
          v6 = *(struct _KEVENT ***)(v5 + 96);
          if ( v6 )
            PciBridgeUpdateD3Availability(v6);
        }
      }
    }
  }
  if ( *(_DWORD *)(a3 + 1024) == 4 )
    PciBus_PowerReference(*(_QWORD *)(a3 + 80), 1);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v16) < 0
    || !PciIsSameDevice(a3, (__int64)v16) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1424), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1424) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1008);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(a3);
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 136) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1024) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1196) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL)
         || (*(_DWORD *)(a3 + 1424) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        *(_DWORD *)(a3 + 1024) = 4;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1424), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v8 = *(void **)(a3 + 856);
    if ( v8 )
    {
      MmUnmapIoSpace(v8, (unsigned int)(16 * *(_DWORD *)(a3 + 972)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1424) & 0x100LL) == 0 || v16[0] == 0xFFFF )
  {
    v9 = *(_QWORD *)(a3 + 144);
    if ( v9 )
    {
      if ( !*(_BYTE *)(v9 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v10 = *(_QWORD *)(a3 + 136);
  if ( v10 && *(_BYTE *)(v10 + 239) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 136) + 239LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    PciCommitStateTransition(v12, v11);
  v13 = *(_QWORD *)(a3 + 1424);
  if ( (v13 & 0x200) != 0 )
  {
    if ( (v13 & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, &File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v14 = *(_QWORD *)(a3 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v14 + 120), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 80) + 120LL), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
    if ( (*(_DWORD *)(a3 + 1424) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      if ( *(_DWORD *)(a3 + 1196) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    }
  }
  PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
  return 0LL;
}
