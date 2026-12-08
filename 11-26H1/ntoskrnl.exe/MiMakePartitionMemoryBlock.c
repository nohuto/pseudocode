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
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // r15
  int v8; // edi
  unsigned __int64 v9; // rbx
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  void *v12; // r14
  _QWORD *v13; // rbx
  _QWORD *i; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-99h] BYREF
  __int128 v19; // [rsp+28h] [rbp-91h]
  __int64 v20; // [rsp+38h] [rbp-81h]
  _BYTE v21[40]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-51h]
  __int64 v23; // [rsp+70h] [rbp-49h]
  _BYTE v24[64]; // [rsp+90h] [rbp-29h] BYREF
  _DWORD *v25; // [rsp+D0h] [rbp+17h]

  v18 = 0LL;
  v20 = 0LL;
  memset_0(v24, 0, 0x48uLL);
  memset_0(v21, 0, 0x48uLL);
  if ( a1 != &MiSystemPartition )
  {
    v2 = (_QWORD *)a1[3];
    v3 = 0LL;
    while ( v2 )
    {
      v3 = v2;
      v2 = (_QWORD *)*v2;
    }
    while ( v3 )
    {
      v4 = (_QWORD *)v3[1];
      v5 = v3;
      if ( v4 )
      {
        v3 = (_QWORD *)v3[1];
        if ( *v4 )
        {
          do
          {
            v3 = (_QWORD *)*v3;
          }
          while ( *v3 );
        }
      }
      else
      {
        do
        {
          v6 = v3;
          v3 = (_QWORD *)(v3[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v3 && (_QWORD *)*v3 != v6 );
      }
      MiActOnPartitionNodePages(v5, 7u, 0, (__int64)v21);
    }
    v7 = v23;
    v8 = 1;
    v19 = 0LL;
    if ( !v23 )
    {
      goto LABEL_33;
    }
    v9 = v22;
    if ( v22 <= 0x7FFFFFFFFFFFFFFLL )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(64LL, 16 * v9 + 16, 1817013581LL, CurrentProcessorColor | 0x80000000);
      v12 = PoolMm;
      if ( PoolMm )
      {
        v25 = PoolMm;
        *PoolMm = v9;
        v13 = 0LL;
        *((_QWORD *)PoolMm + 1) = v7;
        for ( i = (_QWORD *)a1[3]; i; i = (_QWORD *)*i )
        {
          v13 = i;
        }
        while ( v13 )
        {
          v15 = (_QWORD *)v13[1];
          v16 = v13;
          if ( v15 )
          {
            v13 = (_QWORD *)v13[1];
            if ( *v15 )
            {
              do
              {
                v13 = (_QWORD *)*v13;
              }
              while ( *v13 );
            }
          }
          else
          {
            do
            {
              v17 = v13;
              v13 = (_QWORD *)(v13[2] & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v13 && (_QWORD *)*v13 != v17 );
          }
          MiActOnPartitionNodePages(v16, 8u, 0, (__int64)v24);
        }
        *(_QWORD *)&v19 = MiConvertInitialMemoryBlock((__int64)a1, (__int64)v12);
        ExFreePoolWithTag(v12, 0);
        if ( (_QWORD)v19 )
        {
          *((_QWORD *)&v19 + 1) = MiCreateNodeLists((__int64)a1, v19);
          if ( *((_QWORD *)&v19 + 1) )
          {
LABEL_33:
            MiUpdatePartitionMemory((__int64)a1, (__int64)&v18, v8);
            return;
          }
          MiDereferencePageRuns(v19);
          *(_QWORD *)&v19 = 0LL;
        }
      }
    }
    v8 = 0;
    goto LABEL_33;
  }
}
