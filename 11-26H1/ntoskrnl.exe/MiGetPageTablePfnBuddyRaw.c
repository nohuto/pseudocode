/*
 * XREFs of MiGetPageTablePfnBuddyRaw
 * Callers:
 *     MiCapturePfnVm
 *     MiGetPagePrivilege
 *     MiIdentifyPfn
 *     MiLegitimatePageForDriversToMap
 *     MiLockStealUserVm
 *     MiPfnToOwningProcess
 *     MiRecheckCombineVm
 *     MiRestoreTransitionPte
 *     MiSetProbePagesAhead
 *     MiStoreCheckCandidatePage
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     <none>
 */

PEPROCESS __fastcall MiGetPageTablePfnBuddyRaw(__int64 a1)
{
  __int64 v1; // rdx
  PEPROCESS result; // rax

  v1 = *(_QWORD *)a1 >> 1;
  LODWORD(v1) = v1 & 0x7FFFFFFF;
  result = (PEPROCESS)(v1 | ((unsigned __int64)(*(_DWORD *)(a1 + 36) & 0x3FF0000) << 15));
  if ( !result )
  {
    return 0LL;
  }
  if ( (unsigned __int64)&result[-2411209711LL].CpuPartitionList.Blink > 1 )
  {
    return (PEPROCESS)(qword_140E37F50 + 16LL * ((_QWORD)result - 1));
  }
  if ( result == (PEPROCESS)0x10000000001LL )
  {
    if ( PsInitialSystemProcess )
    {
      return PsInitialSystemProcess;
    }
  }
  return result;
}
