/*
 * XREFs of MiEmptyCacheSlice
 * Callers:
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeProcessLargePageCache
 * Callees:
 *     MiInitializeLargePfnList
 *     MiSimpleInsertPage
 */

unsigned __int64 __fastcall MiEmptyCacheSlice(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  __int64 v4; // r14
  unsigned __int64 result; // rax
  __int64 v7; // rdi
  char v8; // bl
  __int64 v10; // rax

  v3 = *(unsigned int *)(a3 + 8);
  v4 = a2 + 48;
  MiInitializeLargePfnList(a2);
  result = 0xFFFFDE0000000000uLL;
  v7 = 48LL * *(_QWORD *)a3 - 0x220000000000LL;
  if ( (_DWORD)v3 )
  {
    do
    {
      v8 = -1;
      if ( _BitScanForward64((unsigned __int64 *)&v10, v3) )
      {
        v8 = v10;
      }
      *(_DWORD *)(a3 + 12) = (*(_DWORD *)(a3 + 12) - 1) ^ (*(_DWORD *)(a3 + 12) ^ (*(_DWORD *)(a3 + 12) - 1)) & 0xFFFFFFC0;
      MiSimpleInsertPage(v4, (v7 + 768LL * v8 + 0x220000000000LL) / 48, 2);
      result = (unsigned int)~(1 << v8);
      v3 &= result;
    }
    while ( v3 );
  }
  *(_DWORD *)(a3 + 8) = 0;
  return result;
}
