/*
 * XREFs of EQoSpGetPolicyProfile @ 0x14025C5D4
 * Callers:
 *     EQoSpNetRateControlSet @ 0x14025C778 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall EQoSpGetPolicyProfile(unsigned int *a1, __int16 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 i; // r8
  __int64 v4; // rax

  v2 = *(_QWORD *)a1;
  for ( i = *(_QWORD *)a1 + *(_QWORD *)(*(_QWORD *)a1 + 72LL); i; i = v4 + v2 )
  {
    if ( i < v2 || i - v2 > a1[2] )
      return 0LL;
    if ( *(_WORD *)i == a2 )
      return i;
    v4 = *(_QWORD *)(i + 8);
    if ( !v4 )
      return 0LL;
  }
  return i;
}
