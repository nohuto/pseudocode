/*
 * XREFs of PopGetLegacyPowerRequestFlags
 * Callers:
 *     NtSetThreadExecutionState
 *     PoRegisterSystemState
 * Callees:
 *     <none>
 */

__int64 __fastcall PopGetLegacyPowerRequestFlags(_DWORD *a1, int a2, int *a3)
{
  int v3; // eax
  int v4; // r10d
  unsigned int v5; // r9d

  v3 = 0x80000000;
  if ( a1 )
  {
    v4 = a1[10];
    v5 = -2147483646;
    if ( !v4 )
    {
      v5 = 0x80000000;
    }
    if ( a1[11] )
    {
      v5 = -2147483645;
      if ( !v4 )
      {
        v5 = -2147483647;
      }
    }
    v3 = v5 | 0x40;
    if ( !a1[12] )
    {
      v3 = v5;
    }
    LODWORD(a1) = (a2 ^ v3) & 0x7FFFFFFF;
  }
  if ( a3 )
  {
    *a3 = v3;
  }
  return (unsigned int)a1;
}
