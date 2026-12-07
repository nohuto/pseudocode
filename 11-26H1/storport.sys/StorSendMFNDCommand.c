/*
 * XREFs of StorSendMFNDCommand
 * Callers:
 *     StorGetAndLogMFNDQoSStatistics
 *     StorGetAndLogNVMeDevicePanicWorkRoutine
 *     StorGetAndLogNVMeErrorInfoWorkRoutine
 *     StorGetAndLogNVMeSmartHealthInfoWorkRoutine
 *     StorGetMFNDCapabilities
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorResetMFND
 *     StorRetrieveMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 *     StorSetMFNDOperationPrivilege
 * Callees:
 *     GatewayWaitForForwardIoWithTimeout
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterResetBusNoLock
 *     RaidAllocateSrb
 *     RaidBuildMdlForXrb
 *     RaidFreeSrb
 *     RaidPauseAdapterQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorSetIoGatewayEmptyEvent
 */

__int64 __fastcall StorSendMFNDCommand(
        __int64 a1,
        void *a2,
        __int64 a3,
        ULONG a4,
        _OWORD *a5,
        char a6,
        unsigned __int8 a7,
        char a8,
        unsigned int a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int v12; // ecx
  __int64 v14; // r14
  char *v15; // r15
  int v16; // esi
  LARGE_INTEGER v17; // rdx
  __int64 v18; // rax
  int v19; // r13d
  int v20; // r12d
  __int64 v21; // rax
  unsigned int v22; // ebx
  char *Srb; // rbp
  __int64 v24; // rdx
  char *ContiguousIoResources; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rax
  int v29; // esi
  char v30; // r12
  LARGE_INTEGER v31; // r13
  unsigned int LockArray_high; // eax
  __int64 v33; // rdx
  unsigned int v34; // eax
  _OWORD *v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  NTSTATUS v39; // eax
  bool v40; // zf
  char *v41; // rax
  int v43; // eax
  void *v44; // rcx
  KIRQL v45; // bl
  unsigned int v46; // [rsp+30h] [rbp-88h]
  char *v47; // [rsp+38h] [rbp-80h]
  LARGE_INTEGER v48; // [rsp+40h] [rbp-78h] BYREF
  char *v49; // [rsp+48h] [rbp-70h]
  _KEVENT Event; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER Timeout; // [rsp+C0h] [rbp+8h] BYREF
  void *v52; // [rsp+C8h] [rbp+10h]
  __int64 v53; // [rsp+D0h] [rbp+18h]
  ULONG v54; // [rsp+D8h] [rbp+20h]

  v54 = a4;
  v53 = a3;
  v52 = a2;
  v48.QuadPart = 0LL;
  memset(&Event, 0, sizeof(Event));
  v12 = *(_DWORD *)a1;
  v49 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  if ( v12 == 1314275652 )
  {
    v17.QuadPart = a1 + 176;
  }
  else
  {
    v17.QuadPart = a1 + 384;
    if ( v12 != 1094997074 )
    {
      v17.QuadPart = 0LL;
    }
  }
  v18 = *(_QWORD *)(a1 + 608);
  Timeout = v17;
  if ( *(int *)(v18 + 184) >= 0 || !v17.QuadPart || *(_BYTE *)(v17.QuadPart + 98) != 1 )
  {
    return 3221225659LL;
  }
  v19 = a7 & 1;
  v20 = a7 & 2;
  v46 = a9;
  if ( (a7 & 0x10) != 0 )
  {
    a6 = 1;
    if ( !a9 )
    {
      v46 = *(_DWORD *)(a1 + 4188);
    }
  }
  else
  {
    a6 = 0;
  }
  if ( ((_BYTE)v19 || (a7 & 2) != 0) && (!a2 || !a4) )
  {
    return 3221225485LL;
  }
  v21 = 316LL;
  if ( v12 != 1314275652 )
  {
    v21 = 524LL;
  }
  v22 = (*(_DWORD *)(v21 + a1) + 7) & 0xFFFFFFF8;
  Srb = (char *)RaidAllocateSrb(*(void **)(a1 + 8), 10, 1, 0);
  ContiguousIoResources = StorAllocateContiguousIoResources(v22 + 1200, v24, (PHYSICAL_ADDRESS *)a1);
  v47 = ContiguousIoResources;
  v27 = (__int64)ContiguousIoResources;
  if ( !Srb || !ContiguousIoResources )
  {
    v29 = -1073741801;
    goto LABEL_86;
  }
  v14 = (__int64)(ContiguousIoResources + 48);
  RaidZeroXrb((__int64)(ContiguousIoResources + 48), v26, 0, 0LL);
  if ( (_BYTE)v19 || v20 )
  {
    v28 = v53;
    if ( v53 )
    {
      *(_BYTE *)(v14 + 16) &= ~1u;
      *(_QWORD *)(v14 + 104) = v28;
      goto LABEL_26;
    }
    v29 = RaidBuildMdlForXrb(v14, v52, v54);
    if ( v29 >= 0 )
    {
LABEL_26:
      v16 = v19 << 6;
      if ( v20 )
      {
        v16 |= 0x80u;
      }
      goto LABEL_28;
    }
LABEL_86:
    v31 = Timeout;
    goto LABEL_48;
  }
LABEL_28:
  v30 = a8;
  if ( !a8 )
  {
    v16 |= 0x102u;
    if ( Srb[2] == 40 )
    {
      *((_WORD *)Srb + 19) = 32;
    }
    else
    {
      Srb[9] = 32;
    }
  }
  RaSrbSetMiniportContext((int *)a1, (__int64)Srb, v27 + 1200);
  if ( v30 )
  {
    *(_BYTE *)(v14 + 17) |= 8u;
  }
  v31 = Timeout;
  if ( *(_BYTE *)(Timeout.QuadPart + 98) == 1 )
  {
    v15 = &Srb[*((unsigned int *)Srb + 30)];
    *((_DWORD *)Srb + 5) = 10;
    *((_DWORD *)Srb + 6) = v16;
    Srb[3] = 0;
    v40 = *(_DWORD *)a1 == 1094997074;
    v49 = Srb;
    if ( v40 && (*(_BYTE *)(a1 + 111) & 4) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(a1 + 6232) + 8LL * LockArray_high));
      v33 = **(_QWORD **)(*(_QWORD *)(a1 + 6232) + 8LL * LockArray_high);
      *((_DWORD *)Srb + 11) = HIDWORD(v33);
    }
    else
    {
      LODWORD(v33) = -1;
    }
    *((_DWORD *)Srb + 8) = v33;
    *((_QWORD *)Srb + 8) = v52;
    *((_DWORD *)Srb + 15) = v54;
    v34 = *(_DWORD *)(a1 + 4188);
    *((_QWORD *)Srb + 12) = v14;
    if ( v46 > v34 )
    {
      v34 = v46;
    }
    *((_DWORD *)Srb + 10) = v34;
    *(_QWORD *)(v14 + 168) = Srb;
    *(_QWORD *)(v14 + 184) = *((_QWORD *)Srb + 8);
    *(_QWORD *)(v14 + 176) = *((_QWORD *)Srb + 12);
    *((_WORD *)v15 + 41) = a7;
    v35 = a5;
    *(_DWORD *)v15 = 67;
    *((_DWORD *)v15 + 1) = 100;
    v15[80] = 1;
    v36 = v35[1];
    *((_OWORD *)v15 + 1) = *v35;
    v37 = v35[2];
    *((_OWORD *)v15 + 2) = v36;
    v38 = v35[3];
    *((_OWORD *)v15 + 3) = v37;
    *((_OWORD *)v15 + 4) = v38;
  }
  KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
  RaidXrbSetCompletionRoutine(v14, (__int64)RaidXrbSignalCompletion);
  if ( !v30 )
  {
    goto LABEL_91;
  }
  RaidPauseAdapterQueue(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  StorSetIoGatewayEmptyEvent(*(_QWORD *)(a1 + 1024), &Event);
  Timeout.QuadPart = -1200000000LL;
  v39 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
  v40 = v39 == 0;
  if ( v39 >= 0 )
  {
    v40 = (unsigned int)GatewayWaitForForwardIoWithTimeout(a1, 0x1D4C0u) == 0;
  }
  if ( v40 )
  {
LABEL_91:
    if ( *(_QWORD *)(a1 + 5024) )
    {
      RaidAdapterPoFxActivateComponent(a1, 0, 1u);
    }
    if ( *(_BYTE *)(a1 + 4434) )
    {
      v43 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v14);
    }
    else
    {
      v43 = RaidAdapterPostScatterGatherExecute(a1, v14);
    }
    v29 = v43;
    if ( v43 >= 0 )
    {
      v44 = (void *)(v14 + 664);
      if ( a6 )
      {
        v48.QuadPart = -10000000LL * v46;
        v29 = KeWaitForSingleObject(v44, Executive, 0, 0, &v48);
      }
      else
      {
        KeWaitForSingleObject(v44, Executive, 0, 0, 0LL);
      }
      if ( v29 == 258 )
      {
        v29 = -1073741643;
      }
      else
      {
        v29 = RaidSrbStatusToNtStatus(Srb[3]);
      }
    }
    if ( v30 )
    {
      v45 = KfRaiseIrql(2u);
      RaidResumeAndRestartAdapterQueues(a1);
      KeLowerIrql(v45);
    }
    if ( (*(_BYTE *)(v14 + 17) & 1) != 0 )
    {
      RaidAdapterPoFxIdleComponentFromMiniport(a1, *(_DWORD *)(v14 + 748));
      *(_BYTE *)(v14 + 17) &= ~1u;
    }
    if ( *(_QWORD *)(a1 + 5024) )
    {
      RaidAdapterPoFxIdleComponent(a1, 0, 0);
    }
    if ( v29 >= 0 && a10 )
    {
      v27 = (__int64)v47;
      if ( v15 )
      {
        *a10 = *((_DWORD *)v15 + 24);
      }
      goto LABEL_48;
    }
  }
  else
  {
    v29 = -1073741823;
  }
  v27 = (__int64)v47;
LABEL_48:
  if ( a11 && v15 )
  {
    *a11 = *((unsigned __int16 *)v15 + 43);
  }
  if ( a6 && v29 == -1073741643 )
  {
    RaidAdapterResetBusNoLock(a1);
  }
  if ( v27 )
  {
    RaidXrbDeallocateResources(v14, 0);
    StorFreeContiguousIoResources(a1, v27);
  }
  if ( Srb )
  {
    if ( (*(_BYTE *)(v31.QuadPart + 98) & 1) != 0 )
    {
      v41 = v49;
      if ( !v49 )
      {
        v41 = Srb;
      }
      *((_QWORD *)v41 + 10) = 0LL;
      *((_QWORD *)v41 + 13) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v29;
}
