/*
 * XREFs of EQoSpInitializePolicyObjectHeader @ 0x14025C620
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x14025C378 (EQoSpAllocateAndInitializePolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpInitializePolicyObjectHeader(__int64 a1, __int64 a2, __int16 a3)
{
  __int16 v3; // ax
  __int64 v4; // r8

  *(_WORD *)a2 = a3;
  if ( a3 == 2001 )
  {
    v4 = 24LL;
    v3 = 24;
  }
  else
  {
    v3 = 40;
    v4 = 40LL;
  }
  *(_WORD *)(a2 + 2) = v3;
  *(_QWORD *)(a2 + 8) = a2 + v4 - a1;
  return v4 + a2;
}
