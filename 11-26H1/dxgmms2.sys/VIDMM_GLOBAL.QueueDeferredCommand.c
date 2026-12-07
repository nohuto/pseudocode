/*
 * XREFs of ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DelayExecution@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@IPEAUVIDMM_PAGING_QUEUE@@KPEA_K@Z
 *     ?EvictionTest@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?SetOneAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@I@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 *     ?VidMmiUpdateGpuVirtualAddress@VIDMM_GLOBAL@@SAXPEAX@Z
 *     ?VidMmReserveGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_PAGING_QUEUE@@PEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 * Callees:
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::QueueDeferredCommand(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct _VIDMM_DEFERRED_COMMAND *a3,
        char a4,
        unsigned __int64 *a5)
{
  struct _VIDSCH_SYNC_OBJECT *v5; // r12
  struct VIDMM_WORKER_THREAD *v7; // rcx
  struct VIDMM_PAGING_QUEUE_PACKET *NewPagingQueuePacket; // rax
  struct VIDMM_PAGING_QUEUE_PACKET *v12; // rbx
  char v13; // r15
  struct VIDMM_WORKER_THREAD *v14; // rcx
  unsigned __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v17; // [rsp+78h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+58h] BYREF

  v5 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 11);
  v7 = *this;
  v18 = 0;
  NewPagingQueuePacket = VidMmGetNewPagingQueuePacket(v7, a2);
  v12 = NewPagingQueuePacket;
  if ( !*((_QWORD *)a3 + 1) )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)a3 + 2) + 8LL);
  }
  while ( !NewPagingQueuePacket )
  {
    v16 = *((_QWORD *)a2 + 8);
    v17 = v5;
    VIDMM_GLOBAL::WaitForFences((VIDMM_GLOBAL *)this, &v17, &v16, 1u, 0LL, 0LL);
    NewPagingQueuePacket = VidMmGetNewPagingQueuePacket(*this, a2);
    v12 = NewPagingQueuePacket;
  }
  *((_WORD *)v12 + 12) = 257;
  v13 = 1;
  *((_OWORD *)v12 + 3) = *(_OWORD *)a3;
  *((_OWORD *)v12 + 4) = *((_OWORD *)a3 + 1);
  *((_OWORD *)v12 + 5) = *((_OWORD *)a3 + 2);
  *((_OWORD *)v12 + 6) = *((_OWORD *)a3 + 3);
  *((_OWORD *)v12 + 7) = *((_OWORD *)a3 + 4);
  *((_QWORD *)v12 + 16) = *((_QWORD *)a3 + 10);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 8LL) + 152LL) & 0x100) == 0 )
  {
    v13 = a4;
  }
  if ( v13 )
  {
    *((_QWORD *)v12 + 9) = &v18;
  }
  if ( *(_DWORD *)a3 == 206 )
  {
    *((_QWORD *)v12 + 17) = VidMmiQuerySystemTime();
  }
  v14 = *this;
  v16 = 0LL;
  VidMmAppendReadyPacket(v14, a2, v12, &v16);
  if ( v13 )
  {
    v17 = v5;
    VIDMM_GLOBAL::WaitForFences((VIDMM_GLOBAL *)this, &v17, &v16, 1u, 0LL, 0LL);
  }
  else if ( a5 )
  {
    *a5 = v16;
    return 259LL;
  }
  return v18;
}
