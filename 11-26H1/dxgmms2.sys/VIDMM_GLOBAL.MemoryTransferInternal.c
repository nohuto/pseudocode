/*
 * XREFs of ?MemoryTransferInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callers:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callees:
 *     ?MemoryTransferPhysical@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?MemoryTransferUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 */

void __fastcall VIDMM_GLOBAL::MemoryTransferInternal(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        LARGE_INTEGER *a6,
        LARGE_INTEGER *a7,
        UINT a8,
        char a9)
{
  unsigned __int64 *v13; // rdi
  __int64 v14; // [rsp+40h] [rbp-28h]

  if ( *(char *)(*(_QWORD *)(*(_QWORD *)(a1 + 40328) + 8LL * a2) + 572LL) >= 0 )
  {
    VIDMM_GLOBAL::MemoryTransferPhysical(a1, a2, (struct VIDMM_GLOBAL_ALLOC *)a3, a4, a5, a6, a7, a8);
  }
  else
  {
    v13 = a3 + 24;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v13, 0);
    v13[1] = (unsigned __int64)KeGetCurrentThread();
    if ( (unsigned __int64 *)a3[12] == a3 + 12 )
    {
      v13[1] = 0LL;
      ExReleasePushLockExclusiveEx(v13, 0);
      KeLeaveCriticalRegion();
      LODWORD(v14) = a8;
      VIDMM_GLOBAL::MemoryTransferUsingGpuVaWorker(
        a1,
        a2,
        (struct VIDMM_GLOBAL_ALLOC *)a3,
        a4,
        a5,
        (unsigned __int64 *)&a6->QuadPart,
        (unsigned __int64 *)&a7->QuadPart,
        0LL,
        v14,
        a9,
        0LL);
    }
    else
    {
      VIDMM_GLOBAL::MemoryTransferUsingGpuVa(
        a1,
        a2,
        (struct VIDMM_GLOBAL_ALLOC *)a3,
        a4,
        a5,
        (unsigned __int64 *)&a6->QuadPart,
        (unsigned __int64 *)&a7->QuadPart,
        a8,
        a9);
      v13[1] = 0LL;
      ExReleasePushLockExclusiveEx(v13, 0);
      KeLeaveCriticalRegion();
    }
  }
}
