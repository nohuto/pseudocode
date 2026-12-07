/*
 * XREFs of KiCallInterruptServiceRoutine
 * Callers:
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiInvokeInterruptServiceRoutine
 *     KiScanInterruptObjectList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeFindFirstSetRightGroupAffinity
 *     KiAcquireSpinLockInstrumented
 *     KiCheckAndRearmForceIdle
 *     KiIntRedirectQueueRequestOnProcessor
 *     KiProcessDeferredDpcWatchdogViolation
 *     KiReleaseSpinLockInstrumented
 *     KiResetForceIdle
 *     KxWaitForSpinLockAndAcquire
 */

char __fastcall KiCallInterruptServiceRoutine(__int64 a1, char a2)
{
  __int64 v4; // r10
  struct _KPRCB *CurrentPrcb; // rsi
  _QWORD *IsrDpcStats; // rbp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  volatile signed __int32 *v9; // rcx
  char v11; // di
  volatile signed __int64 *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int DpcWatchdogSequenceNumber; // edx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned int FirstSetRightGroupAffinity; // eax
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)(*(_DWORD *)(a1 + 88) - 48) <= 0x9F && !KiForceIdleDisabled )
  {
    if ( KiForceIdleState == 4 )
    {
      KiResetForceIdle(1, 0);
    }
    else if ( (unsigned int)(KiForceIdleState - 1) <= 1 )
    {
      KiCheckAndRearmForceIdle();
    }
  }
  if ( !*(_BYTE *)(a1 + 93) )
  {
    return (unsigned __int8)guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a1 + 48)) != 0;
  }
  v4 = *(_QWORD *)(a1 + 272);
  if ( v4
    && *(_BYTE *)(v4 + 16)
    && (v17 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number),
        ((unsigned int)(*(_QWORD *)v4 >> v17) & (v17 >> 6 == *(unsigned __int16 *)(v4 + 8))) == 0) )
  {
    FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(*(unsigned __int64 **)(a1 + 272));
    KiIntRedirectQueueRequestOnProcessor(FirstSetRightGroupAffinity, *(_DWORD *)(a1 + 88));
    return 2;
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    IsrDpcStats = CurrentPrcb->IsrDpcStats;
    *(_BYTE *)(a1 + 224) = 1;
    CurrentPrcb->IsrDpcStats = (void *)(a1 + 176);
    v7 = __rdtsc();
    *(_QWORD *)(a1 + 184) = v7;
    v8 = v7;
    if ( a2 )
    {
      v9 = *(volatile signed __int32 **)(a1 + 72);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        if ( _interlockedbittestandset64(v9, 0LL) )
        {
          KxWaitForSpinLockAndAcquire(v9);
        }
      }
      else
      {
        KiAcquireSpinLockInstrumented(v9);
      }
      v11 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a1 + 48));
      v12 = *(volatile signed __int64 **)(a1 + 72);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64(v12, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented(v12, retaddr);
      }
    }
    else
    {
      v11 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a1 + 48));
    }
    v13 = __rdtsc();
    DpcWatchdogSequenceNumber = CurrentPrcb->DpcWatchdogSequenceNumber;
    v15 = v13 - *(_QWORD *)(a1 + 184);
    if ( DpcWatchdogSequenceNumber != *(_DWORD *)(a1 + 232) )
    {
      *(_DWORD *)(a1 + 232) = DpcWatchdogSequenceNumber;
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_QWORD *)(a1 + 248) = 0LL;
      *(_QWORD *)(a1 + 256) = 0LL;
      *(_QWORD *)(a1 + 264) = 0LL;
    }
    *(_QWORD *)(a1 + 176) += v15;
    *(_QWORD *)(a1 + 240) += v15;
    ++*(_QWORD *)(a1 + 192);
    ++*(_QWORD *)(a1 + 248);
    if ( IsrDpcStats != (_QWORD *)1 )
    {
      v16 = v13 - v8;
      if ( *((_BYTE *)IsrDpcStats + 48) )
      {
        IsrDpcStats[1] += v16;
      }
      else
      {
        IsrDpcStats[4] += v16;
      }
    }
    CurrentPrcb->IsrDpcStats = IsrDpcStats;
    *(_BYTE *)(a1 + 224) = 0;
    if ( CurrentPrcb == (struct _KPRCB *)KiDeferredDpcWatchdogActivePrcb && CurrentPrcb->NestingLevel == 2 )
    {
      if ( CurrentPrcb->DpcRoutineActive )
      {
        KiProcessDeferredDpcWatchdogViolation(*(_QWORD *)(a1 + 136));
      }
    }
    return v11 != 0;
  }
}
