/*
 * XREFs of ArbSortArbitrationList @ 0x1400976D4
 * Callers:
 *     ArbTestAllocation @ 0x140097580 (ArbTestAllocation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ArbSortArbitrationList(__int64 **a1)
{
  __int64 *v2; // rdx
  char v3; // cl
  __int64 *v5; // r8
  __int64 **v6; // rcx
  __int64 v7; // rax

  do
  {
    v2 = *a1;
    v3 = 1;
    if ( *a1 == (__int64 *)a1 )
      break;
    do
    {
      v5 = (__int64 *)*v2;
      if ( (__int64 **)*v2 == a1 )
        break;
      if ( v2[6] > v5[6] )
      {
        v6 = (__int64 **)v2[1];
        v7 = *v5;
        *v6 = v5;
        *(_QWORD *)(v7 + 8) = v2;
        *v2 = v7;
        v2[1] = (__int64)v5;
        v5[1] = (__int64)v6;
        v3 = 0;
        *v5 = (__int64)v2;
      }
      v2 = (__int64 *)*v2;
    }
    while ( v2 != (__int64 *)a1 );
  }
  while ( !v3 );
  return 0LL;
}
