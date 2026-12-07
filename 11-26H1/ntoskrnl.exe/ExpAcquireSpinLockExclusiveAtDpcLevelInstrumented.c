/*
 * XREFs of ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiAcquireProcessLockExclusive
 *     MiAcquirePageListLock
 *     MiAddPageToFlushMdl
 *     MiArePagefileContentsCorrupted
 *     MiCheckPurgeAndUpMapCount
 *     MiCheckVadSequential
 *     MiGetUltraMapping
 *     MiGetVadWakeList
 *     MiInsertPageInList
 *     MiLockLowestValidPageTableEx
 *     MiLockPageListAndLastPage
 *     MiLockSectionControlArea
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetExclusive
 *     MiMakeSystemAddressValid
 *     MiObtainSystemCacheView
 *     MiPerformSafePdeWrite
 *     MiPurgeSubsection
 *     MiReacquireWalkLocks
 *     MiReleasePageFileInfo
 *     MiStoreEvictPageFile
 *     MiSynchronizeSystemVa
 *     MiUnmapViewSubsections
 *     MiWalkLevelCompleted
 *     MmDoesFileHaveUserWritableReferences
 *     PopPepLockActivityLink
 *     PopPepProcessEvent
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpSegLockAcquire
 * Callees:
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(int *a1, unsigned __int8 a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v4; // r14d
  char v5; // bp
  unsigned int InterruptCount; // r15d
  unsigned int v7; // edi
  int i; // edx
  unsigned __int64 v9; // r8
  _DWORD *EtwSupport; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned __int64 v13; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    v4 = 0;
    v5 = 0;
    InterruptCount = 0;
  }
  else
  {
    v5 = 1;
    v13 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v4 = v13;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  v7 = 0;
  if ( _interlockedbittestandset(a1, 0x1Fu) )
  {
    v7 = ExpWaitForSpinLockExclusiveAndAcquire(a1, a2);
  }
  for ( i = *a1; (*a1 & 0xBFFFFFFF) != 0x80000000; i = *a1 )
  {
    if ( (i & 0x40000000) == 0 )
    {
      _InterlockedOr(a1, 0x40000000u);
    }
    if ( (++v7 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v7);
    }
    else
    {
      _mm_pause();
    }
  }
  if ( v7 )
  {
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v7;
  }
  if ( v5 )
  {
    v9 = __rdtsc();
    EtwSupport = KeGetCurrentPrcb()->EtwSupport;
    v11 = *((unsigned __int8 *)EtwSupport + 272);
    if ( (unsigned __int8)v11 >= 8u )
    {
      ++EtwSupport[69];
    }
    else
    {
      *((_BYTE *)EtwSupport + 272) = v11 + 1;
      v12 = 8LL * v11;
      *(_QWORD *)&EtwSupport[v12 + 4] = v9;
      EtwSupport[v12 + 8] = v9 - v4;
      EtwSupport[v12 + 9] = v7;
      *(_QWORD *)&EtwSupport[v12 + 6] = a1;
      EtwSupport[v12 + 10] = InterruptCount;
      LOBYTE(EtwSupport[v12 + 11]) = 3;
    }
  }
}
