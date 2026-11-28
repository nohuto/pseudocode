/*
 * XREFs of PciBus_Remove @ 0x140028980
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_DisarmForWake @ 0x14000B60C (PciBus_DisarmForWake.c)
 *     ExpressBridgeDisableInterrupts @ 0x14000D3E8 (ExpressBridgeDisableInterrupts.c)
 *     PciHibernateInfoUpdate @ 0x140012F14 (PciHibernateInfoUpdate.c)
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 *     PciBus_RundownPmeWorkItems @ 0x140028FE4 (PciBus_RundownPmeWorkItems.c)
 *     PciCleanupCtrlDevExt @ 0x14002A024 (PciCleanupCtrlDevExt.c)
 *     ExpressDestroyVirtualBridge @ 0x140032C04 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x14003A58C (PciDestroyRootBus.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     BusPowerUnregisterPep @ 0x14006F900 (BusPowerUnregisterPep.c)
 *     Usb4CleanUpPoFxRelation @ 0x140075534 (Usb4CleanUpPoFxRelation.c)
 *     Usb4UnregisterDriverCallback @ 0x140075B0C (Usb4UnregisterDriverCallback.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x14007D89C (ExpressBridgeDisconnectInterrupt.c)
 *     PciFpbFdoDestroyNode @ 0x140080B68 (PciFpbFdoDestroyNode.c)
 *     PciDestroyResourceHint @ 0x140087410 (PciDestroyResourceHint.c)
 *     PciThermalUnregisterDeviceInterface @ 0x14008A37C (PciThermalUnregisterDeviceInterface.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 *     PciDestroyArbiters @ 0x140095E98 (PciDestroyArbiters.c)
 *     PciIsInTransitionToState @ 0x1400A8214 (PciIsInTransitionToState.c)
 *     PciBus_RunDownWake @ 0x1400A9A80 (PciBus_RunDownWake.c)
 *     PciRemoveBusFromTree @ 0x1400A9CE8 (PciRemoveBusFromTree.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  KIRQL v9; // r14
  int v10; // ebx
  __int64 Default; // rax
  __int64 v12; // rdx
  char v13; // bl
  __int64 i; // rcx
  void (__fastcall *v15)(_QWORD, __int64); // rax
  void (__fastcall *v16)(_QWORD); // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _DWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  _DEVICE_OBJECT *v26; // rbx
  _DEVICE_OBJECT *v27; // rcx

  v4 = *(void **)(a3 + 1336);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 1336) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1592) & 1) != 0 )
    PciFpbFdoDestroyNode(a3 + 1400);
  PciHibernateInfoUpdate(a3, 0);
  v6 = *(_QWORD *)(a3 + 176);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 1008);
    if ( v7 )
    {
      if ( *(_DWORD *)v7 == 4 || *(_DWORD *)v7 == 6 )
      {
        if ( *(_QWORD *)(v7 + 2576) )
          PciBus_DisarmForWake(a3);
      }
    }
  }
  PciBus_RunDownWake(a3);
  PciBus_RundownPmeWorkItems(a3);
  if ( (*(_BYTE *)(a3 + 1112) & 0x40) != 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 920));
    if ( (*(_DWORD *)(a3 + 1112) & 0x400LL) != 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v10 = *(_DWORD *)(a3 + 324);
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_SF_Dq(Default, 2u, 2u, 0xBu, (__int64)&WPP_af46792e0f393f3522a9b5103127d9ab_Traceguids, v10, a3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 920), v9);
    if ( !*(_DWORD *)(a3 + 1016) )
      goto LABEL_23;
    v13 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a3 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a3 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1712) & 0x100LL) != 0 )
      {
        v13 = 1;
        break;
      }
    }
    KeSetEvent((PRKEVENT)(a3 + 200), 0, 0);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v13 )
    {
LABEL_23:
      v15 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 1296);
      if ( v15 )
      {
        LOBYTE(v12) = 1;
        v15(*(_QWORD *)(a3 + 1272), v12);
      }
    }
  }
  v16 = *(void (__fastcall **)(_QWORD))(a3 + 1288);
  if ( v16 )
    v16(*(_QWORD *)(a3 + 1272));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 200), Executive, 0, 0, 0LL);
  while ( 1 )
  {
    v17 = *(_QWORD *)(a3 + 184);
    if ( !v17 )
      break;
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v17 + 176), 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v17 + 176), 0LL, 0x20u);
    PciDestroyDevice(v17);
  }
  KeSetEvent((PRKEVENT)(a3 + 200), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  v18 = *(_QWORD *)(a3 + 1344);
  if ( v18 )
  {
    ObfDereferenceObject(*(PVOID *)(v18 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 1344), 0x42696350u);
    *(_QWORD *)(a3 + 1344) = 0LL;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v20, v19);
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v21 = *(_QWORD *)(a3 + 176);
  if ( v21 )
  {
    v22 = *(_DWORD **)(v21 + 1008);
    if ( v22 )
    {
      ExpressBridgeDisableInterrupts(v22);
      ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 1008LL));
      if ( v22[37] == 1 )
        WheaRemoveErrorSource((unsigned int)v22[49]);
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 1696), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a3 + 1736) )
  {
    LOBYTE(v23) = 1;
    Usb4CleanUpPoFxRelation(a3, v23);
  }
  KeSetEvent((PRKEVENT)(a3 + 1696), 0, 0);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a3 + 1744) )
    Usb4UnregisterDriverCallback(a3);
  v24 = *(_QWORD *)(a3 + 176);
  if ( v24 && *(_QWORD *)(v24 + 1008) )
    PciThermalUnregisterDeviceInterface();
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  BusPowerUnregisterPep(a3);
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1656));
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1680));
  PciDestroyArbiters(a3);
  v25 = *(_QWORD *)(a3 + 176);
  if ( v25 )
  {
    if ( *(_QWORD *)(v25 + 1008) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 176) + 1008LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 176) + 1008LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 176), 0x42696350u);
    *(_QWORD *)(a3 + 176) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 1248) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  if ( *(_QWORD *)(a3 + 1256) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v26 = *(_DEVICE_OBJECT **)(a3 + 304);
  IoDetachDevice(v26);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 96));
  v27 = *(_DEVICE_OBJECT **)(a3 + 296);
  *(_QWORD *)(a3 + 96) = 0LL;
  IoDeleteDevice(v27);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v26, Irp);
}
