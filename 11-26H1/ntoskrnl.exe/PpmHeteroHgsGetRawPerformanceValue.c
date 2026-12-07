/*
 * XREFs of PpmHeteroHgsGetRawPerformanceValue
 * Callers:
 *     PpmHeteroUpdateDynamicScalingFactorsIntel
 * Callees:
 *     KeGetPrcb
 */

__int64 __fastcall PpmHeteroHgsGetRawPerformanceValue(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 Prcb; // rax
  __int64 v3; // rax

  v1 = 0;
  Prcb = KeGetPrcb(a1);
  if ( Prcb )
  {
    v3 = *(_QWORD *)(Prcb + 35560);
    if ( v3 )
    {
      if ( *(_DWORD *)v3 )
      {
        return *(unsigned __int8 *)(v3 + 6);
      }
    }
  }
  return v1;
}
