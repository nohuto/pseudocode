/*
 * XREFs of ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 * Callers:
 *     ??1DXGCONTEXT@@QEAA@XZ
 *     ??1DXGDOORBELL@@IEAA@XZ
 *     ??1DXGHWQUEUE@@IEAA@XZ
 *     ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?Initialize@DXGDOORBELL@@IEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAUVIDMM_DMA_POOL@@III@Z
 *     ?SysMmCreateVirtualMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKKW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?UnmapCpuVaForParavirtualization@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?VmBusSendCreateAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIPEBU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAPEAXPEBX3EEPEAPEAE@Z
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 * Callees:
 *     <none>
 */

const struct DXGK_VIRTUAL_MEMORY_INTERFACE *__fastcall DxgkGetVirtualMemoryInterface(__int64 a1, __int64 a2)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  int v4; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *result; // rax
  bool v6; // cf

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  if ( !ProcessDxgProcess )
  {
    return (const struct DXGK_VIRTUAL_MEMORY_INTERFACE *)&g_WindowsSubsystem;
  }
  v4 = *(_DWORD *)(ProcessDxgProcess + 408);
  if ( (v4 & 0x10) == 0 )
  {
    return (const struct DXGK_VIRTUAL_MEMORY_INTERFACE *)&g_WindowsSubsystem;
  }
  v6 = (v4 & 0x100) != 0;
  result = (const struct DXGK_VIRTUAL_MEMORY_INTERFACE *)&g_WslSubsystem;
  if ( v6 )
  {
    return (const struct DXGK_VIRTUAL_MEMORY_INTERFACE *)&g_WindowsSubsystem;
  }
  return result;
}
