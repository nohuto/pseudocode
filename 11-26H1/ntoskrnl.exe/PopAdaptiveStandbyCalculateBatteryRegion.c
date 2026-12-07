/*
 * XREFs of PopAdaptiveStandbyCalculateBatteryRegion
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbySessionStart
 * Callees:
 *     <none>
 */

__int64 __fastcall PopAdaptiveStandbyCalculateBatteryRegion(int a1)
{
  __int64 v1; // r8
  __int64 result; // rax

  v1 = 0LL;
  do
  {
    if ( a1 > *((_DWORD *)&PopAdaptiveStandbyRegions + 5 * v1) )
    {
      break;
    }
    v1 = (unsigned int)(v1 + 1);
  }
  while ( (unsigned int)v1 < 3 );
  result = 2LL;
  if ( (unsigned int)v1 < 2 )
  {
    return (unsigned int)v1;
  }
  return result;
}
