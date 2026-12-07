/*
 * XREFs of PciBus_Remove
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     BusPowerUnregisterPep
 *     ExpressBridgeDisableInterrupts
 *     ExpressBridgeDisconnectInterrupt
 *     ExpressDestroyVirtualBridge
 *     PciBeginStateTransition
 *     PciBus_DisarmForWake
 *     PciBus_RundownPmeWorkItems
 *     PciBus_RunDownWake
 *     PciCleanupCtrlDevExt
 *     PciCommitStateTransition
 *     PciDestroyArbiters
 *     PciDestroyDevice
 *     PciDestroyResourceHint
 *     PciDestroyRootBus
 *     PciFpbFdoDestroyNode
 *     PciHibernateInfoUpdate
 *     PciIsInTransitionToState
 *     PciRemoveBusFromTree
 *     PciThermalUnregisterDeviceInterface
 *     Usb4CleanUpPoFxRelation
 *     Usb4UnregisterDriverCallback
 *     WPP_RECORDER_SF_Dq
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  KIRQL v10; // r14
  int v11; // ebx
  RECORDER_LOG Default; // rax
  __int64 v13; // rdx
  char v14; // bl
  __int64 i; // rcx
  void (__fastcall *v16)(_QWORD, __int64); // rax
  void (__fastcall *v17)(_QWORD); // rax
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  _DWORD *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  RECORDER_LOG v26; // rdx
  RECORDER_LOG v27; // rdx
  _DEVICE_OBJECT *v28; // rbx
  _DEVICE_OBJECT *v29; // rcx

  v4 = *(_QWORD **)(a3 + 1336);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 1336) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1592) & 1) != 0 )
  {
    PciFpbFdoDestroyNode(a3 + 1400);
  }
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
        {
          PciBus_DisarmForWake(a3);
        }
      }
    }
  }
  PciBus_RunDownWake(a3);
  PciBus_RundownPmeWorkItems(a3, v8, v9);
  if ( (*(_BYTE *)(a3 + 1112) & 0x40) != 0 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 920));
    if ( (*(_DWORD *)(a3 + 1112) & 0x400LL) != 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0] )
    {
      v11 = *(_DWORD *)(a3 + 324);
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_Dq(Default, 2u, 2u, 0xBu, (LPGUID)&WPP_af46792e0f393f3522a9b5103127d9ab_Traceguids, v11, a3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 920), v10);
    if ( !*(_DWORD *)(a3 + 1016) )
    {
      goto LABEL_23;
    }
    v14 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a3 + 200), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a3 + 184); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1712) & 0x100LL) != 0 )
      {
        v14 = 1;
        break;
      }
    }
    KeSetEvent((PRKEVENT)(a3 + 200), 0, 0);
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v14 )
    {
LABEL_23:
      v16 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 1296);
      if ( v16 )
      {
        LOBYTE(v13) = 1;
        v16(*(_QWORD *)(a3 + 1272), v13);
      }
    }
  }
  v17 = *(void (__fastcall **)(_QWORD))(a3 + 1288);
  if ( v17 )
  {
    v17(*(_QWORD *)(a3 + 1272));
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 200), Executive, 0, 0, 0LL);
  while ( 1 )
  {
    v18 = *(_QWORD *)(a3 + 184);
    if ( !v18 )
    {
      break;
    }
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v18 + 176), 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v18 + 176), 0LL, 0x20u);
    PciDestroyDevice(v18);
  }
  KeSetEvent((PRKEVENT)(a3 + 200), 0, 0);
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  v19 = *(_QWORD *)(a3 + 1344);
  if ( v19 )
  {
    ObfDereferenceObject(*(PVOID *)(v19 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 1344), 'BicP');
    *(_QWORD *)(a3 + 1344) = 0LL;
  }
  if ( !PciIsInTransitionToState(a3, 2) )
  {
    PciBeginStateTransition(v21, v20);
  }
  PciCommitStateTransition(a3, 2);
  PciRemoveBusFromTree((_QWORD *)a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v22 = *(_QWORD *)(a3 + 176);
  if ( v22 )
  {
    v23 = *(_DWORD **)(v22 + 1008);
    if ( v23 )
    {
      ExpressBridgeDisableInterrupts(v23);
      ExpressBridgeDisconnectInterrupt(*(_DWORD **)(*(_QWORD *)(a3 + 176) + 1008LL));
      if ( v23[37] == 1 )
      {
        WheaRemoveErrorSource(v23[49]);
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 1696), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a3 + 1736) )
  {
    Usb4CleanUpPoFxRelation(a3, 1);
  }
  KeSetEvent((PRKEVENT)(a3 + 1696), 0, 0);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a3 + 1744) )
  {
    Usb4UnregisterDriverCallback((_IO_REMOVE_LOCK *)a3);
  }
  v24 = *(_QWORD *)(a3 + 176);
  if ( v24 && *(_QWORD *)(v24 + 1008) )
  {
    PciThermalUnregisterDeviceInterface(v24);
  }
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
      ExpressDestroyVirtualBridge(*(_QWORD **)(*(_QWORD *)(a3 + 176) + 1008LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 176) + 1008LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 176), 'BicP');
    *(_QWORD *)(a3 + 176) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  v26 = *(RECORDER_LOG *)(a3 + 1248);
  if ( v26 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v26);
  }
  v27 = *(RECORDER_LOG *)(a3 + 1256);
  if ( v27 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v27);
  }
  v28 = *(_DEVICE_OBJECT **)(a3 + 304);
  IoDetachDevice(v28);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 96));
  v29 = *(_DEVICE_OBJECT **)(a3 + 296);
  *(_QWORD *)(a3 + 96) = 0LL;
  IoDeleteDevice(v29);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt((_QWORD *)PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v28, Irp);
}
