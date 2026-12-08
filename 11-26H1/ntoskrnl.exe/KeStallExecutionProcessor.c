/*
 * XREFs of KeStallExecutionProcessor
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 *     AccelpWaitForCompletionBusySpin
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     ExpWaitForBootDevices
 *     HalpApicStartProcessor
 *     HalpInterruptResetThisProcessor
 *     HalpInterruptWaitForProcessorStartUp
 *     HalpNmiReboot
 *     HalpPowerWriteResetCommand
 *     HalpTimerInitializeClock
 *     HalpTimerMeasureFrequencies
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerTestHypervisorTimer
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 *     HdlspBugCheckProcessing
 *     HsaGetPageFault
 *     HvlPrepareForRootCrashdump
 *     InbvPortPutByte
 *     IoEscalateBugCheck
 *     IpmiLibpDelay
 *     IvtInitializeIommu
 *     IvtWaitForGlobalCommandCompletion
 *     KcsanValidateAddress
 *     KeBugCheck2
 *     KeFreezeExecution
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiMcheckAlternateReturn
 *     PpmIdleSelectStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerQueryCounterSafe
 *     KeRevertToUserGroupAffinityThread
 *     KeYieldProcessorEx
 *     KiCheckStall
 *     KiCpuPartitionCheckAffinitization
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __stdcall KeStallExecutionProcessor(ULONG MicroSeconds)
{
  __int64 v2; // rbx
  unsigned int v3; // r12d
  int v4; // eax
  __int64 Number; // rcx
  _GROUP_AFFINITY v6; // xmm6
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // r15
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r14
  __int64 CurrentThread; // rdi
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rbp
  unsigned __int64 v20; // rsi
  bool v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r15
  unsigned __int64 v24; // r13
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int16 *v28; // r8
  unsigned __int16 i; // cx
  unsigned __int64 v30; // rdx
  ULONG_PTR v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // rdi
  __int64 CounterSafe; // rax
  unsigned __int64 v35; // r11
  signed __int64 v36; // r14
  int v37; // r10d
  __int64 v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // r8
  signed __int64 v41; // rcx
  unsigned __int16 *v42; // r8
  signed __int32 v43[8]; // [rsp+0h] [rbp-C8h] BYREF
  bool v44; // [rsp+30h] [rbp-98h]
  char v45; // [rsp+31h] [rbp-97h]
  _GROUP_AFFINITY v46; // [rsp+40h] [rbp-88h] BYREF
  _KSCHEDULING_GROUP_POLICY v47; // [rsp+50h] [rbp-78h] BYREF
  _GROUP_AFFINITY v48; // [rsp+58h] [rbp-70h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+70h] [rbp-58h] BYREF
  int v50; // [rsp+C0h] [rbp-8h]

  if ( HalpTimerProcessorsFrozen )
  {
    v31 = HalpAlwaysOnCounter;
    if ( HalpAlwaysOnCounter )
    {
      if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
      {
        HalpTimerQueryCounterSafe(HalpAlwaysOnCounter);
      }
      else
      {
        do
        {
          v32 = *(_QWORD *)(v31 + 208);
          do
          {
            v33 = *(_QWORD *)(v31 + 200);
            CounterSafe = HalpTimerQueryCounterSafe(v31);
            v35 = CounterSafe;
            _InterlockedOr(v43, 0);
            v36 = *(_QWORD *)(v31 + 200);
          }
          while ( v33 != v36 );
        }
        while ( v32 != *(_QWORD *)(v31 + 208) );
        v37 = *(_DWORD *)(v31 + 220);
        v38 = v33 ^ CounterSafe;
        if ( _bittest64(&v38, (unsigned __int8)(v37 - 1)) )
        {
          v39 = -1LL;
          if ( v37 != 64 )
          {
            v39 = (1LL << v37) - 1;
          }
          v40 = v33 & v39;
          v41 = (1LL << v37) + (v35 | v33 ^ v40);
          if ( v35 >= v40 )
          {
            v41 = v35 | v33 ^ v40;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v31 + 200), v41, v36);
        }
      }
    }
    KiCheckStall((__int64)KeGetCurrentPrcb(), 0);
  }
  v2 = HalpStallCounter;
  v3 = 0;
  v45 = 0;
  v48 = 0LL;
  v4 = *(_DWORD *)(HalpStallCounter + 224);
  PreviousAffinity = 0LL;
  if ( (v4 & 1) != 0
    && (unsigned int)KeNumberProcessors_0 >= 2
    && KeGetCurrentIrql() < 2u
    && (v50 & 0x200) != 0
    && (*(_DWORD *)(HalpStallCounter + 184) & 0x20) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    v6 = 0LL;
    v45 = 1;
    v46.Mask = 0LL;
    v7 = *((_DWORD *)KiGlobalState + Number);
    v8 = 1LL << v7;
    *(_QWORD *)&v48.Group = (unsigned __int16)(v7 >> 6);
    v48.Mask = 1LL << v7;
    if ( (unsigned __int16)(v7 >> 6) < KeActiveProcessors.Count
      && (v9 = (unsigned __int16)(v7 >> 6), (KeActiveProcessors.Bitmap[v9] & v8) != 0) )
    {
      v10 = 1;
      v8 &= KeActiveProcessors.Bitmap[v9];
      v48.Mask = v8;
    }
    else
    {
      v10 = 0;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v47.Value = 0;
    CurrentThread = (__int64)CurrentPrcb->CurrentThread;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v47);
      }
      while ( *(_QWORD *)(CurrentThread + 64) );
    }
    v14 = *(_DWORD *)(CurrentThread + 116);
    if ( (v14 & 8) == 0 )
    {
      *(_DWORD *)(CurrentThread + 116) = v14 | 8;
      goto LABEL_20;
    }
    v27 = *(_QWORD *)(CurrentThread + 1104);
    if ( !v27 )
    {
      v28 = *(unsigned __int16 **)(CurrentThread + 576);
      for ( i = 0; i < *v28; ++i )
      {
        v30 = *(_QWORD *)&v28[4 * i + 4];
        if ( v30 )
        {
          goto LABEL_55;
        }
      }
      goto LABEL_20;
    }
    if ( *(_BYTE *)(v27 + 18) )
    {
      if ( *(_BYTE *)(v27 + 18) == 1 )
      {
        v42 = *(unsigned __int16 **)(CurrentThread + 576);
        for ( i = 0; i < *v42; ++i )
        {
          v30 = *(_QWORD *)&v42[4 * i + 4];
          if ( v30 )
          {
LABEL_55:
            *(_QWORD *)&v46.Group = i;
            v46.Mask = v30;
            v6 = v46;
            goto LABEL_20;
          }
        }
        goto LABEL_20;
      }
      if ( *(_BYTE *)(v27 + 18) != 2 )
      {
        goto LABEL_20;
      }
    }
    if ( v10 )
    {
      *(_BYTE *)(v27 + 18) = 1;
      v46.Mask = 0LL;
      goto LABEL_21;
    }
LABEL_20:
    v46.Mask = 0LL;
    if ( !v10 )
    {
      *(_QWORD *)(CurrentThread + 64) = 0LL;
      goto LABEL_22;
    }
LABEL_21:
    KiSetSystemAffinityThread((struct _KTHREAD *)CurrentThread, CurrentPrcb, 0LL, &v48, 0x800u, (__int64 *)&v46);
LABEL_22:
    KiProcessDeferredReadyList(CurrentPrcb, &v46, CurrentIrql);
    PreviousAffinity = v6;
    KeGetCurrentIrql();
    if ( v10 && (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
    {
      KiCpuPartitionCheckAffinitization(
        *(_KPROCESS **)(CurrentThread + 544),
        CurrentThread,
        *(struct _KAFFINITY_EX **)(CurrentThread + 576),
        1u);
    }
  }
  if ( (*(_DWORD *)(v2 + 224) & 0x10000) != 0 )
  {
    v15 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 72) + *(_DWORD *)(v2 + 80) * KeGetPcr()->Prcb.Number);
  }
  else
  {
    v15 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 72));
  }
  v16 = v15;
  v17 = __readcr2();
  __writecr2(v17);
  v18 = 0LL;
  v19 = 1LL << *(_DWORD *)(v2 + 220);
  v20 = v15;
  v21 = (KeFeatureBits2 & 0x800000) != 0
     && !qword_140FBC2A0
     && (*(_DWORD *)(v2 + 224) & 0x6000) == 0
     && *(_DWORD *)(v2 + 228) == 5;
  v44 = v21;
  v22 = (*(_QWORD *)(v2 + 192) * (unsigned __int64)(10 * MicroSeconds) + 9999999) / 0x989680;
  v23 = v22 + 1;
  v24 = v15 + v22;
  if ( v22 != -1LL )
  {
    do
    {
      if ( v21 )
      {
        _ECX = 0;
        v22 = (v24 + 1) >> 32;
        __asm { tpause  ecx }
      }
      else if ( (++v3 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
      {
        _mm_pause();
      }
      else
      {
        guard_dispatch_icall_no_overrides(v3);
      }
      if ( (*(_DWORD *)(v2 + 224) & 0x10000) != 0 )
      {
        v26 = guard_dispatch_icall_no_overrides(
                *(_QWORD *)(v2 + 72) + *(_DWORD *)(v2 + 80) * KeGetPcr()->Prcb.Number,
                v22);
      }
      else
      {
        v26 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 72), v22);
      }
      if ( v26 < v20 )
      {
        v18 += v19;
      }
      v21 = v44;
      v20 = v26;
    }
    while ( v26 + v18 - v16 < v23 );
  }
  if ( v45 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
}
