/*
 * XREFs of MiRemoveDecayClusterTimer
 * Callers:
 *     MiDecayNodeNowEmpty
 *     MiUnlinkSingleBatchPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiUnlinkDecayClusterTimer
 */

__int64 __fastcall MiRemoveDecayClusterTimer(__int64 a1)
{
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
  result = HIDWORD(*(_QWORD *)(a1 + 8));
  if ( (result & 1) == 0 )
  {
    *(_QWORD *)(a1 + 8) |= 0x100000000uLL;
    result = MiUnlinkDecayClusterTimer(a1);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    result = (unsigned int)PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E34B90, retaddr);
    }
  }
  dword_140E34B90 = 0;
  return result;
}
