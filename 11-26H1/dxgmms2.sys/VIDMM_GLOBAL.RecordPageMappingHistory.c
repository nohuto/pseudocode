/*
 * XREFs of ?RecordPageMappingHistory@VIDMM_GLOBAL@@QEAAXI_K0W4VIDMM_PAGE_HISTORY_TYPE@@0@Z
 * Callers:
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_GLOBAL::RecordPageMappingHistory(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  if ( *(_QWORD *)(a1 + 41216) )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 41160), 0);
    *(_QWORD *)(a1 + 41168) = KeGetCurrentThread();
    v10 = *(unsigned int *)(a1 + 41224);
    v11 = *(_QWORD *)(a1 + 41216);
    if ( (_DWORD)v10 == dword_14008C534 )
    {
      *(_DWORD *)(a1 + 41224) = 0;
      v10 = 0LL;
    }
    v12 = 6 * v10;
    *(_QWORD *)(v11 + 8 * v12) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(v11 + 8 * v12 + 32) = a5;
    *(_QWORD *)(v11 + 8 * v12 + 24) = a6;
    *(_DWORD *)(v11 + 8 * v12 + 36) = a2;
    *(_QWORD *)(v11 + 8 * v12 + 8) = a3;
    *(_QWORD *)(v11 + 8 * v12 + 16) = a4;
    *(_DWORD *)(v11 + 8 * v12 + 40) = *(_DWORD *)(a1 + 41196);
    ++*(_DWORD *)(a1 + 41224);
    *(_QWORD *)(a1 + 41168) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 41160), 0);
    KeLeaveCriticalRegion();
  }
}
