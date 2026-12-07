/*
 * XREFs of MiInitializeCombining
 * Callers:
 *     MiInitializePartition
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeCombining(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 17664);
  *a2 = a1;
  if ( !*(_QWORD *)(a1 + 17664) )
  {
    *(_QWORD *)(a1 + 17672) = v2;
    *v2 = v2;
  }
  v3 = 0LL;
  a2[10] = a2 + 9;
  a2[9] = a2 + 9;
  do
  {
    v4 = v3++;
    result = 2 * v4;
    a2[result + 12] = 0LL;
    LODWORD(a2[result + 13]) = 0;
  }
  while ( v3 != 16 );
  return result;
}
