/*
 * XREFs of ?DestroyLocal@DXGSWAPCHAIN@@QEAAXXZ
 * Callers:
 *     ?SwapChainObCloseProcedure@@YAXPEAU_EPROCESS@@PEAX_K2@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroySwapchainLocalClient@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 */

void __fastcall DXGSWAPCHAIN::DestroyLocal(DXGSWAPCHAIN *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 CurrentProcess; // rdi
  __int64 v6; // r8
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  CurrentProcess = PsGetCurrentProcess(v3, v2);
  if ( *((_QWORD *)this + 14) == CurrentProcess )
  {
    DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v4, v6);
    DXGSWAPCHAIN::DestroySwapchainLocalClient((struct _KTHREAD **)this, (DXGSWAPCHAIN *)((char *)this + 96));
  }
  if ( *((_QWORD *)this + 20) == CurrentProcess )
  {
    DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v4, v6);
    DXGSWAPCHAIN::DestroySwapchainLocalClient((struct _KTHREAD **)this, (DXGSWAPCHAIN *)((char *)this + 144));
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
}
