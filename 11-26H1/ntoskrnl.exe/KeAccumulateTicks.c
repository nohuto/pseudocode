/*
 * XREFs of KeAccumulateTicks
 * Callers:
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     HvlInvokeHypervisorDebugger
 *     KdCheckForDebugBreak
 *     KiCheckForTimerExpiration
 *     KiCheckKeepAlive
 *     KiDeferDpcWatchdogViolation
 *     KiDpcWatchdogCaptureStack
 *     KiDpcWatchdogCounterReset
 *     KiInsertQueueDpc
 *     KiQueryEffectivePriorityThread
 *     KiRequestSoftwareInterrupt
 *     KiResetGlobalDpcWatchdogProfiler
 */

void __fastcall KeAccumulateTicks(__int64 a1, int a2, int a3, unsigned __int8 a4, char a5, unsigned int a6)
{
  _DWORD *v10; // rbp
  unsigned int v11; // edi
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int16 v15; // cx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  int v19; // esi
  int v20; // r15d
  ULONG_PTR v21; // rsi
  char v22; // cl
  __int64 v23; // r13
  unsigned int v24; // r12d
  unsigned int v25; // esi
  unsigned int *v26; // r14
  unsigned int v27; // eax
  unsigned int v28; // r13d
  unsigned int v29; // r14d
  int v30; // r12d
  bool v31; // zf
  unsigned int v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int v35; // r13d
  unsigned int v36; // r8d
  unsigned int v37; // r9d
  int v38; // esi
  ULONG_PTR *BugCheckParameter4; // r14
  ULONG_PTR v40; // r10
  __int64 v41; // rdx
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-48h]
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-40h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp+8h]
  ULONG_PTR BugCheckParameter3a; // [rsp+80h] [rbp+8h]
  unsigned int v46; // [rsp+A8h] [rbp+30h]

  if ( a6 != 4 )
  {
    KiCheckForTimerExpiration(a1, a6);
  }
  v10 = *(_DWORD **)(a1 + 8);
  if ( KiTickAccumulationFromAccountingPeriods && (v10[29] & 0x400) == 0 )
  {
    v10[275] = a5 | (2 * v10[275]);
  }
  *(_DWORD *)(a1 + 14656) = a3;
  v11 = a3 - a2;
  if ( !v11 )
  {
    if ( KiForceIdleDisabled || KiForceIdleState != 4 )
    {
      return;
    }
    goto LABEL_12;
  }
  if ( *(_BYTE *)(a1 + 33) )
  {
    if ( !--KiClockPollCycle )
    {
      v21 = (unsigned __int8)KiClockCheckSlot;
      v22 = 0;
      KiClockPollCycle = KiClockKeepAliveCycle;
      v23 = KiProcessorBlock[(unsigned __int8)KiClockCheckSlot];
      if ( (unsigned int)(unsigned __int8)KiClockCheckSlot + 1 < (unsigned int)KeNumberProcessors_0 )
      {
        v22 = KiClockCheckSlot + 1;
      }
      KiClockCheckSlot = v22;
      if ( KiCheckKeepAlive(v23) )
      {
        if ( !*(_DWORD *)(v23 + 33824) && KeEnableWatchdogTimeout && (KiBugCheckActive & 3) == 0 )
        {
          HvlInvokeHypervisorDebugger(1u, v21);
          KeBugCheckEx(0x101u, (unsigned __int8)KiClockKeepAliveCycle, 0LL, v23, v21);
        }
        *(_DWORD *)(v23 + 33824) = 0;
      }
    }
  }
  if ( a5 )
  {
    if ( !KiTickAccumulationFromAccountingPeriods )
    {
      *(_DWORD *)(a1 + 34504) += v11;
      v10[183] += v11;
    }
    ++*(_DWORD *)(a1 + 33900);
    KiDpcWatchdogCounterReset(a1);
    goto LABEL_30;
  }
  v19 = 0;
  v20 = 1;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    if ( *(_BYTE *)(a1 + 32) == 2 && *(_BYTE *)(a1 + 14650) )
    {
      ++*(_DWORD *)(a1 + 34524);
      v19 = 1;
    }
  }
  else
  {
    v31 = *(_BYTE *)(a1 + 32) == 2;
    *(_DWORD *)(a1 + 34500) += v11;
    if ( v31 && *(_BYTE *)(a1 + 14650) )
    {
      *(_DWORD *)(a1 + 34508) += v11;
      v19 = 1;
      ++*(_DWORD *)(a1 + 34524);
    }
    else if ( *(_BYTE *)(a1 + 32) <= 1u )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 652LL) += v11;
    }
    else
    {
      *(_DWORD *)(a1 + 34512) += v11;
    }
  }
  if ( a4 >= 2u )
  {
    ++*(_DWORD *)(a1 + 33836);
LABEL_47:
    v24 = *(_DWORD *)(a1 + 34752);
    v25 = *(_DWORD *)(a1 + 33844);
    if ( v24 && v24 <= v25 )
    {
      v25 = *(_DWORD *)(a1 + 34752);
      v26 = (unsigned int *)(a1 + 33836);
    }
    else
    {
      v26 = (unsigned int *)(a1 + 33836);
      if ( !v25 )
      {
        v30 = 0;
        goto LABEL_63;
      }
    }
    v27 = *v26;
    v28 = *(_DWORD *)(a1 + 34524);
    BugCheckParameter3 = (ULONG_PTR)v26;
    v29 = v28;
    if ( v28 <= v27 )
    {
      v29 = v27;
    }
    v46 = v27;
    if ( v25 == v29 )
    {
      EtwTraceDpcProfilingStackBegin(*(_DWORD *)(a1 + 33900), v25, v28, v27, 0);
      v27 = v46;
    }
    if ( v24 && v24 == v28 )
    {
      EtwTraceDpcProfilingStackBegin(*(_DWORD *)(a1 + 33900), v28, v28, v27, 1);
    }
    if ( v25 <= v29 )
    {
      KiDpcWatchdogCaptureStack(a1);
      EtwTraceDpcProfilingStack(*(_DWORD *)(a1 + 33900), v29);
    }
    v30 = 0;
    if ( v25 < 0x20 )
    {
      v31 = v29 == 16;
    }
    else
    {
      v31 = v29 == v25 >> 1;
    }
    v26 = (unsigned int *)BugCheckParameter3;
    LOBYTE(v30) = v31;
LABEL_63:
    v32 = *(_DWORD *)(a1 + 14668);
    if ( v32 )
    {
      v33 = *(_DWORD *)(a1 + 34524);
      if ( v33 >= v32 )
      {
        v40 = *(_QWORD *)(a1 + 14672);
        if ( v40 )
        {
          v41 = *(_QWORD *)(a1 + 14560);
          if ( v41 )
          {
            if ( *(_DWORD *)(v40 + 72) )
            {
              if ( *(_QWORD *)(v40 + 64) == *(_QWORD *)(v41 + 24) )
              {
                *(_DWORD *)(v40 + 72) = v33;
              }
            }
            else
            {
              *(_DWORD *)(v40 + 72) = v33;
              *(_QWORD *)(v40 + 64) = *(_QWORD *)(v41 + 24);
              KiInsertQueueDpc(
                v40,
                *(_QWORD *)(a1 + 8),
                0x7E35C6C7F3DD7277LL
              * (KiWaitNever ^ __ROR8__(*(_QWORD *)(v41 + 24) ^ _byteswap_uint64(KiWaitAlways ^ v41), KiWaitNever)),
                0LL,
                0);
            }
          }
        }
      }
    }
    v34 = *(_DWORD *)(a1 + 33832);
    v35 = 0;
    v36 = *(_DWORD *)(a1 + 34528);
    v37 = 0;
    v38 = 0;
    BugCheckParameter1 = 0LL;
    BugCheckParameter2 = 0LL;
    BugCheckParameter3a = 0LL;
    if ( v34 )
    {
      LOBYTE(v38) = *v26 == v34 >> 1;
      if ( *v26 >= v34 )
      {
        BugCheckParameter1 = 1LL;
        BugCheckParameter3a = (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock;
        v35 = 1;
        BugCheckParameter2 = *(unsigned int *)(a1 + 33832);
        v37 = 2;
      }
    }
    if ( v36 && *(_DWORD *)(a1 + 34524) >= v36 )
    {
      BugCheckParameter1 = 0LL;
      BugCheckParameter4 = &KeDpcWatchdogProfileGlobalTriageBlock;
      BugCheckParameter2 = *(unsigned int *)(a1 + 34524);
      v37 = 3;
      BugCheckParameter3a = *(unsigned int *)(a1 + 34528);
    }
    else
    {
      v20 = 0;
      BugCheckParameter4 = 0LL;
      if ( !v35 )
      {
LABEL_71:
        if ( v30 | v38 )
        {
          KiInsertQueueDpc(a1 + 35752, 0LL, 0LL, 0LL, 0);
        }
        goto LABEL_30;
      }
    }
    if ( KeEnableWatchdogTimeout )
    {
      __rdtsc();
      HvlInvokeHypervisorDebugger(v37, 0LL);
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KiForceBugcheckForDpcWatchdog )
      {
        if ( !v20 || KiRecoveryCallbackCount <= 0 )
        {
          KeBugCheckEx(
            0x133u,
            BugCheckParameter1,
            BugCheckParameter2,
            BugCheckParameter3a,
            (ULONG_PTR)BugCheckParameter4);
        }
        KiDeferDpcWatchdogViolation();
LABEL_95:
        *(_DWORD *)(a1 + 34524) = 0;
        KiResetGlobalDpcWatchdogProfiler(a1);
LABEL_96:
        if ( v35 )
        {
          KiDpcWatchdogCounterReset(a1);
          ++*(_DWORD *)(a1 + 33900);
        }
        goto LABEL_71;
      }
      if ( v20 )
      {
        __int2c();
      }
      if ( v35 )
      {
        __int2c();
      }
    }
    if ( !v20 )
    {
      goto LABEL_96;
    }
    goto LABEL_95;
  }
  KiDpcWatchdogCounterReset(a1);
  ++*(_DWORD *)(a1 + 33900);
  if ( v19 )
  {
    goto LABEL_47;
  }
LABEL_30:
  if ( !KiTickAccumulationFromAccountingPeriods
    && v10 != *(_DWORD **)(a1 + 24)
    && *(_BYTE *)(a1 + 32) <= 1u
    && (int)KiQueryEffectivePriorityThread((__int64)v10, (struct _KPRCB *)a1) < 8 )
  {
    *(_DWORD *)(a1 + 34540) += v11;
  }
  if ( v11 >= 8 )
  {
    *(_DWORD *)(a1 + 11812) = 0;
  }
  else
  {
    v17 = v11;
    *(_DWORD *)(a1 + 11812) += 15 * (*(_DWORD *)(a1 + 34496) - *(_DWORD *)(a1 + 11808));
    v18 = *(_DWORD *)(a1 + 11812);
    do
    {
      v18 >>= 4;
      --v17;
    }
    while ( v17 );
    *(_DWORD *)(a1 + 11812) = v18;
  }
  *(_DWORD *)(a1 + 11808) = *(_DWORD *)(a1 + 34496);
  v12 = *(_DWORD *)(a1 + 14556);
  v13 = v12 + *(_DWORD *)(a1 + 14636) - *(_DWORD *)(a1 + 14644);
  *(_DWORD *)(a1 + 14644) = v12;
  *(_DWORD *)(a1 + 14636) = v13 >> v11;
  if ( !*(_DWORD *)(a1 + 14552) || (v15 = *(_WORD *)(a1 + 14652), (v15 & 3) != 0) )
  {
    v31 = (*(_DWORD *)(a1 + 34516))-- == 1;
    if ( v31 )
    {
      *(_DWORD *)(a1 + 34516) = KiAdjustDpcThreshold;
      v14 = *(_DWORD *)(a1 + 14632);
      if ( v14 < KiMaximumDpcQueueDepth )
      {
        *(_DWORD *)(a1 + 14632) = v14 + 1;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 34516) = KiAdjustDpcThreshold;
    if ( (v15 & 0xAF) == 0 )
    {
      KiRequestSoftwareInterrupt((struct _KPRCB *)a1, 2);
    }
    v16 = *(_DWORD *)(a1 + 14632);
    if ( *(_DWORD *)(a1 + 14636) < (unsigned int)KiIdealDpcRate && v16 > 1 )
    {
      *(_DWORD *)(a1 + 14632) = v16 - 1;
    }
  }
LABEL_12:
  if ( ((_BYTE)KdDebuggerEnabled || KdEventLoggingEnabled) && KiPollSlot == *(_DWORD *)(a1 + 36) )
  {
    KdCheckForDebugBreak();
  }
}
