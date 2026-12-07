/*
 * XREFs of PopDefaultPolicy
 * Callers:
 *     PoInitSystem
 *     PopResetCurrentPolicies
 * Callees:
 *     memset_0
 */

__int64 __fastcall PopDefaultPolicy(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  memset_0(a1, 0, 0xE8uLL);
  a1[18] = 4;
  *a1 = 1;
  a1[10] = 1;
  v2 = 0LL;
  a1[23] = 1;
  a1[17] = 2;
  a1[19] = 2;
  do
  {
    result = 3 * v2++;
    a1[2 * result + 29] = 2;
  }
  while ( v2 != 4 );
  *((_QWORD *)a1 + 1) = 0LL;
  a1[1] = 6;
  *(_QWORD *)(a1 + 5) = 0LL;
  a1[4] = 2;
  *((_QWORD *)a1 + 4) = 0LL;
  a1[7] = 0;
  return result;
}
