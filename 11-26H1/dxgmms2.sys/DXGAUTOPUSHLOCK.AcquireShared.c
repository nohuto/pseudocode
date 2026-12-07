/*
 * XREFs of ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 * Callers:
 *     ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?QueryVideoMemoryInfo@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K222@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGAUTOPUSHLOCK::AcquireShared(DXGAUTOPUSHLOCK *this)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d

  v1 = *((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v1, 0) )
  {
    if ( bTracingEnabled )
    {
      v5 = *(_DWORD *)(v1 + 24);
      if ( v5 != -1 && (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v3, &EventBlockThread, v4, v5);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v1, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  *((_DWORD *)this + 4) = 1;
}
