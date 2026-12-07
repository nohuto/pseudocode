/*
 * XREFs of SymCryptScsTableStoreC
 * Callers:
 *     SymCryptScsTableStore
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptScsTableStoreC(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned __int64 v4; // r9
  unsigned int v5; // r10d
  __int64 i; // rcx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 12);
  v4 = *(_QWORD *)(a1 + 16) + 32 * (a2 & 3u) + (unsigned __int64)(v3 * (a2 & 0xFFFFFFFC));
  v5 = v3 >> 5;
  do
  {
    for ( i = 0LL; i != 4; ++i )
    {
      result = *(_QWORD *)(a3 + 8 * i);
      *(_QWORD *)(v4 + 8 * i) = result;
    }
    v4 += 128LL;
    a3 += 32LL;
    --v5;
  }
  while ( v5 );
  return result;
}
