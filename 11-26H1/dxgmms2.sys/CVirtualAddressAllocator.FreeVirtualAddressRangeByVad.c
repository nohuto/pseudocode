/*
 * XREFs of ?FreeVirtualAddressRangeByVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 * Callees:
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 */

void __fastcall CVirtualAddressAllocator::FreeVirtualAddressRangeByVad(struct _KTHREAD **this, struct VIDMM_VAD *a2)
{
  DXGPUSHLOCK *v2; // rbx
  char v3; // di
  __int64 v6; // rdx
  __int64 v7; // r8

  v2 = (DXGPUSHLOCK *)(this + 8);
  v3 = 0;
  if ( this[9] != KeGetCurrentThread() )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0) )
    {
      DXGPUSHLOCK::LogEvent(v2, v6, v7);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0);
    }
    v3 = 1;
    *((_QWORD *)v2 + 1) = KeGetCurrentThread();
  }
  CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal((CVirtualAddressAllocator *)this, a2);
  if ( v3 )
  {
    *((_QWORD *)v2 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v2, 0);
    KeLeaveCriticalRegion();
  }
}
