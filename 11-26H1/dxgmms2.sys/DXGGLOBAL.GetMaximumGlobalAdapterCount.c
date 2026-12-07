/*
 * XREFs of ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?GetKmdProcessHandle@VIDMM_PROCESS@@QEBAPEAXK@Z
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 *     ?Initialize_Legacy@VIDMM_PARTITION@@QEAAJXZ
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEBU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     CreateAndInitializePartition
 *     CreateAndInitializeResourcePool
 *     VidSchCreateProcess
 *     VidSchQueryProcessAdapterStatistics
 *     VidSchTerminateProcess
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGGLOBAL::GetMaximumGlobalAdapterCount(DXGGLOBAL *this)
{
  return ((__int64 (__fastcall *)(DXGGLOBAL *))DxgCoreInterface[5])(this);
}
