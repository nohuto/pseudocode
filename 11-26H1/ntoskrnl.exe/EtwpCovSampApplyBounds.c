/*
 * XREFs of EtwpCovSampApplyBounds
 * Callers:
 *     EtwpSetCoverageSamplerInformation
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EtwpCovSampApplyBounds(unsigned int *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // eax
  unsigned int v6; // edx
  BOOL v7; // ecx

  v4 = *a1;
  if ( !*a1 )
  {
    v4 = a2;
  }
  v6 = v4;
  if ( v4 < a3 )
  {
    v6 = a3;
  }
  v7 = v4 < a3;
  if ( v6 > a4 )
  {
    v7 = 1;
    v6 = a4;
  }
  *a1 = v6;
  return v7;
}
