/*
 * XREFs of HvpViewMapTouchPages
 * Callers:
 *     HvpMappedViewConvertRegionFromLockedToCOWByPolicy
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     HvpViewMapMakeViewRangeValid
 * Callees:
 *     HvpInpageErrorFilter
 */

__int64 __fastcall HvpViewMapTouchPages(_BYTE *a1, __int64 a2, char a3)
{
  _BYTE *v3; // r9

  v3 = &a1[a2];
  while ( a1 < v3 )
  {
    if ( a3 )
    {
      *a1 = *a1;
    }
    a1 += 4096;
  }
  return 0LL;
}
