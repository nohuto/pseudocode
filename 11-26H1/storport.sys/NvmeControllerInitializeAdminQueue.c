/*
 * XREFs of NvmeControllerInitializeAdminQueue
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerAdminQueuesFreeResources
 *     NvmeControllerCompletionQueueInit
 *     NvmeControllerInitializeCompletionQueueDPC
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSubmissionQueueInit
 *     RaidAllocatePool
 *     StorInitOutstandingRequestBitmap
 */

__int64 __fastcall NvmeControllerInitializeAdminQueue(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  unsigned int v4; // eax
  __int64 v5; // r9
  PVOID Pool; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebx
  PVOID v11; // rax
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned __int64 v14; // rcx
  int v15; // r14d
  int StorMQProperty; // eax
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 712);
  v2 = *(_QWORD *)(a1 + 856);
  v21 = 0;
  v22 = 0LL;
  *(_QWORD *)(v1 + 88) = a1;
  v4 = *(unsigned __int16 *)(a1 + 6);
  *(_DWORD *)(v1 + 124) = v4;
  v5 = *(_QWORD *)(a1 + 128);
  v23 = 0LL;
  Pool = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 16LL * v4, 0x51496152u, *(void **)(v5 + 8));
  *(_QWORD *)(v1 + 24) = Pool;
  if ( !Pool
    || (v11 = RaidAllocatePool(
                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                (unsigned __int64)(unsigned int)(*(_DWORD *)(v1 + 124) - 1) << 7,
                0x51496152u,
                *(void **)(*(_QWORD *)(a1 + 128) + 8LL)),
        (*(_QWORD *)(v1 + 32) = v11) == 0LL) )
  {
    v9 = -1073741670;
LABEL_3:
    NvmeControllerAdminQueuesFreeResources(a1, v7, v8);
    return (unsigned int)v9;
  }
  InitializeSListHead((PSLIST_HEADER)(v1 + 64));
  v13 = 0;
  if ( *(_DWORD *)(v1 + 124) != 1 )
  {
    do
    {
      v14 = (unsigned __int64)v13 << 7;
      *(_WORD *)(*(_QWORD *)(v1 + 32) + v14 + 54) = v13;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v1 + 64), (PSLIST_ENTRY)(v14 + *(_QWORD *)(v1 + 32)));
      ++v13;
    }
    while ( v13 < *(_DWORD *)(v1 + 124) - 1 );
  }
  *(_WORD *)(v1 + 136) = 0;
  *(_QWORD *)(v1 + 16) = *(_QWORD *)(a1 + 920) + 4096LL;
  *(_QWORD *)(v2 + 48) = a1;
  *(_WORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 16) = *(_QWORD *)(a1 + 920) + 4096LL + *(unsigned int *)(a1 + 1216);
  v15 = *(_DWORD *)(v1 + 124);
  v9 = NvmeAllocateDmaBuffer(a1, v15 << 6, v12, (void **)&v23, &v22, 1);
  if ( v9 < 0 )
  {
    goto LABEL_3;
  }
  if ( *(_BYTE *)(a1 + 1728) == 1 )
  {
    StorMQProperty = NvmeControllerQueryStorMQProperty(a1, 0x80000002, 4LL, 1, (__int64)&v21);
    v17 = 0;
    if ( !StorMQProperty )
    {
      v17 = v21;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 1648) + 12LL) = v17;
  }
  NvmeControllerSubmissionQueueInit(a1, v1, 0LL, v23, v22, 0LL, 0LL);
  v23 = 0LL;
  v22 = 0LL;
  StorInitOutstandingRequestBitmap(v1);
  v9 = NvmeAllocateDmaBuffer(a1, 16 * v15, v18, (void **)&v23, &v22, 1);
  if ( v9 < 0 )
  {
    goto LABEL_3;
  }
  NvmeControllerCompletionQueueInit(a1, v2, 0, v23, v22);
  v9 = NvmeControllerInitializeCompletionQueueDPC(v20, v19);
  if ( v9 < 0 )
  {
    goto LABEL_3;
  }
  return 0LL;
}
