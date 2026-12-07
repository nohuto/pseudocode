/*
 * XREFs of ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_RESOURCE_POOL@@QEAA@XZ
 *     ?DeInitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAXPEAUVIDMM_PARTITION@@@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmCloseAdapterOnAllResourcePools@@YAXPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmOpenAdapterOnAllResourcePools@@YAJPEAVVIDMM_GLOBAL@@@Z
 *     CalculateTrimIntervals
 *     InitializeResourcePoolForAllAdapters
 *     UpdateProcessStatusBudgetingInfo
 *     VidMmGetIntelligentCarveoutInformation
 *     VidMmGetResourcePoolInformation
 * Callees:
 *     <none>
 */

DXGAUTOEXPUSHLOCKSHARED *__fastcall DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
        DXGAUTOEXPUSHLOCKSHARED *this,
        struct _EX_PUSH_LOCK *const a2)
{
  DXGAUTOEXPUSHLOCKSHARED *result; // rax

  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 4) = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(*((PULONG_PTR *)this + 1), 0);
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
