/*
 * XREFs of PciBus_Remove @ 0x1C000D750
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C000E02C (PciBus_DisarmForWake.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000E62C (PciBus_RetireChildPowerIrps.c)
 *     PciDestroyDevice @ 0x1C0012200 (PciDestroyDevice.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C00125A8 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0012B40 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C0017994 (PciDestroyRootBus.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     PciDestroyArbiters @ 0x1C00451B4 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C0046CC0 (PciRemoveBusFromTree.c)
 *     BusPowerUnregisterPep @ 0x1C0047CA4 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C0047CFC (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C0048000 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C0048FC0 (ExpressBridgeDisconnectInterrupt.c)
 *     PciCommitStateTransition @ 0x1C004C290 (PciCommitStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C004C300 (PciIsInTransitionToState.c)
 */

NTSTATUS __fastcall PciBus_Remove(_IRP *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  _DEVICE_OBJECT *v11; // rbx

  v3 = *(_QWORD *)(a3 + 96);
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 672);
    if ( v6 )
    {
      if ( ((*(_DWORD *)v6 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v6 + 1296) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_DWORD *)(a3 + 608) & 0x40) != 0 )
  {
    PciBus_PowerReference(a3, 8);
    PciBus_RetireChildPowerIrps(a3);
  }
  v7 = *(void (__fastcall **)(_QWORD))(a3 + 752);
  if ( v7 )
    v7(*(_QWORD *)(a3 + 736));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 104) )
  {
    v8 = *(struct _IO_REMOVE_LOCK **)(a3 + 104);
    IoAcquireRemoveLockEx(v8 + 3, 0LL, &File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v8 + 3, 0LL, 0x20u);
    PciDestroyDevice(v8);
  }
  KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition();
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, &File, 1u, 0x20u);
  v9 = *(_QWORD *)(a3 + 96);
  if ( v9 && *(_QWORD *)(v9 + 672) )
  {
    ExpressBridgeDisableInterrupts();
    ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, 0x20u);
  PciDestroyArbiters(a3);
  v10 = *(_QWORD *)(a3 + 96);
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 672) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 96), 0x42696350u);
    *(_QWORD *)(a3 + 96) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 720) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v11 = *(_DEVICE_OBJECT **)(a3 + 224);
  IoDetachDevice(v11);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a3 + 216));
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink[4].Flink);
    IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = 0LL;
  }
  a1->IoStatus.Status = 0;
  ++a1->CurrentLocation;
  ++a1->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v11, a1);
}
