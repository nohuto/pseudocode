/*
 * XREFs of MiMakePartitionMemoryBlock
 * Callers:
 *     MiClearPartitionPageBitMap
 *     MiFinishChildPartitionHotAdd
 *     MiInsertPartitionPageNodes
 *     MiPartitionDeleteMemoryNode
 *     MiRebuildPartitionMemoryBlock
 *     MiReturnPartitionPagesToParent
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiConvertInitialMemoryBlock
 *     MiCreateNodeLists
 *     MiDereferencePageRuns
 *     MiUpdatePartitionMemory
 *     MmGetCurrentProcessorColor
 */

void __fastcall MiMakePartitionMemoryBlock(ULONG_PTR *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r15
  int v9; // edi
  unsigned __int64 v10; // rbx
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  void *v13; // r14
  _QWORD *v14; // rbx
  _QWORD *i; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-99h] BYREF
  __int128 v20; // [rsp+28h] [rbp-91h]
  __int64 v21; // [rsp+38h] [rbp-81h]
  _BYTE v22[40]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+70h] [rbp-49h]
  _BYTE v25[64]; // [rsp+90h] [rbp-29h] BYREF
  _DWORD *v26; // [rsp+D0h] [rbp+17h]

  v19 = 0LL;
  v21 = 0LL;
  memset_0(v25, 0, 0x48uLL);
  memset_0(v22, 0, 0x48uLL);
  if ( a1 != &MiSystemPartition )
  {
    v3 = (_QWORD *)a1[3];
    v4 = 0LL;
    while ( v3 )
    {
      v4 = v3;
      v3 = (_QWORD *)*v3;
    }
    while ( v4 )
    {
      v5 = (_QWORD *)v4[1];
      v6 = v4;
      if ( v5 )
      {
        v4 = (_QWORD *)v4[1];
        if ( *v5 )
        {
          do
          {
            v4 = (_QWORD *)*v4;
          }
          while ( *v4 );
        }
      }
      else
      {
        do
        {
          v7 = v4;
          v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v4 && (_QWORD *)*v4 != v7 );
      }
      MiActOnPartitionNodePages(v6, 7u, 0, (__int64)v22);
    }
    v8 = v24;
    v9 = 1;
    v20 = 0LL;
    if ( !v24 )
    {
      goto LABEL_33;
    }
    v10 = v23;
    if ( v23 <= 0x7FFFFFFFFFFFFFFLL )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(v2);
      PoolMm = ExAllocatePoolMm(64LL, 16 * v10 + 16, 1817013581LL, CurrentProcessorColor | 0x80000000);
      v13 = PoolMm;
      if ( PoolMm )
      {
        v26 = PoolMm;
        *PoolMm = v10;
        v14 = 0LL;
        *((_QWORD *)PoolMm + 1) = v8;
        for ( i = (_QWORD *)a1[3]; i; i = (_QWORD *)*i )
        {
          v14 = i;
        }
        while ( v14 )
        {
          v16 = (_QWORD *)v14[1];
          v17 = v14;
          if ( v16 )
          {
            v14 = (_QWORD *)v14[1];
            if ( *v16 )
            {
              do
              {
                v14 = (_QWORD *)*v14;
              }
              while ( *v14 );
            }
          }
          else
          {
            do
            {
              v18 = v14;
              v14 = (_QWORD *)(v14[2] & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v14 && (_QWORD *)*v14 != v18 );
          }
          MiActOnPartitionNodePages(v17, 8u, 0, (__int64)v25);
        }
        *(_QWORD *)&v20 = MiConvertInitialMemoryBlock((__int64)a1, (__int64)v13);
        ExFreePoolWithTag(v13, 0);
        if ( (_QWORD)v20 )
        {
          *((_QWORD *)&v20 + 1) = MiCreateNodeLists((__int64)a1, v20);
          if ( *((_QWORD *)&v20 + 1) )
          {
LABEL_33:
            MiUpdatePartitionMemory((__int64)a1, (__int64)&v19, v9);
            return;
          }
          MiDereferencePageRuns(v20);
          *(_QWORD *)&v20 = 0LL;
        }
      }
    }
    v9 = 0;
    goto LABEL_33;
  }
}
