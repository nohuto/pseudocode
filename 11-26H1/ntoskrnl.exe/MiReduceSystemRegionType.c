/*
 * XREFs of MiReduceSystemRegionType
 * Callers:
 *     MiExpandPtes
 *     MiMakeSystemRangeAvailable
 *     MiObtainDynamicVa
 *     MiSplitBitmapPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReduceSystemRegionType(unsigned int a1)
{
  if ( a1 == 12 )
  {
    return 8;
  }
  else if ( a1 == 10 )
  {
    return 6;
  }
  return a1;
}
