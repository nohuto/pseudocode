/*
 * XREFs of ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapter@@QEAAJPEAUFlipManagerObject@@_K@Z
 * Callers:
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?GetSyncContextForKey@CAdapter@@IEAAJPEAXPEAPEAUSwapchainSyncContext@1@@Z
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     memset
 */

__int64 __fastcall CAdapter::IssueFlipManagerWaitForFrameRenderingComplete(
        CAdapter *this,
        struct FlipManagerObject *a2,
        UINT64 a3)
{
  int SyncContextForKey; // ebx
  struct CAdapter::SwapchainSyncContext *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v11; // [rsp+20h] [rbp-78h] BYREF
  struct CAdapter::SwapchainSyncContext *v12; // [rsp+B8h] [rbp+20h] BYREF

  v12 = 0LL;
  SyncContextForKey = CAdapter::GetSyncContextForKey(this, a2, &v12);
  if ( SyncContextForKey >= 0 )
  {
    memset(&v11, 0, sizeof(v11));
    v6 = v12;
    v11.hContext = *((_DWORD *)v12 + 2);
    v11.ObjectHandleArray = (const D3DKMT_HANDLE *)((char *)this + 56);
    v11.ObjectCount = 1;
    v11.FenceValue = a3;
    SyncContextForKey = DxgkKernelModeWaitForSynchronizationObjectFromGpu(&v11, v7, v8);
    if ( SyncContextForKey < 0 )
    {
      CAdapter::FreeSwapchainSyncContext(this, v6, v9);
    }
  }
  return (unsigned int)SyncContextForKey;
}
