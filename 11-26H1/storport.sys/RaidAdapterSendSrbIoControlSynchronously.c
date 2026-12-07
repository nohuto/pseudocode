/*
 * XREFs of RaidAdapterSendSrbIoControlSynchronously
 * Callers:
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaGetProtocolCommandEffects
 *     RaidAdapterHwBootPartitionActivateIoctl
 *     RaidAdapterHwBootPartitionDownloadIoctl
 *     RaidAdapterHwBootPartitionGetInfoIoctl
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoFromMiniport
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterSetBootLunIoctl
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaidGetStorageAdapterTemperatureProperty
 *     RaidSetStorageAdapterProtocolSpecificProperty
 * Callees:
 *     _guard_dispatch_icall
 *     GatewayWaitForForwardIoWithTimeout
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterResetBus
 *     RaidAllocatePool
 *     RaidBuildMdlForXrb
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidAdapterSendSrbIoControlSynchronously(
        __int64 a1,
        _IRP *a2,
        unsigned int *a3,
        ULONG a4,
        __int64 (__fastcall *a5)(_QWORD),
        char a6,
        int a7,
        unsigned int a8)
{
  __int64 v8; // r14
  unsigned int *v11; // r15
  int v12; // ecx
  __int64 v14; // r12
  void *v15; // r9
  __int64 v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned int *v19; // rdi
  char *ContiguousIoResources; // rax
  __int64 v21; // rdx
  unsigned int *v22; // rbx
  int v23; // ebp
  char v24; // bp
  int v25; // eax
  int v26; // eax
  _IRP *v27; // rax
  __int64 v28; // r8
  ULONG v29; // r8d
  int v30; // eax
  POHANDLE *v31; // rcx
  char *Pool; // rax
  NTSTATUS v34; // eax
  bool v35; // zf
  KIRQL v36; // bl
  __int64 v37; // rbx
  unsigned int LockArray_high; // eax
  __int64 v39; // rdx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-68h] BYREF
  char *v41; // [rsp+38h] [rbp-60h]
  _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF
  LARGE_INTEGER v43; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int *v44; // [rsp+B0h] [rbp+18h]
  ULONG v45; // [rsp+B8h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v8 = 0LL;
  Timeout.QuadPart = 0LL;
  v11 = 0LL;
  v12 = *(_DWORD *)a1;
  memset(&Event, 0, sizeof(Event));
  if ( v12 == 1314275652 )
  {
    v14 = a1 + 274;
  }
  else
  {
    v14 = a1 + 482;
    if ( v12 != 1094997074 )
    {
      v14 = 98LL;
    }
  }
  v15 = *(void **)(a1 + 8);
  v16 = 316LL;
  if ( v12 != 1314275652 )
  {
    v16 = 524LL;
  }
  v17 = (*(_DWORD *)(v16 + a1) + 7) & 0xFFFFFFF8;
  if ( *(_BYTE *)v14 == 1 )
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x90uLL, 0x72536152u, v15);
    v19 = (unsigned int *)Pool;
    if ( Pool )
    {
      *(_WORD *)Pool = 8;
      Pool[2] = 40;
      *((_DWORD *)Pool + 2) = 1397899864;
      *((_DWORD *)Pool + 3) = 1;
      *((_DWORD *)Pool + 4) = 144;
      *(_QWORD *)(Pool + 52) = 128LL;
      *((_DWORD *)Pool + 5) = 2;
      *((_WORD *)Pool + 18) = 2;
      *((_WORD *)Pool + 64) = 1;
      *((_DWORD *)Pool + 33) = 4;
    }
  }
  else
  {
    v19 = (unsigned int *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x72536152u, v15);
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(v17 + 1200, v18, (PHYSICAL_ADDRESS *)a1);
  v41 = ContiguousIoResources;
  if ( !v19 || !ContiguousIoResources )
  {
    v23 = -1073741801;
    if ( !ContiguousIoResources )
    {
      goto LABEL_49;
    }
    goto LABEL_48;
  }
  v8 = (__int64)(ContiguousIoResources + 48);
  RaidZeroXrb((__int64)(ContiguousIoResources + 48), v21, 0, 0LL);
  v22 = v44;
  v23 = RaidBuildMdlForXrb(v8, v44, a4);
  if ( v23 < 0 )
  {
    goto LABEL_45;
  }
  v24 = a6;
  v25 = a7;
  if ( !a6 )
  {
    v25 = a7 | 0x102;
    if ( *((_BYTE *)v19 + 2) == 40 )
    {
      *((_WORD *)v19 + 19) = 32;
    }
    else
    {
      *((_BYTE *)v19 + 9) = 32;
    }
  }
  v26 = v25 | 1;
  if ( *(_BYTE *)v14 == 1 )
  {
    v37 = v19[13];
    v11 = v19;
    v19[5] = 2;
    v19[6] = v26;
    if ( *(_DWORD *)a1 == 1094997074 && (*(_BYTE *)(a1 + 111) & 4) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6232) + 8LL * LockArray_high), 1u);
      v39 = **(_QWORD **)(*(_QWORD *)(a1 + 6232) + 8LL * LockArray_high);
      v19[11] = HIDWORD(v39);
    }
    else
    {
      LODWORD(v39) = -1;
    }
    v19[8] = v39;
    *((_QWORD *)v19 + 8) = v44;
    v19[15] = v45;
    *((_WORD *)v19 + 18) = IoGetIoPriorityHint(a2);
    v19[10] = *(_DWORD *)(a1 + 4188);
    *((_QWORD *)v19 + 12) = v8;
    *((_QWORD *)v19 + 10) = a2;
    *(_WORD *)((char *)v19 + v37 + 8) = 0;
    *((_BYTE *)v19 + v37 + 10) = 0;
    *(_QWORD *)(v8 + 168) = v19;
    *(_QWORD *)(v8 + 184) = *((_QWORD *)v19 + 8);
    v27 = (_IRP *)*((_QWORD *)v19 + 12);
  }
  else
  {
    v19[3] = v26;
    v19[4] = v45;
    *((_QWORD *)v19 + 3) = v22;
    *(_WORD *)v19 = 88;
    *((_BYTE *)v19 + 2) = 2;
    *((_BYTE *)v19 + 8) = -1;
    v19[5] = *(_DWORD *)(a1 + 4188);
    *((_QWORD *)v19 + 6) = v8;
    *(_WORD *)((char *)v19 + 5) = 0;
    *((_BYTE *)v19 + 7) = 0;
    *(_QWORD *)(v8 + 168) = v19;
    *(_QWORD *)(v8 + 184) = *((_QWORD *)v19 + 3);
    v27 = a2;
  }
  v28 = (__int64)(v41 + 1200);
  *(_QWORD *)(v8 + 176) = v27;
  RaSrbSetMiniportContext((int *)a1, (__int64)v19, v28);
  if ( v24 )
  {
    *(_BYTE *)(v8 + 17) |= 8u;
  }
  KeInitializeEvent((PRKEVENT)(v8 + 664), NotificationEvent, 0);
  *(_QWORD *)(v8 + 656) = RaidXrbSignalCompletion;
  if ( v24 )
  {
    RaidPauseAdapterQueue(a1);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 1024), &Event);
    v43.QuadPart = -1200000000LL;
    v34 = KeWaitForSingleObject(&Event, Executive, 0, 0, &v43);
    v35 = v34 == 0;
    if ( v34 >= 0 )
    {
      v35 = (unsigned int)GatewayWaitForForwardIoWithTimeout(a1, 0x1D4C0u) == 0;
    }
    if ( !v35 )
    {
      v23 = -1073741823;
      a2->IoStatus.Information = 0LL;
      goto LABEL_48;
    }
  }
  if ( *(_QWORD *)(a1 + 5024) )
  {
    if ( (*(_BYTE *)(a1 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 5344), 1uLL);
      if ( (*(_BYTE *)(a1 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 5352), 1uLL);
      }
    }
    v29 = 5;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      v29 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(a1 + 5024), 0, v29);
  }
  if ( *(_BYTE *)v14 == 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
        v8,
        v11,
        *((_QWORD *)v11 + 13),
        Timeout.QuadPart);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Du,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      v8,
      v19,
      *((_QWORD *)v19 + 7),
      Timeout.QuadPart);
  }
  if ( *(_BYTE *)(a1 + 4434) )
  {
    v30 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v8);
  }
  else
  {
    v30 = RaidAdapterPostScatterGatherExecute(a1, v8);
  }
  v23 = v30;
  if ( v30 < 0 )
  {
LABEL_33:
    if ( v23 != 258 )
    {
      goto LABEL_34;
    }
    goto LABEL_67;
  }
  if ( a8 )
  {
    Timeout.QuadPart = -10000000LL * a8;
    v23 = KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, &Timeout);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, 0LL);
  }
  if ( v23 != 258 )
  {
    v23 = RaidSrbStatusToNtStatus(*((_BYTE *)v19 + 3));
    goto LABEL_33;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 6244));
LABEL_67:
  RaidAdapterResetBus(a1, 0);
LABEL_34:
  if ( a6 )
  {
    v36 = KfRaiseIrql(2u);
    RaidResumeAndRestartAdapterQueues(a1);
    KeLowerIrql(v36);
  }
  if ( (*(_BYTE *)(v8 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v8 + 748));
    *(_BYTE *)(v8 + 17) &= ~1u;
  }
  v31 = *(POHANDLE **)(a1 + 5024);
  if ( v31 )
  {
    PoFxIdleComponent(*v31, 0, 0);
  }
  if ( v23 >= 0 )
  {
    if ( v23 == 258 )
    {
LABEL_46:
      v23 = -1073741643;
      goto LABEL_48;
    }
    if ( !a5 || (v23 = a5(v44[5]), v23 >= 0) )
    {
      v23 = PortSrbTranslateSrbToNtStatus(*((_BYTE *)v19 + 3));
    }
  }
LABEL_45:
  if ( v23 == 258 )
  {
    goto LABEL_46;
  }
LABEL_48:
  RaidXrbDeallocateResources(v8, 0);
  StorFreeContiguousIoResources(a1, (__int64)v41);
LABEL_49:
  if ( v19 )
  {
    if ( *(_BYTE *)v14 == 1 )
    {
      if ( !v11 )
      {
        v11 = v19;
      }
      *((_QWORD *)v11 + 10) = 0LL;
      *((_QWORD *)v11 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)v19 + 6) = 0LL;
      *((_QWORD *)v19 + 7) = 0LL;
    }
    ExFreePoolWithTag(v19, 'rSaR');
  }
  return (unsigned int)v23;
}
