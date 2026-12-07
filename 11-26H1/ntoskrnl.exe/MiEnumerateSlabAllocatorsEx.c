/*
 * XREFs of MiEnumerateSlabAllocatorsEx
 * Callers:
 *     MiChangeSlabIdentitiesDpc
 *     MiDefragmentAllSlabAllocators
 *     MiDefragmentSlabWorker
 *     MiDeletePartitionSlabState
 *     MiDeletePendingSlabIdentities
 *     MiDemoteSlabEntriesDpc
 *     MiDetermineDefragmentSlabIdentity
 *     MiEstablishDefragSlabEntries
 *     MiFindDefragmentSlabEntries
 *     MiInitNucleus
 *     MiLockMemoryLists
 *     MiLockUnlockSlabContextsForDefrag
 *     MiLogPeriodicTelemetry
 *     MiUpdateSlabContextSlabSize
 *     MmUpdateSlabRangeType
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiEnumerateSlabAllocatorsEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned __int64 v5; // rbx
  unsigned int v6; // r15d
  unsigned __int64 v9; // rsi
  __int64 v11; // rbp
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  if ( a5 != 9 )
  {
    v6 = a5;
  }
  if ( a4 == -1 )
  {
    v9 = v5 + 56320LL * (unsigned __int16)KeNumberNodes;
  }
  else
  {
    v5 += 56320LL * a4;
    v9 = v5 + 56320;
  }
LABEL_5:
  if ( v5 >= v9 )
  {
    return 0LL;
  }
  v11 = 16840LL;
  v12 = 232LL * v6;
  v13 = v5 + v12 + 14752;
  if ( a5 != 9 )
  {
    v11 = 14984LL;
  }
  v14 = v12 + v5 + v11;
  while ( 1 )
  {
    if ( v13 >= v14 )
    {
      v5 += 56320LL;
      goto LABEL_5;
    }
    if ( (unsigned int)guard_dispatch_icall_no_overrides(a1, v13, a3) )
    {
      return 1LL;
    }
    v13 += 232LL;
  }
}
