/*
 * XREFs of PspAllocStorage
 * Callers:
 *     PspCreateSilo
 *     PspInitializeSiloStructures
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PspAllocStorage(_QWORD *a1)
{
  _QWORD *Pool2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x240uLL, 'tSsP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v3 = 0LL;
  do
  {
    v4 = v3++;
    v4 *= 2LL;
    Pool2[v4] = 0LL;
    Pool2[v4 + 1] = 0LL;
  }
  while ( v3 != 32 );
  Pool2[64] = 0LL;
  result = 0LL;
  *a1 = Pool2;
  return result;
}
