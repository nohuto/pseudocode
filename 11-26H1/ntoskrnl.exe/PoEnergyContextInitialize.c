/*
 * XREFs of PoEnergyContextInitialize
 * Callers:
 *     PopEtInit
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall PoEnergyContextInitialize(_QWORD *a1)
{
  __int64 result; // rax

  a1[56] = 0LL;
  result = PopEtGlobals;
  a1[55] = 0LL;
  if ( result )
  {
    result += 792LL;
    a1[57] = result;
  }
  return result;
}
