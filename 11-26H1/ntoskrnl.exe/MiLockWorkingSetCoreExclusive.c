/*
 * XREFs of MiLockWorkingSetCoreExclusive
 * Callers:
 *     MiAgePte
 *     MiAgeTargetedWorkingSet
 *     MiAgeWorkingSet
 *     MiComputeAgingAmount
 *     MiCopyWorkingSetFields
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiLogPageAccess
 *     MiSetVaAgeListEx
 *     MiTrimAllWorkingSets
 *     MmAdjustWorkingSetSizeEx
 *     MmQuerySystemWorkingSetInformation
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall MiLockWorkingSetCoreExclusive(__int64 a1)
{
  int *v1; // rbx
  unsigned int v2; // edi
  int i; // edx

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v1 = (int *)&unk_140E37C00;
  }
  else
  {
    v1 = (int *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v2 = 0;
    if ( _interlockedbittestandset(v1, 0x1Fu) )
    {
      v2 = ExpWaitForSpinLockExclusiveAndAcquire(v1, 0xFFu);
    }
    for ( i = *v1; (*v1 & 0xBFFFFFFF) != 0x80000000; i = *v1 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v1, 0x40000000u);
      }
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v1, 0xFFu);
  }
}
