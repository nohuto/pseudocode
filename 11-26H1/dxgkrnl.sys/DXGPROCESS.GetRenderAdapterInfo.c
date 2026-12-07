/*
 * XREFs of ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 * Callers:
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_DESTROYVIRTUALGPU@@E@Z
 *     ?DxgkMapUnmapProcessDebugBlob@@YAJIAEAPEAXPEA_K_N@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?GetProcessRenderAdapterInfo@DXGDEVICE@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@XZ
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?TdrCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrPrepareToCollectProcessDebugBlob@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     DxgkEscape
 *     DxgkSetStablePowerState
 * Callees:
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

struct DXGPROCESS_RENDER_ADAPTER_INFO *__fastcall DXGPROCESS::GetRenderAdapterInfo(DXGPROCESS *this, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = a2;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2731LL, v5, v6, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
      }
    }
  }
  if ( (unsigned int)v3 >= (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal) )
  {
    return 0LL;
  }
  else
  {
    return *(struct DXGPROCESS_RENDER_ADAPTER_INFO **)(*((_QWORD *)this + 6) + 8 * v3);
  }
}
