/*
 * XREFs of ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 * Callers:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@E@Z
 *     ??0DXGPROCESSVIDMMLOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@_NPEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?FreeVirtualAddressRangeByVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGPUSHLOCK::LogEvent(DXGPUSHLOCK *this, __int64 a2, __int64 a3)
{
  int v3; // r9d

  if ( bTracingEnabled )
  {
    v3 = *((_DWORD *)this + 6);
    if ( v3 != -1 && (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventBlockThread, a3, v3);
    }
  }
}
