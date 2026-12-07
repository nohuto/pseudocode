/*
 * XREFs of ?MemoryTransferUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callers:
 *     ?MemoryTransferInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callees:
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 */

__int64 __fastcall VIDMM_GLOBAL::MemoryTransferUsingGpuVa(
        __int64 a1,
        unsigned int a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        int a8,
        char a9)
{
  _QWORD *v9; // r13
  _QWORD *v10; // rsi
  unsigned int v11; // r11d
  __int64 v12; // r12
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r9
  __int64 result; // rax
  __int64 v20; // [rsp+40h] [rbp-58h]
  struct VIDMM_GLOBAL_ALLOC *v23; // [rsp+B0h] [rbp+18h]

  v23 = a3;
  v9 = (_QWORD *)((char *)a3 + 96);
  v10 = (_QWORD *)*((_QWORD *)a3 + 12);
  v11 = a2;
  v12 = a1;
  v13 = a5;
  v14 = a4 + a5;
  while ( v10 != v9 )
  {
    v15 = v10[4];
    if ( v14 <= v15 )
    {
      break;
    }
    v16 = v15 + v10[8] - v10[7];
    if ( v13 < v16 )
    {
      v17 = v14;
      if ( v14 > v16 )
      {
        v17 = v15 + v10[8] - v10[7];
      }
      if ( v13 < v15 )
      {
        LODWORD(v20) = a8;
        VIDMM_GLOBAL::MemoryTransferUsingGpuVaWorker(a1, v11, a3, v15 - v13, v13, a6, a7, v13 - a5, v20, a9, 0LL);
        v13 = v10[4];
        a3 = v23;
        v15 = v13;
        v11 = a2;
      }
      v18 = v17 - v13;
      v12 = a1;
      LODWORD(v20) = a8;
      result = VIDMM_GLOBAL::MemoryTransferUsingGpuVaWorker(a1, v11, a3, v18, v15, a6, a7, v15 - a5, v20, a9, v10[5]);
      if ( v14 <= v16 )
      {
        return result;
      }
      a3 = v23;
      v13 = v16;
      v11 = a2;
    }
    v10 = (_QWORD *)*v10;
  }
  LODWORD(v20) = a8;
  return VIDMM_GLOBAL::MemoryTransferUsingGpuVaWorker(v12, v11, a3, v14 - v13, v13, a6, a7, v13 - a5, v20, a9, 0LL);
}
