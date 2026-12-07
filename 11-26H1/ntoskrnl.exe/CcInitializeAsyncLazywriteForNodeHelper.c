/*
 * XREFs of CcInitializeAsyncLazywriteForNodeHelper
 * Callers:
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     ExAllocatePoolWithTagFromNode
 *     memset_0
 */

char __fastcall CcInitializeAsyncLazywriteForNodeHelper(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v7; // r15
  __int64 v9; // rdx
  char v12; // si
  __int64 v13; // r9
  PVOID PoolWithTagFromNode; // rax
  _QWORD *v15; // rcx
  __int64 v16; // r9
  _QWORD *v17; // rax
  unsigned int v18; // edi
  __int64 v19; // r9
  _QWORD *v20; // rax

  v4 = 0;
  v5 = a3 + 288;
  *(_QWORD *)(a3 + 296) = a3 + 288;
  v7 = a3 + 360;
  *(_QWORD *)(a3 + 288) = a3 + 288;
  v9 = (unsigned int)CcMaxAsyncLazywriteWorkers;
  *(_QWORD *)(a3 + 368) = a3 + 360;
  *(_QWORD *)(a3 + 360) = a3 + 360;
  v12 = 0;
  *(_QWORD *)(a3 + 320) = a3 + 312;
  *(_QWORD *)(a3 + 312) = a3 + 312;
  *(_QWORD *)(a3 + 392) = a3 + 384;
  *(_QWORD *)(a3 + 384) = a3 + 384;
  *(_WORD *)(a3 + 328) = 1;
  *(_BYTE *)(a3 + 330) = 6;
  *(_DWORD *)(a3 + 332) = 0;
  *(_QWORD *)(a3 + 344) = a3 + 336;
  *(_QWORD *)(a3 + 336) = a3 + 336;
  v13 = *(unsigned int *)(a3 + 24);
  *(_DWORD *)(a3 + 304) = 0;
  LODWORD(v13) = v13 | 0x80000000;
  *(_DWORD *)(a3 + 376) = 0;
  PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(a1, 4 * v9, 0x71576343u, v13);
  *(_QWORD *)(a3 + 352) = PoolWithTagFromNode;
  if ( PoolWithTagFromNode )
  {
    memset_0(PoolWithTagFromNode, 255, 4LL * (unsigned int)CcMaxAsyncLazywriteWorkers);
    while ( v4 < CcMaxAsyncLazywriteWorkers )
    {
      v16 = *(unsigned int *)(a3 + 24);
      LODWORD(v16) = v16 | 0x80000000;
      v17 = ExAllocatePoolWithTagFromNode((__int64)v15, 0x50uLL, 0x71576343u, v16);
      if ( !v17 )
      {
        goto LABEL_15;
      }
      v17[4] = 7LL;
      v17[7] = a1;
      v17[8] = a2;
      v17[9] = a3;
      *((_DWORD *)v17 + 10) = v4;
      v17[2] = CcAsyncLazywriteWorkerThread;
      v17[3] = v17;
      *v17 = 0LL;
      v15 = *(_QWORD **)(a3 + 296);
      if ( *v15 != v5 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v17 = v5;
      v17[1] = v15;
      *v15 = v17;
      *(_QWORD *)(a3 + 296) = v17;
      if ( (*(_DWORD *)(a2 + 1616) & 2) != 0 )
      {
        break;
      }
      ++v4;
    }
    v18 = 0;
    while ( v18 < *(_DWORD *)(a2 + 1612) )
    {
      v19 = *(unsigned int *)(a3 + 24);
      LODWORD(v19) = v19 | 0x80000000;
      v20 = ExAllocatePoolWithTagFromNode((__int64)v15, 0x50uLL, 0x71576343u, v19);
      if ( !v20 )
      {
        goto LABEL_15;
      }
      v20[4] = 8LL;
      v20[7] = a1;
      v20[8] = a2;
      v20[9] = a3;
      *((_DWORD *)v20 + 10) = v18;
      v20[2] = CcCompleteAsyncLazywriteWorkerThread;
      v20[3] = v20;
      *v20 = 0LL;
      v15 = *(_QWORD **)(a3 + 368);
      if ( *v15 != v7 )
      {
        goto LABEL_13;
      }
      *v20 = v7;
      ++v18;
      v20[1] = v15;
      *v15 = v20;
      *(_QWORD *)(a3 + 368) = v20;
    }
    v12 = 1;
  }
LABEL_15:
  *a4 = v12;
  return v12;
}
