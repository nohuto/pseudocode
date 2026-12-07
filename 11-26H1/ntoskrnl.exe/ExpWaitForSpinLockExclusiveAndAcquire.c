/*
 * XREFs of ExpWaitForSpinLockExclusiveAndAcquire
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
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
 *     HvlNotifyLongSpinWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpWaitForSpinLockExclusiveAndAcquire(int *a1, unsigned __int8 CurrentIrql)
{
  unsigned int v4; // esi
  int v5; // eax
  __int64 i; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx

  v4 = 0;
  do
  {
    _m_prefetchw(a1);
    v5 = *a1;
    while ( *a1 < 0 )
    {
      if ( (v5 & 0x40000000) == 0 )
      {
        _InterlockedOr(a1, 0x40000000u);
      }
      if ( CurrentIrql != 0xFF )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( (++v4 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_28:
          HvlNotifyLongSpinWait(v4);
          goto LABEL_11;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v8 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v8 + 35) & 1) != 0 )
          {
            v9 = *(_QWORD *)(v8 + 36728);
            if ( !v9 || !*(_BYTE *)(v9 + 65) || !*(_BYTE *)(v9 + 64) )
            {
              goto LABEL_28;
            }
          }
        }
      }
      _mm_pause();
LABEL_11:
      if ( CurrentIrql != 0xFF )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
      }
      v5 = *a1;
    }
  }
  while ( _interlockedbittestandset(a1, 0x1Fu) );
  return v4;
}
