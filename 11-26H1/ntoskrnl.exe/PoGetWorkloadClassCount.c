/*
 * XREFs of PoGetWorkloadClassCount
 * Callers:
 *     KiInitializeWpsWorkloadClasses
 *     PpmHeteroInitializeAmdWpsSupport
 *     PpmHeteroInitializeIntelWpsSupport
 * Callees:
 *     PpmHeteroGetWorkloadClassCountAMD64
 */

char __fastcall PoGetWorkloadClassCount(int *a1)
{
  char result; // al
  int *v2; // r10
  int v3; // r11d

  result = 0;
  v2 = a1;
  if ( a1 )
  {
    v3 = 1;
    *a1 = 1;
    if ( !PpmHeteroHgsThreadDisabled )
    {
      if ( (PpmWpsSimulationOverride & 1) != 0 )
      {
        *a1 = ((unsigned __int64)PpmWpsSimulationOverride >> 52) & 0xF;
        result = 1;
      }
      else
      {
        result = PpmHeteroGetWorkloadClassCountAMD64(a1);
      }
      if ( (unsigned int)(*v2 - v3) > 7 )
      {
        *v2 = v3;
        return 0;
      }
    }
  }
  return result;
}
