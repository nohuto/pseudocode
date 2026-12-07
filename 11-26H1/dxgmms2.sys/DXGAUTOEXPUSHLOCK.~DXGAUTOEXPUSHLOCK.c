/*
 * XREFs of ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_RESOURCE_POOL@@QEAA@XZ
 *     ?DeInitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAXPEAUVIDMM_PARTITION@@@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 *     ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?RemoveFromAdapterList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmCloseAdapterOnAllResourcePools@@YAXPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmOpenAdapterOnAllResourcePools@@YAJPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmRecordAlloc@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@PEAVVIDMM_PROCESS@@W4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 *     CalculateTrimIntervals
 *     FindOrCreatePartition
 *     FindOrCreateResourcePool
 *     InitializeResourcePoolForAllAdapters
 *     UpdateProcessStatusBudgetingInfo
 *     VidMmGetIntelligentCarveoutInformation
 *     VidMmGetResourcePoolInformation
 *     VidSchInitializeAdapter
 *     VidSchTerminateAdapter
 * Callees:
 *     <none>
 */

void __fastcall DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK(DXGAUTOEXPUSHLOCK *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 4);
  if ( v1 == 1 )
  {
    *((_DWORD *)this + 4) = 0;
    ExReleasePushLockSharedEx(*((PULONG_PTR *)this + 1), 0);
LABEL_3:
    KeLeaveCriticalRegion();
    return;
  }
  if ( v1 == 2 )
  {
    *((_DWORD *)this + 4) = 0;
    ExReleasePushLockExclusiveEx(*((PULONG_PTR *)this + 1), 0);
    goto LABEL_3;
  }
}
