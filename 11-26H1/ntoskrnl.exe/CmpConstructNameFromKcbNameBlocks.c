/*
 * XREFs of CmpConstructNameFromKcbNameBlocks
 * Callers:
 *     CmpConstructName
 *     CmpConstructNameWithStatus
 *     CmpEtwDumpKcb
 *     CmpLogTransactionAbortedWithChildName
 *     CmSetValueKey
 * Callees:
 *     CmpAllocatePool
 *     CmpCopyCompressedName
 *     CmpKeyFullNameLength
 *     memmove
 */

__int64 __fastcall CmpConstructNameFromKcbNameBlocks(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  unsigned __int16 v5; // di
  _WORD *Pool; // rax
  _WORD *v7; // rsi
  __int16 v8; // di
  __int64 v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // rcx
  unsigned __int16 v12; // r9
  __int64 v13; // rax
  unsigned __int16 v14; // di
  unsigned __int16 v15; // bx

  v3 = a1;
  v4 = CmpKeyFullNameLength(a1);
  v5 = v4;
  if ( v4 > 0xFFFF )
  {
    return 3221225485LL;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, v4 + 16LL, 0x624E4D43u);
  v7 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  *Pool = v5;
  Pool[1] = v5;
  v8 = v5 >> 1;
  *((_QWORD *)Pool + 1) = Pool + 8;
  if ( v3 )
  {
    do
    {
      do
      {
        v9 = v3;
        v10 = (__int64 *)(v3 + 72);
        if ( (*(_DWORD *)(v3 + 184) & 0x40000) == 0 )
        {
          break;
        }
        v3 = *v10;
      }
      while ( *v10 );
      v11 = *(_QWORD *)(v9 + 80);
      v12 = *(_WORD *)(v11 + 24);
      if ( (*(_DWORD *)(v11 + 12) & 1) == 0 )
      {
        v12 >>= 1;
      }
      v13 = *((_QWORD *)v7 + 1);
      v14 = v8 - v12;
      v15 = v14;
      if ( (*(_DWORD *)(v11 + 12) & 1) != 0 )
      {
        CmpCopyCompressedName(v13 + 2LL * v14, 2 * v12, v11 + 26, v12);
      }
      else
      {
        memmove((void *)(v13 + 2LL * v14), (const void *)(v11 + 26), 2LL * v12);
      }
      v8 = v14 - 1;
      *(_WORD *)(*((_QWORD *)v7 + 1) + 2LL * (unsigned __int16)(v15 - 1)) = 92;
      v3 = *v10;
    }
    while ( *v10 );
  }
  *a2 = v7;
  return 0LL;
}
