/*
 * XREFs of PopInvokeSystemStateHandler
 * Callers:
 *     PopEndMirroring
 *     PopShutdownSystem
 *     PopTransitionToSleep
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgLibraryInitialize
 *     DbgBreakPointWithStatus
 *     EtwTraceKernelEvent
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KeRebaselineInterruptTime
 *     KeRebaselineSystemTime
 *     KeResumeDynamicTracing
 *     KeSetSystemGroupAffinityThread
 *     KeSuspendDynamicTracing
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiConvertHiberPhasePages
 *     MiUpdateUserMappings
 *     MmInvalidateDumpAddresses
 *     PopCheckpointSystemSleep
 *     PopIssueNextState
 *     RtlGetInterruptTimePrecise
 *     RtlpInterlockedPushEntrySList
 *     VfIsVerifierEnabled
 *     VfNotifyOfHibernate
 */

__int64 __fastcall PopInvokeSystemStateHandler(int a1, __int64 a2)
{
  __int64 v2; // r15
  int v5; // r12d
  __int64 v6; // rax
  unsigned int v7; // ecx
  int v8; // edx
  __int64 CurrentIrql; // rdi
  unsigned int i; // ebx
  int v11; // edi
  __int64 *p_DeferredContext; // rsi
  char *v13; // r13
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  char v19; // bl
  ULONGLONG InterruptTimePrecise; // rax
  char v21; // bl
  __int64 v22; // rcx
  char v23; // al
  unsigned __int8 v24; // bl
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER v26; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG *QuadPart; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  _KDPC Dpc; // [rsp+60h] [rbp-A0h] BYREF
  char *DeferredContext; // [rsp+A0h] [rbp-60h] BYREF
  __int64 (__fastcall *v31)(ULONG_PTR); // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int128 *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  char v36; // [rsp+CCh] [rbp-34h] BYREF
  int v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D4h] [rbp-2Ch]
  int v39; // [rsp+D8h] [rbp-28h]
  char v40; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+E8h] [rbp-18h]
  _QWORD v42[2]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v43[30]; // [rsp+110h] [rbp+10h] BYREF
  ULONG Status; // [rsp+188h] [rbp+88h]
  _SLIST_ENTRY ListEntry; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v46; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v47; // [rsp+1C0h] [rbp+C0h]

  v2 = a1;
  Affinity = 0LL;
  memset(&Dpc, 0, 60);
  memset_0(v43, 0, 0xA0uLL);
  v26.QuadPart = 0LL;
  memset_0(&DeferredContext, 0, 0x60uLL);
  v35 = v2;
  v47 = 0LL;
  DeferredContext = (char *)&v46;
  v34 = &PopPowerStateNotifyHandler;
  v46 = 0LL;
  if ( (_DWORD)v2 != 7 )
  {
    DeferredContext = (char *)&PopPowerStateHandlers + 24 * v2;
    if ( !*((_QWORD *)DeferredContext + 1) )
    {
      return 3221225664LL;
    }
  }
  v37 = KeNumberProcessors_0;
  v5 = -1073741823;
  v41 = KeNumberProcessors_0;
  v39 = 1;
  if ( (unsigned int)(v2 - 4) > 1 )
  {
    if ( PopCheckpointSystemSleepEnabled )
    {
      v6 = *((unsigned int *)DeferredContext + 4);
      LODWORD(v6) = v6 | 0x40000;
      *((_QWORD *)DeferredContext + 2) = v6;
    }
    if ( ((_DWORD)v2 == 3 || (_DWORD)v2 == 6) && a2 )
    {
      v33 = a2;
      v31 = PopSaveHiberContextWrapper;
      v32 = a2;
    }
  }
  memset_0(v43, 0, 0xA0uLL);
  if ( a2 )
  {
    PopHibernateSystemContext = (__int64)DeferredContext;
    qword_140E26C08 = (__int64)v31;
    qword_140E26C10 = v32;
    qword_140E26C18 = v33;
    qword_140E26C20 = (__int64)v34;
    dword_140E26C28 = v35;
    byte_140E26C2C = v36;
    dword_140E26C30 = v37;
    dword_140E26C48 = v41;
    LOBYTE(v28) = 0;
    p_DeferredContext = &PopHibernateSystemContext;
    dword_140E26C38 = v39;
    RtlpInterlockedPushEntrySList(&stru_140E26C50, &ListEntry);
    QuadPart = (ULONGLONG *)&unk_140E26C40;
    v13 = &byte_140E26C2C;
  }
  else
  {
    v7 = *(_DWORD *)KiGlobalState;
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v7 >> 6);
    Affinity.Mask = 1LL << v7;
    KeSetSystemGroupAffinityThread(&Affinity, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    v28 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
    }
    KeInitializeDpc(&Dpc, PopInvokeStateHandlerTargetProcessor, &DeferredContext);
    Dpc.Importance = 2;
    for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
    {
      if ( i != KeGetCurrentPrcb()->Number )
      {
        v11 = v38;
        if ( !Dpc.DpcData )
        {
          Dpc.Number = i + 2048;
        }
        KeInsertQueueDpc(&Dpc, 0LL, 0LL);
        while ( v11 == v38 )
        {
          _mm_pause();
        }
      }
    }
    QuadPart = (ULONGLONG *)&v40;
    p_DeferredContext = (__int64 *)&DeferredContext;
    v13 = &v36;
  }
  PopIssueNextState((__int64)p_DeferredContext, v43, 2);
  PopIssueNextState((__int64)p_DeferredContext, v43, 3);
  if ( dword_140F1114C == 4 )
  {
    PerformanceCounter.QuadPart = 0LL;
    v15 = 1000000LL * KeGetCurrentPrcb()->MHz;
  }
  else
  {
    v15 = PopQpcFrequency;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v42[0] = PerformanceCounter.QuadPart;
    Affinity.Mask = (unsigned __int64)v42;
    v42[1] = v15;
    *(_QWORD *)&Affinity.Group = 16LL;
    EtwTraceKernelEvent((__int64)&Affinity, 1u, 0x80008000, 4656, 0x501802u);
  }
  PopIssueNextState((__int64)p_DeferredContext, v43, 4);
  if ( a2 )
  {
    RtlpDebugPrintCallbacksActive = 0;
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      VfNotifyOfHibernate(1);
    }
  }
  PoAllProcIntrDisabled = 1;
  PopCheckpointSystemSleep(17);
  if ( (Status & 0x80000000) == 0 )
  {
    *v13 = 1;
    PopIssueNextState((__int64)p_DeferredContext, v43, 12);
    if ( (_DWORD)v2 != 3 && (_DWORD)v2 != 6 )
    {
      guard_dispatch_icall_no_overrides(v16);
    }
    if ( a2 )
    {
      PopIssueNextState((__int64)p_DeferredContext, v43, 5);
      KeSuspendDynamicTracing();
      if ( !_bittest(&PopSimulateHiberBugcheck, 8u) )
      {
        MiUpdateUserMappings();
        byte_140E2F043 = 1;
      }
      PopIssueNextState((__int64)p_DeferredContext, v43, 10);
    }
    PopCheckpointSystemSleep(18);
    PopIssueNextState((__int64)p_DeferredContext, v43, 6);
    PopCheckpointSystemSleep(26);
    v5 = Status;
    KeRebaselineInterruptTime();
    guard_dispatch_icall_no_overrides(v17);
    if ( a2 && v5 == 1073742484 )
    {
      PopIssueNextState((__int64)p_DeferredContext, v43, 7);
    }
    PopIssueNextState((__int64)p_DeferredContext, v43, 8);
    if ( a2 )
    {
      if ( v5 == 1073742484 )
      {
        PopCheckpointSystemSleep(27);
        PopIssueNextState((__int64)p_DeferredContext, v43, 9);
        PopCheckpointSystemSleep(32);
      }
      MmInvalidateDumpAddresses(xmmword_140F11348, 0x13uLL);
      v18 = *(_QWORD *)(a2 + 336);
      if ( v18 )
      {
        MmInvalidateDumpAddresses(v18, (unsigned int)(16 * *(_DWORD *)(a2 + 288)));
      }
      PopIssueNextState((__int64)p_DeferredContext, v43, 10);
      if ( !_bittest(&PopSimulateHiberBugcheck, 8u) )
      {
        byte_140E2F043 = 0;
        MiUpdateUserMappings();
        MiConvertHiberPhasePages(0LL);
      }
      *(_BYTE *)(a2 + 2) = 0;
      KeResumeDynamicTracing();
      PopIssueNextState((__int64)p_DeferredContext, v43, 11);
    }
    v19 = PopDebugFlags;
    if ( (PopDebugFlags & 1) != 0 && (_BYTE)KdDebuggerEnabled )
    {
      DbgBreakPointWithStatus(v5);
    }
    if ( (v19 & 2) != 0 )
    {
      KeBugCheckEx(0xA0u, 0xAuLL, 0LL, 0LL, 0LL);
    }
    PopNoMoreInput = 0;
    if ( v5 >= 0 )
    {
      ++PoPowerSequence;
      PopFullWake = 0;
      PopPendingUserPresenceDuringSystemSleep = 0;
      PopPendingUserPresenceMonitorOnReason = 0;
      dword_140F11048 = 1;
      if ( PoResumeFromHibernate )
      {
        _InterlockedOr(&PopPendingUserPresenceDuringSystemSleep, 1u);
        _InterlockedOr(&PopPendingUserPresenceMonitorOnReason, 0x19u);
      }
    }
    *v13 = 0;
    PopIssueNextState((__int64)p_DeferredContext, v43, 12);
  }
  if ( a2 )
  {
    if ( v5 == -1073741632 )
    {
      while ( 1 )
      {
        ;
      }
    }
    PopHibernateInProgress = 0;
    *(_DWORD *)(a2 + 204) = v5;
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      VfNotifyOfHibernate(0);
    }
    if ( RtlpDebugPrintCallbackList == (_UNKNOWN *)&RtlpDebugPrintCallbackList )
    {
      RtlpDebugPrintCallbacksActive = 1;
    }
    *(_DWORD *)(a2 + 204) = 1073742484;
  }
  KeRebaselineInterruptTime();
  KeRebaselineSystemTime();
  PopCheckpointSystemSleep(33);
  PoAllProcIntrDisabled = 0;
  InterruptTimePrecise = RtlGetInterruptTimePrecise((PLARGE_INTEGER)&Affinity);
  *QuadPart = InterruptTimePrecise;
  PopIssueNextState((__int64)p_DeferredContext, v43, 13);
  if ( v5 >= 0 )
  {
    if ( dword_140F1114C != 4 || PoResumeFromHibernate )
    {
      v21 = 0;
      v26 = KeQueryPerformanceCounter(0LL);
      qword_140F11888 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F0C250;
    }
    else
    {
      v21 = 1;
      if ( !(unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&v26, 0LL) )
      {
        v26.QuadPart = 0LL;
      }
    }
    if ( (xmmword_140FC1C10 & 0x8000) != 0 )
    {
      QuadPart = (ULONGLONG *)v26.QuadPart;
      *(_QWORD *)&Affinity.Group = 8LL;
      Affinity.Mask = (unsigned __int64)&QuadPart;
      EtwTraceKernelEvent((__int64)&Affinity, 1u, 0x80008000, 4657, 0x501802u);
    }
    if ( v21 )
    {
      v26.QuadPart = PopQpcFrequency / 0x3E8 * (v26.QuadPart / (1000 * (unsigned __int64)KeGetCurrentPrcb()->MHz));
      qword_140F11748 = v26.QuadPart - PerformanceCounter.QuadPart;
    }
  }
  PopIssueNextState((__int64)p_DeferredContext, v43, 14);
  PopIssueNextState((__int64)p_DeferredContext, v43, 15);
  PopIssueNextState((__int64)p_DeferredContext, v43, 16);
  if ( (Status & 0x80000000) == 0 )
  {
    v22 = *p_DeferredContext;
    Status = 0;
    v23 = *(_BYTE *)(v22 + 5);
    if ( v23 != -1 )
    {
      *(_BYTE *)(v22 + 5) = v23 + 1;
    }
  }
  if ( a2 )
  {
    if ( v5 == 1073742484 && !byte_140F11361 && byte_140E661E0 )
    {
      BgLibraryInitialize((__int64)qword_140E661C8, 0);
    }
  }
  else
  {
    v24 = v28;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    __writecr8(v24);
  }
  return Status;
}
