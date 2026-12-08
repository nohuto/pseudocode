/*
 * XREFs of MiRemoveUnusedSegment
 * Callers:
 *     MiAttemptSectionDelete
 *     MiComputeDataFlushRange
 *     MiEntireSubsectionIsPurged
 *     MiIncrementModifiedWriteCount
 *     MiPrepareSegmentForDeletion
 *     MiReferenceActiveControlArea
 *     MiReferenceControlArea
 *     MiSetDeleteOnClose
 *     MmGetImageFileSignatureInformation
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiUnlinkUnusedControlArea
 */

__int64 __fastcall MiRemoveUnusedSegment(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  result = *(unsigned int *)(a1 + 56);
  if ( (result & 0x40000000) != 0 )
  {
    v3 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
    result = MiUnlinkUnusedControlArea(a1);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      *(_DWORD *)(v3 + 2112) = 0;
    }
    else
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v3 + 2112), retaddr);
    }
  }
  return result;
}
