/*
 * XREFs of ExHeapLookasideRebalance
 * Callers:
 *     ?ExpLookasideMgrGeneralWorkerRoutine@@YAXPEAU_EXP_LOOKASIDE_MGR_WORKER@@@Z
 * Callees:
 *     ExpPoolMgrScheduleLookasideRebalance
 *     RtlpDynamicLookasideRebalance
 */

void ExHeapLookasideRebalance()
{
  unsigned int i; // ebx
  __int64 j; // rdi

  for ( i = 0; i < dword_140E6C3B4; ++i )
  {
    for ( j = 0LL; j != 2; ++j )
    {
      RtlpDynamicLookasideRebalance((__int64 *)&unk_140E6C400 + 1048 * i + 520 * j);
    }
  }
  ExpPoolMgrScheduleLookasideRebalance((__int64)&dword_140E6C320);
}
