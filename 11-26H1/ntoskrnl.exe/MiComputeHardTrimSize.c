/*
 * XREFs of MiComputeHardTrimSize
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiComputeHardAgingPercent
 *     MiForcedTrim
 *     MiTrimWorkingSet
 *     MiUpdateAgeDistribution
 *     MiWalkAllHardLimitWorkingSets
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeHardTrimSize(unsigned __int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  if ( a1 < 0x64 )
  {
    return a1 - 1;
  }
  v5 = a1 - a2 * (a1 / 0x64);
  v6 = (unsigned __int64)a3 << 8;
  if ( v5 <= v6 )
  {
    v6 = v5;
  }
  return a1 - v6;
}
