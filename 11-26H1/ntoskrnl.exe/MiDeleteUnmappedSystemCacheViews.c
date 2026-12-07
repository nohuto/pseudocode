/*
 * XREFs of MiDeleteUnmappedSystemCacheViews
 * Callers:
 *     MiDeletePartitionResources
 *     MiReduceSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetSystemCacheRegionsToFree
 *     MiIssueFlushTbEntire
 *     MiRebalanceSystemCacheFreedViews
 *     MiReturnSystemCacheRegionsToKva
 */

void __fastcall MiDeleteUnmappedSystemCacheViews(__int64 a1)
{
  LONG *v2; // rdi
  KIRQL v3; // si
  __int64 v4; // rdx
  int v5; // ecx
  signed __int32 v6[8]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[1] = v7;
  v2 = (LONG *)(a1 + 2752);
  v7[0] = v7;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2752));
  _InterlockedOr(v6, 0);
  MiRebalanceSystemCacheFreedViews(a1, KiTbFlushTimeStamp, 0);
  v4 = a1 + 2560;
  v5 = 0;
  while ( !*(_QWORD *)(v4 + 16) )
  {
    v4 += 32LL;
    if ( (unsigned int)++v5 >= 4 )
    {
      if ( v5 == 4 )
      {
        goto LABEL_6;
      }
      break;
    }
  }
  MiIssueFlushTbEntire(2, 2);
  MiRebalanceSystemCacheFreedViews(a1, 0, 1);
LABEL_6:
  MiGetSystemCacheRegionsToFree(a1, v7);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v3);
  }
  if ( v7[0] != v7 )
  {
    MiReturnSystemCacheRegionsToKva(a1, v7);
  }
}
