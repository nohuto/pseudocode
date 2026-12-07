/*
 * XREFs of KiGetSystemAllowedSetsAffinityEx
 * Callers:
 *     KiComputeCpuSetAffinity
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall KiGetSystemAllowedSetsAffinityEx(unsigned __int16 *a1, unsigned __int16 a2, int a3)
{
  unsigned __int16 v3; // r10
  unsigned __int16 result; // ax
  __int64 *v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx

  v3 = a2;
  if ( a2 > a1[1] )
  {
    v3 = a1[1];
  }
  *a1 = v3;
  result = 0;
  if ( v3 )
  {
    v6 = &KiSystemAllowedCpuSets[a3];
    do
    {
      v7 = result++;
      *(_QWORD *)&a1[4 * v7 + 4] = v6[2 * (unsigned int)v7];
    }
    while ( result < v3 );
  }
  for ( ; result < a1[1]; *(_QWORD *)&a1[4 * v8 + 4] = 0LL )
  {
    v8 = result++;
  }
  return result;
}
