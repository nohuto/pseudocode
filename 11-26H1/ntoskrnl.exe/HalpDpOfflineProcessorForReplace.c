/*
 * XREFs of HalpDpOfflineProcessorForReplace
 * Callers:
 *     HalpDpReplaceTarget
 * Callees:
 *     HalpDisableInterrupts
 *     HalpDpPostReplaceInitialization
 *     HalpInterruptOfflineProcessor
 *     KeSweepLocalCaches
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpDpOfflineProcessorForReplace(__int64 a1)
{
  bool v2; // bp
  unsigned __int8 CurrentIrql; // bl
  __int64 v4; // rcx
  __int64 result; // rax
  unsigned __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = HalpDisableInterrupts();
  CurrentIrql = KeGetCurrentIrql();
  v4 = 1632LL * KeGetPcr()->Prcb.Number;
  v6 = __rdtsc();
  ((void (__fastcall *)(__int64))KeSaveStateForHibernate)(HalpHiberProcState + v4);
  if ( *(_DWORD *)(a1 + 56) < *(_DWORD *)a1 )
  {
    KeSweepLocalCaches();
    HalpInterruptOfflineProcessor((volatile signed __int32 *)(a1 + 56));
  }
  HalpDpPostReplaceInitialization((int *)a1, &v6);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v2 )
  {
    _enable();
  }
  return result;
}
