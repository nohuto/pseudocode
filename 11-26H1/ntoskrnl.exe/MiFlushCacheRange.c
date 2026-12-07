/*
 * XREFs of MiFlushCacheRange
 * Callers:
 *     MiHotRemoveHugeRange
 *     MiRemovePhysicalMemory
 * Callees:
 *     KeInvalidateAllCaches
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFlushCacheForAttributeChange
 */

__int64 __fastcall MiFlushCacheRange(__int64 a1, unsigned __int64 a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v6; // rdx

  if ( a2 < (unsigned int)dword_140E2DAF4 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    MiFlushCacheForAttributeChange(a1, a2, 3, 0LL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  else
  {
    ++dword_140E2DAEC;
    KeInvalidateAllCaches();
    return 1LL;
  }
}
