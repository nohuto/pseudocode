/*
 * XREFs of ExpResizeBigPageTable
 * Callers:
 *     ExpAddTagForBigPages
 * Callees:
 *     ExAllocateHeapPages
 *     ExpInsertPoolTracker
 *     memset_0
 */

__int64 __fastcall ExpResizeBigPageTable(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  _QWORD *v8; // r15
  unsigned __int64 v9; // rbp
  char *HeapPages; // rax
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // r9d
  _QWORD *v15; // rdx
  __int64 v16; // r10
  unsigned int v17; // ecx
  __int64 v18; // r9
  int v19; // eax
  unsigned int v21; // ecx
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // ecx

  v3 = PoolBigPageTableSize;
  *a3 = 0LL;
  if ( v3 )
  {
    v5 = 2 * v3;
    if ( 2 * v3 <= v3 )
    {
      return 0LL;
    }
    if ( v5 > 0x7FFFFFFFFFFFFFFLL )
    {
      return 0LL;
    }
    v7 = v3 << 6;
    v6 = (v3 << 6) + 4095;
    if ( v3 << 6 >= v6 )
    {
      return 0LL;
    }
  }
  else
  {
    v5 = 512LL;
    v6 = 20479LL;
    v7 = 0x4000LL;
  }
  v8 = PoolBigPageTable;
  v9 = v6 & 0xFFFFFFFFFFFFF000uLL;
  HeapPages = ExAllocateHeapPages(a1, v9);
  v11 = (unsigned __int64)HeapPages;
  if ( !HeapPages )
  {
    return 0LL;
  }
  memset_0(HeapPages, 0, v9);
  v12 = (_QWORD *)v11;
  do
  {
    *v12 = 1LL;
    v12 += 4;
  }
  while ( v12 != (_QWORD *)(v7 + v11) );
  v13 = 4 * v3;
  v14 = v5 - 1;
  v15 = v8;
  if ( v13 * 8 )
  {
    do
    {
      v16 = v5;
      if ( (*v15 & 1) == 0 )
      {
        v21 = v14 & ((40543 * (*v15 >> 12)) ^ ((unsigned __int64)(40543LL * (*v15 >> 12)) >> 32));
        if ( (*(_BYTE *)(v11 + 32LL * v21) & 1) == 0 )
        {
          do
          {
            v23 = v21 + 1;
            v24 = 0LL;
            if ( v23 <= v14 )
            {
              v24 = v23;
            }
            v21 = v24;
          }
          while ( (*(_BYTE *)(v11 + 32 * v24) & 1) == 0 );
          v21 = v24;
        }
        v22 = 32LL * v21;
        *(_OWORD *)(v11 + v22) = *(_OWORD *)v15;
        *(_OWORD *)(v11 + v22 + 16) = *((_OWORD *)v15 + 1);
      }
      v15 += 4;
    }
    while ( v15 != &v8[v13] );
  }
  else
  {
    v16 = v5;
  }
  v17 = v14 & (((40543 * (v11 >> 12)) >> 32) ^ (40543 * (v11 >> 12)));
  if ( (*(_QWORD *)(32LL * v17 + v11) & 1) == 0 )
  {
    do
    {
      v25 = 0LL;
      v26 = v17 + 1;
      if ( v26 <= v14 )
      {
        v25 = v26;
      }
      v17 = v25;
    }
    while ( (*(_QWORD *)(32 * v25 + v11) & 1) == 0 );
    v17 = v25;
  }
  v18 = 32LL * v17;
  strcpy((char *)(v18 + v11 + 8), "Pool");
  *(_QWORD *)(v18 + v11) = v11;
  v19 = *(_DWORD *)(v18 + v11 + 12);
  *(_QWORD *)(v18 + v11 + 16) = v9;
  *(_DWORD *)(v18 + v11 + 12) = (unsigned __int8)v19 | 0x4000;
  _InterlockedAdd(&ExpPoolBigEntriesInUse, 1u);
  PoolBigPageTable = (void *)v11;
  PoolBigPageTableSize = v16;
  ExpInsertPoolTracker(0x6C6F6F50u, v9, 64LL, v11);
  if ( v8 )
  {
    *v8 = 0LL;
  }
  *a3 = v8;
  return 1LL;
}
