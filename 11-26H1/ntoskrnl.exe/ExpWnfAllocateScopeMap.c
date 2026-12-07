/*
 * XREFs of ExpWnfAllocateScopeMap
 * Callers:
 *     ExpWnfResolveScopeInstance
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall ExpWnfAllocateScopeMap(_QWORD *a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rbx
  unsigned int v5; // edx
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, ' fnW');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2 + 1, 0, 0xACuLL);
  v5 = 0;
  *v3 = 11536641;
  do
  {
    v6 = (int)v5++;
    v7 = 3 * v6;
    v8 = &v3[6 * v6 + 10];
    *(_QWORD *)&v3[2 * v7 + 12] = v8;
    *v8 = v8;
    *(_QWORD *)&v3[2 * v7 + 8] = 0LL;
  }
  while ( v5 < 6 );
  *a1 = v3;
  return 0LL;
}
