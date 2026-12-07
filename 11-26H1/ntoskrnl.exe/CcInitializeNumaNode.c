/*
 * XREFs of CcInitializeNumaNode
 * Callers:
 *     CcInitializePartition
 * Callees:
 *     CcDeleteNumaNode
 *     DbgPrintEx
 *     ExAllocatePoolWithTagFromNode
 *     memset_0
 */

char __fastcall CcInitializeNumaNode(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // r15
  _DWORD *v8; // r14
  _DWORD *v9; // r12
  char v10; // si
  unsigned int v11; // ebp
  unsigned int v12; // r13d
  _DWORD *PoolWithTagFromNode; // rax
  unsigned int v14; // ebp
  _DWORD *v15; // rax
  unsigned int v16; // ebp
  _DWORD *v17; // rax
  _QWORD *v18; // rax
  int v19; // ecx

  memset_0(a2, 0, 0x190uLL);
  a2[6] = a4;
  v7 = a2 + 8;
  *a2 = 26215158;
  v8 = a2 + 14;
  *((_QWORD *)a2 + 1) = a1;
  v9 = a2 + 34;
  v10 = 1;
  a2[1] = 1;
  v11 = 0;
  *((_QWORD *)a2 + 5) = a2 + 8;
  *((_QWORD *)a2 + 4) = a2 + 8;
  v12 = a4 | 0x80000000;
  *((_QWORD *)a2 + 8) = a2 + 14;
  *((_QWORD *)a2 + 7) = a2 + 14;
  *((_QWORD *)a2 + 10) = a2 + 18;
  *((_QWORD *)a2 + 9) = a2 + 18;
  *((_QWORD *)a2 + 12) = a2 + 22;
  *((_QWORD *)a2 + 11) = a2 + 22;
  *((_QWORD *)a2 + 14) = a2 + 26;
  *((_QWORD *)a2 + 13) = a2 + 26;
  *((_QWORD *)a2 + 18) = a2 + 34;
  *((_QWORD *)a2 + 17) = a2 + 34;
  *((_QWORD *)a2 + 16) = a2 + 30;
  *((_QWORD *)a2 + 15) = a2 + 30;
  *((_QWORD *)a2 + 21) = a2 + 40;
  *((_QWORD *)a2 + 20) = a2 + 40;
  while ( v11 < *(_DWORD *)(a1 + 840) )
  {
    PoolWithTagFromNode = ExAllocatePoolWithTagFromNode((__int64)v6, 0x50uLL, 0x71576343u, v12);
    if ( !PoolWithTagFromNode )
    {
LABEL_16:
      v10 = 0;
      CcDeleteNumaNode((__int64)a2);
      return v10;
    }
    PoolWithTagFromNode[8] = 1;
    *((_QWORD *)PoolWithTagFromNode + 7) = a1;
    *((_QWORD *)PoolWithTagFromNode + 8) = 0LL;
    *((_QWORD *)PoolWithTagFromNode + 9) = a2;
    PoolWithTagFromNode[10] = v11;
    PoolWithTagFromNode[9] = -1;
    *((_QWORD *)PoolWithTagFromNode + 2) = CcWorkerThread;
    *((_QWORD *)PoolWithTagFromNode + 3) = PoolWithTagFromNode;
    *(_QWORD *)PoolWithTagFromNode = 0LL;
    v6 = (_QWORD *)*((_QWORD *)a2 + 8);
    if ( (_DWORD *)*v6 != v8 )
    {
      goto LABEL_18;
    }
    *(_QWORD *)PoolWithTagFromNode = v8;
    ++v11;
    *((_QWORD *)PoolWithTagFromNode + 1) = v6;
    *v6 = PoolWithTagFromNode;
    *((_QWORD *)a2 + 8) = PoolWithTagFromNode;
  }
  v14 = 0;
  while ( v14 < *(_DWORD *)(a1 + 864) )
  {
    v15 = ExAllocatePoolWithTagFromNode((__int64)v6, 0x50uLL, 0x71576343u, v12);
    if ( !v15 )
    {
      goto LABEL_16;
    }
    v15[8] = 2;
    *((_QWORD *)v15 + 7) = a1;
    *((_QWORD *)v15 + 8) = 0LL;
    *((_QWORD *)v15 + 9) = a2;
    v15[10] = v14;
    v15[9] = -1;
    *((_QWORD *)v15 + 2) = CcWorkerThread;
    *((_QWORD *)v15 + 3) = v15;
    *(_QWORD *)v15 = 0LL;
    v6 = (_QWORD *)*((_QWORD *)a2 + 18);
    if ( (_DWORD *)*v6 != v9 )
    {
      goto LABEL_18;
    }
    *(_QWORD *)v15 = v9;
    ++v14;
    *((_QWORD *)v15 + 1) = v6;
    *v6 = v15;
    *((_QWORD *)a2 + 18) = v15;
  }
  v16 = 0;
  while ( v16 < *(_DWORD *)(a1 + 868) )
  {
    v17 = ExAllocatePoolWithTagFromNode((__int64)v6, 0x50uLL, 0x71576343u, v12);
    if ( !v17 )
    {
      goto LABEL_16;
    }
    v17[8] = 5;
    *((_QWORD *)v17 + 7) = a1;
    *((_QWORD *)v17 + 8) = 0LL;
    *((_QWORD *)v17 + 9) = a2;
    v17[10] = v16;
    v17[9] = -1;
    *((_QWORD *)v17 + 2) = CcCachemapUninitWorkerThread;
    *((_QWORD *)v17 + 3) = v17;
    *(_QWORD *)v17 = 0LL;
    v6 = (_QWORD *)*((_QWORD *)a2 + 21);
    if ( (_DWORD *)*v6 != a2 + 40 )
    {
      goto LABEL_18;
    }
    *(_QWORD *)v17 = a2 + 40;
    ++v16;
    *((_QWORD *)v17 + 1) = v6;
    *v6 = v17;
    *((_QWORD *)a2 + 21) = v17;
  }
  v18 = *(_QWORD **)(a1 + 24);
  if ( *v18 != a1 + 16 )
  {
LABEL_18:
    __fastfail(3u);
  }
  *v7 = a1 + 16;
  v19 = CcNumberNumaNodes;
  *((_QWORD *)a2 + 5) = v18;
  *v18 = v7;
  *(_QWORD *)(a1 + 24) = v7;
  *(_QWORD *)(a1 + 8LL * a4 + 128) = a2;
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcInitializeNumaNode: Initialized NumaNode=%p(id:%lu %% #nodes:%lu), Partition=%p \n",
    a2,
    a4,
    v19,
    (const void *)a1);
  return v10;
}
