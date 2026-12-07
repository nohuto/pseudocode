/*
 * XREFs of ?SaveResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     McTemplateK0x_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_SEGMENT::SaveResourceCB(
        VIDMM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        bool *a3,
        void *a4)
{
  __int64 v4; // rsi
  VIDMM_GLOBAL *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdi

  v4 = *(_QWORD *)a2;
  if ( VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB(a2) )
  {
    WdLogSingleEntry1(4LL, v4);
    WdLogGlobalForLineNumber = 7153;
    if ( g_Feature_IntelligentCarveout )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 320), 0);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 336));
    }
    else
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 320), 0);
      *(_QWORD *)(v4 + 328) = KeGetCurrentThread();
    }
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v4 + 136));
    if ( (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer((__int64)v7, &EventVidMmSaveResource, v8, v4);
    }
    VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v7, (struct VIDMM_GLOBAL_ALLOC *)v4);
    v9 = *((_QWORD *)a2 + 9);
    v10 = *((_QWORD *)a2 + 10);
    VIDMM_MEMORY_SEGMENT::TransferToSystem(this, a2, 1u, *(struct VIDMM_LOCAL_ALLOC **)(v4 + 48), 1);
    *((_QWORD *)a2 + 17) = v9;
    *((_QWORD *)a2 + 16) = v10;
  }
  return 0LL;
}
