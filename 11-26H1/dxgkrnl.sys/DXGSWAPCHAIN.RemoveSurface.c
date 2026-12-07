/*
 * XREFs of ?RemoveSurface@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_REMOVESURFACEFROMSWAPCHAIN@@@Z
 * Callers:
 *     DxgkRemoveSurfaceFromSwapChain
 * Callees:
 *     ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::RemoveSurface(struct _KTHREAD **this, struct _D3DKMT_REMOVESURFACEFROMSWAPCHAIN *a2)
{
  unsigned int v5; // eax
  __int64 BufferIdx; // r9
  __int64 v7; // rax
  const wchar_t *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KTHREAD *v11; // r8
  char *v12; // rdi
  HANDLE hNtSurfaceHandle; // rdx
  DXGSWAPCHAIN *v14; // rcx
  HANDLE v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+30h] [rbp-48h]

  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2692;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2692LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this + 58) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2698;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"RemoveSurface is not allowed for sequential swapchains",
      2698LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  v5 = *((_DWORD *)this + 14);
  BufferIdx = a2->BufferIdx;
  if ( (unsigned int)BufferIdx >= v5 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)BufferIdx, v5);
    v7 = *((unsigned int *)this + 14);
    v8 = L"Surface index (0x%I64x) is outside of the range of the table size (0x%I64x)";
    WdLogGlobalForLineNumber = 2705;
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, a2->BufferIdx, v7, 0LL, 0LL, 0LL);
LABEL_8:
    DXGSWAPCHAIN::MarkAbandoned(this, v9, v10);
    return 3221225485LL;
  }
  v11 = this[8];
  v12 = (char *)v11 + 160 * BufferIdx;
  if ( !*((_DWORD *)v12 + 2) )
  {
    WdLogSingleEntry2(2LL, a2->BufferIdx, 0LL);
    v7 = *((int *)v12 + 2);
    v8 = L"Surface index (0x%I64x) is not in use by producer, current status (0x%I64x)";
    WdLogGlobalForLineNumber = 2714;
    goto LABEL_7;
  }
  hNtSurfaceHandle = a2->hNtSurfaceHandle;
  if ( *((HANDLE *)v12 + 12) != hNtSurfaceHandle )
  {
    WdLogSingleEntry3(2LL, (__int64)hNtSurfaceHandle, *((_QWORD *)v11 + 12), BufferIdx);
    v17 = a2->BufferIdx;
    v16 = *((_QWORD *)this[8] + 12);
    v15 = a2->hNtSurfaceHandle;
    WdLogGlobalForLineNumber = 2722;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Surface handle (0x%I64x) provided by caller does not match the handle (0x%I64x) for that index (0x%I64x)",
      (__int64)v15,
      v16,
      v17,
      0LL,
      0LL);
    goto LABEL_8;
  }
  DXGSWAPCHAIN::DestroySurfacesResourcesLocal(this, 0LL, (__int64)v11 + 160 * BufferIdx);
  if ( v12[112] )
  {
    *((_DWORD *)v12 + 2) = 2;
  }
  else
  {
    DXGSWAPCHAIN::DestroySurfacesResourcesGlobal(v14, (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)v12);
    memset(v12, 0, 0xA0uLL);
    --*((_DWORD *)this + 15);
  }
  return 0LL;
}
