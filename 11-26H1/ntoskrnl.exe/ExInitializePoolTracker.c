/*
 * XREFs of ExInitializePoolTracker
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     ExGenRandom
 *     ExpInitializePoolTrackerTable
 *     ExpInsertPoolTracker
 *     ExpSeedHotTags
 */

__int64 ExInitializePoolTracker()
{
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rax
  unsigned int v5; // eax
  int v7; // ecx
  int v8; // ecx
  __int64 result; // rax
  int v10; // ecx

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = ((unsigned __int64)SharedUserData.SystemTime.LowPart << 32) ^ SharedUserData.SystemTime.High1Time ^ CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls ^ __rdtsc();
  v2 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  v3 = v2 | (unsigned int)ExGenRandom(0);
  if ( v3 == v1 )
  {
    v4 = 1LL;
  }
  else
  {
    v4 = v1 ^ v3;
  }
  ExpPoolQuotaCookie = v4;
  v5 = KeLargestCacheLine;
  if ( _BitScanReverse((unsigned int *)&v7, KeLargestCacheLine) )
  {
    v5 = 1 << v7;
  }
  if ( v5 < 0x10 )
  {
    ExpCacheLineSize = 16;
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  v10 = 4096;
  if ( v5 <= 0x1000 )
  {
    ExpCacheLineSize = v5;
    v10 = v5;
    if ( v5 <= 0x10 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    ExpCacheLineSize = 4096;
  }
  v8 = v10 - 16;
LABEL_9:
  ExpCacheAlignExtra = v8;
  result = ExpInitializePoolTrackerTable();
  if ( (int)result >= 0 )
  {
    ExPoolTagTables = (void *)PoolTrackTable;
    ExpSeedHotTags();
    ExpTaggedPoolLock = 0LL;
    ExpInsertPoolTracker(0x6C6F6F50u, (80 * PoolTrackTableSize + 4095) & 0xFFFFFFFFFFFFF000uLL, 64LL, PoolTrackTable);
    return 0LL;
  }
  return result;
}
