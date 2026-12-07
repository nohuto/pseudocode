/*
 * XREFs of PpmRegisterPerfCap
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PpmAcquireLock
 *     PpmCheckApplyPerfConstraints
 *     PpmEventBiosCapChange
 *     PpmEventHiddenProcessorBiosCapChange
 *     PpmEventHiddenProcessorThermalCapChange
 *     PpmEventThermalCapChange
 *     PpmReleaseLock
 */

__int64 __fastcall PpmRegisterPerfCap(int *a1)
{
  ULONG v2; // r12d
  unsigned int v3; // ecx
  __int64 Prcb; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // r15d
  int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int i; // r9d
  __int64 v15; // r8

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v2 = -1;
  if ( !a1[5] )
  {
    v3 = a1[1];
    if ( v3 != -1 )
    {
      v2 = a1[1];
      Prcb = KeGetPrcb(v3);
      v5 = *(_QWORD *)(Prcb + 35400);
      v6 = *(_QWORD *)(Prcb + 35392);
      goto LABEL_4;
    }
LABEL_17:
    PpmReleaseLock(&PpmPerfPolicyLock);
    return 3221225485LL;
  }
  v13 = PpmPerfDomainHead;
  v5 = 0LL;
  if ( (__int64 *)PpmPerfDomainHead == &PpmPerfDomainHead )
  {
    goto LABEL_17;
  }
  do
  {
    v6 = v13;
    for ( i = 0; i < *(_DWORD *)(v13 + 296); ++i )
    {
      v15 = *(_QWORD *)(v13 + 312) + 1224LL * i;
      if ( *(_DWORD *)(v15 + 16) && *(_DWORD *)(v15 + 20) == a1[1] )
      {
        v5 = *(_QWORD *)(v13 + 312) + 1224LL * i;
        if ( v15 )
        {
          goto LABEL_4;
        }
        break;
      }
    }
    v13 = *(_QWORD *)v13;
  }
  while ( (__int64 *)v13 != &PpmPerfDomainHead );
LABEL_4:
  if ( !v6 || !v5 )
  {
    goto LABEL_17;
  }
  v7 = a1[2];
  v8 = a1[3];
  *(_DWORD *)(v5 + 32) = a1[4];
  v9 = *(_DWORD *)(v5 + 24);
  if ( v9 != v7 )
  {
    if ( v9 == 100 )
    {
      *(_QWORD *)(v5 + 40) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else if ( v7 == 100 )
    {
      PopDiagTraceProcessorThrottleDurationPerfTrack(
        (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v5 + 40)) / 0x2710uLL,
        v2);
      *(_QWORD *)(v5 + 40) = 0LL;
    }
    v11 = *(_QWORD *)v5;
    *(_DWORD *)(v5 + 24) = v7;
    if ( v11 )
    {
      PpmEventBiosCapChange(v11, v7);
    }
    else if ( !*(_DWORD *)(v6 + 304) )
    {
      PpmEventHiddenProcessorBiosCapChange(*(_QWORD *)(v6 + 16) - 35392LL, a1[1], v7);
    }
    PopDiagTraceProcessorThrottlePerfTrack(100 - v7, v2);
  }
  if ( *(_DWORD *)(v5 + 28) != v8 )
  {
    v12 = *(_QWORD *)v5;
    *(_DWORD *)(v5 + 28) = v8;
    if ( v12 )
    {
      PpmEventThermalCapChange(v12, v8);
    }
    else if ( !*(_DWORD *)(v6 + 304) )
    {
      PpmEventHiddenProcessorThermalCapChange(*(_QWORD *)(v6 + 16) - 35392LL, a1[1], v8);
    }
  }
  *(_BYTE *)(v6 + 1445) = 1;
  PpmCheckApplyPerfConstraints(0);
  return 0LL;
}
