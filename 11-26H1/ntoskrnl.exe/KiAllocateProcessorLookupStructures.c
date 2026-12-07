/*
 * XREFs of KiAllocateProcessorLookupStructures
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall KiAllocateProcessorLookupStructures(unsigned int a1)
{
  __int64 v1; // rdi
  _OWORD *Pool2; // rax
  void *v3; // rbx
  __int64 result; // rax
  _OWORD *v5; // rdx
  __int64 v6; // r9
  __int128 v7; // xmm1
  _DWORD *v8; // rax
  void *v9; // rcx

  v1 = a1;
  Pool2 = ExAllocatePool2(
            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
            4LL * ((unsigned __int16)KiMaximumGroups << 6),
            '  eK');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = &unk_140F28084;
  v6 = 2LL;
  do
  {
    *Pool2 = *v5;
    Pool2[1] = v5[1];
    Pool2[2] = v5[2];
    Pool2[3] = v5[3];
    Pool2[4] = v5[4];
    Pool2[5] = v5[5];
    Pool2[6] = v5[6];
    v7 = v5[7];
    v5 += 8;
    Pool2[7] = v7;
    Pool2 += 8;
    --v6;
  }
  while ( v6 );
  v8 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 4 * v1, '  eK');
  v9 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  *v8 = KiInitState;
  result = 0LL;
  qword_140F27D28 = v3;
  KiGlobalState = v9;
  return result;
}
