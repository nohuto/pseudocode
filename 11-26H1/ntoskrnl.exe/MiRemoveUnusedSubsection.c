/*
 * XREFs of MiRemoveUnusedSubsection
 * Callers:
 *     MiDeleteTransitionPte
 *     MiDereferenceControlAreaPfnList
 *     MiIncrementSubsectionViewCount
 *     MiReferenceActiveSubsection
 *     MiReferenceSubsection
 *     MiRestoreTransitionPte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiUnlinkUnusedSubsection
 */

unsigned __int64 __fastcall MiRemoveUnusedSubsection(unsigned int *a1)
{
  __int64 v2; // rdi
  unsigned __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 2112));
  result = MiUnlinkUnusedSubsection(a1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    result = (unsigned int)PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v2 + 2112), retaddr);
    }
  }
  *(_DWORD *)(v2 + 2112) = 0;
  return result;
}
