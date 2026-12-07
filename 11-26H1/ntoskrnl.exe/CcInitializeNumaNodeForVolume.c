/*
 * XREFs of CcInitializeNumaNodeForVolume
 * Callers:
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     CcDeleteNumaNode
 *     DbgPrintEx
 *     ExAllocatePoolWithTagFromNode
 *     memset_0
 */

char __fastcall CcInitializeNumaNodeForVolume(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // r14
  _DWORD *v8; // r15
  _DWORD *v9; // r13
  unsigned int v10; // ebp
  unsigned int v11; // r12d
  char v12; // si
  _QWORD *PoolWithTagFromNode; // rax
  unsigned int v15; // ebp
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  unsigned int v18; // ebp
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax

  memset_0(a2, 0, 0x190uLL);
  v7 = a2 + 8;
  *a2 = 26215158;
  v8 = a2 + 14;
  a2[1] = 2;
  v9 = a2 + 34;
  *((_QWORD *)a2 + 2) = a1;
  v10 = 0;
  *((_QWORD *)a2 + 1) = *(_QWORD *)(a1 + 32);
  a2[6] = a4;
  *((_QWORD *)a2 + 5) = a2 + 8;
  v11 = a4 | 0x80000000;
  *((_QWORD *)a2 + 4) = a2 + 8;
  v12 = 1;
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
  *((_QWORD *)a2 + 37) = a2 + 72;
  *((_QWORD *)a2 + 36) = a2 + 72;
  *((_QWORD *)a2 + 46) = a2 + 90;
  *((_QWORD *)a2 + 45) = a2 + 90;
  *((_QWORD *)a2 + 40) = a2 + 78;
  *((_QWORD *)a2 + 39) = a2 + 78;
  *((_QWORD *)a2 + 49) = a2 + 96;
  *((_QWORD *)a2 + 48) = a2 + 96;
  while ( v10 < *(_DWORD *)(a1 + 776) )
  {
    PoolWithTagFromNode = ExAllocatePoolWithTagFromNode((__int64)v6, 0x50uLL, 0x71576343u, v11);
    v6 = PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
LABEL_4:
      v12 = 0;
      CcDeleteNumaNode((__int64)a2);
      return v12;
    }
    *((_DWORD *)PoolWithTagFromNode + 8) = 1;
    PoolWithTagFromNode[7] = *(_QWORD *)(a1 + 32);
    PoolWithTagFromNode[8] = a1;
    PoolWithTagFromNode[9] = a2;
    *((_DWORD *)PoolWithTagFromNode + 10) = v10;
    *((_DWORD *)PoolWithTagFromNode + 9) = -1;
    PoolWithTagFromNode[2] = CcWorkerThread;
    PoolWithTagFromNode[3] = PoolWithTagFromNode;
    *PoolWithTagFromNode = 0LL;
    v22 = (_QWORD *)*((_QWORD *)a2 + 8);
    if ( (_DWORD *)*v22 != v8 )
    {
      goto LABEL_10;
    }
    *v6 = v8;
    ++v10;
    v6[1] = v22;
    *v22 = v6;
    *((_QWORD *)a2 + 8) = v6;
  }
  v15 = 0;
  while ( v15 < *(_DWORD *)(a1 + 800) )
  {
    v16 = ExAllocatePoolWithTagFromNode((__int64)v6, 0x50uLL, 0x71576343u, v11);
    v6 = v16;
    if ( !v16 )
    {
      goto LABEL_4;
    }
    *((_DWORD *)v16 + 8) = 2;
    v16[7] = *(_QWORD *)(a1 + 32);
    v16[8] = a1;
    v16[9] = a2;
    *((_DWORD *)v16 + 10) = v15;
    *((_DWORD *)v16 + 9) = -1;
    v16[2] = CcWorkerThread;
    v16[3] = v16;
    *v16 = 0LL;
    v17 = (_QWORD *)*((_QWORD *)a2 + 18);
    if ( (_DWORD *)*v17 != v9 )
    {
      goto LABEL_10;
    }
    *v6 = v9;
    ++v15;
    v6[1] = v17;
    *v17 = v6;
    *((_QWORD *)a2 + 18) = v6;
  }
  v18 = 0;
  while ( v18 < *(_DWORD *)(a1 + 804) )
  {
    v19 = ExAllocatePoolWithTagFromNode((__int64)v6, 0x50uLL, 0x71576343u, v11);
    v6 = v19;
    if ( !v19 )
    {
      goto LABEL_4;
    }
    *((_DWORD *)v19 + 8) = 5;
    v19[7] = *(_QWORD *)(a1 + 32);
    v19[8] = a1;
    v19[9] = a2;
    *((_DWORD *)v19 + 10) = v18;
    *((_DWORD *)v19 + 9) = -1;
    v19[2] = CcCachemapUninitWorkerThread;
    v19[3] = v19;
    *v19 = 0LL;
    v20 = (_QWORD *)*((_QWORD *)a2 + 21);
    if ( (_DWORD *)*v20 != a2 + 40 )
    {
      goto LABEL_10;
    }
    *v6 = a2 + 40;
    ++v18;
    v6[1] = v20;
    *v20 = v6;
    *((_QWORD *)a2 + 21) = v6;
  }
  v21 = *(_QWORD **)(a1 + 56);
  if ( *v21 != a1 + 48 )
  {
LABEL_10:
    __fastfail(3u);
  }
  *v7 = a1 + 48;
  *((_QWORD *)a2 + 5) = v21;
  *v21 = v7;
  *(_QWORD *)(a1 + 56) = v7;
  *(_QWORD *)(a1 + 8LL * a4 + 64) = a2;
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcInitializeNumaNodeForVolume: Initialized NumaNode=%p(id:%lu %% #nodes:%lu), PrivateVCM=%p(vid:%2lx)\n",
    a2,
    a4,
    CcNumberNumaNodes,
    (const void *)a1,
    *(_DWORD *)(a1 + 24));
  return v12;
}
