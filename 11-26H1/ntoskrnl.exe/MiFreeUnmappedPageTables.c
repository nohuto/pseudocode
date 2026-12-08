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
  __int64 *v8; // rbx
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+60h] [rbp+18h] BYREF

  v9.Value = a3;
  v3 = *(_QWORD *)(a1 + 16);
  for ( i = a1; ; a1 = i )
  {
    result = MiUnlinkPageChainHead(a1);
    v8 = result;
    if ( !result )
    {
      break;
    }
    v9.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v8 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( v8[3] < 0 );
    }
    *((_DWORD *)v8 + 8) = v8[4] & 0xFFF8FFFF | 0x60000;
    if ( (*((_BYTE *)v8 + 34) & 7) != 6 )
    {
      MiBadShareCount((__int64)v8);
    }
    v6 = (v8[3] & 0x3FFFFFFFFFFFFFFFLL) - 1;
    v8[3] = v6 ^ (v6 ^ v8[3]) & 0xC000000000000000uLL;
    if ( !v6 && (unsigned int)MiPfnShareCountIsZero((unsigned __int64)v8, 0LL) == 3 )
    {
      ++a2[1];
    }
    _InterlockedAnd64(v8 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  }
  a2[3] += v3;
  *a2 += v3;
  return result;
}
