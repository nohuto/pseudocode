/*
 * XREFs of MiFreeUnmappedPageTables
 * Callers:
 *     MiDeleteSystemPageTableTail
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiPfnShareCountIsZero
 *     MiUnlinkPageChainHead
 */

__int64 *__fastcall MiFreeUnmappedPageTables(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 i; // rbp
  __int64 v6; // rax
  __int64 *result; // rax
  unsigned __int64 v8; // rbx
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *(_QWORD *)(a1 + 16);
  for ( i = a1; ; a1 = i )
  {
    result = MiUnlinkPageChainHead(a1);
    v8 = (unsigned __int64)result;
    if ( !result )
    {
      break;
    }
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFF8FFFF | 0x60000;
    if ( (*(_BYTE *)(v8 + 34) & 7) != 6 )
    {
      MiBadShareCount(v8);
    }
    v6 = (*(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v8 + 24) = v6 ^ (v6 ^ *(_QWORD *)(v8 + 24)) & 0xC000000000000000uLL;
    if ( !v6 && (unsigned int)MiPfnShareCountIsZero(v8, 0LL) == 3 )
    {
      ++a2[1];
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  a2[3] += v3;
  *a2 += v3;
  return result;
}
