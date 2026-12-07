/*
 * XREFs of ?OpenSurfaceResourcesLocalForSequentialOpener@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_OPENSWAPCHAIN@@@Z
 * Callers:
 *     DxgkOpenSwapChain
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroySurfacesResourcesLocal@DXGSWAPCHAIN@@AEAAXW4SWAPCHAIN_CLIENT_TYPE@1@PEAUSWAPCHAIN_SURF_INFO@1@@Z
 *     ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::OpenSurfaceResourcesLocalForSequentialOpener(
        DXGSWAPCHAIN *this,
        struct _D3DKMT_OPENSWAPCHAIN *a2)
{
  int v4; // ebp
  UINT v5; // edi
  __int64 v6; // r14
  BOOL bProducer; // eax
  unsigned int v8; // esi
  __int64 v9; // rdi
  _BYTE v11[72]; // [rsp+50h] [rbp-48h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( a2->SurfaceCount != *((_DWORD *)this + 15) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2502;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pKmOpen->SurfaceCount == m_ActiveSurfaceCo",
      2502LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 15) )
  {
    while ( v5 < a2->SurfaceCount )
    {
      v6 = 160LL * v5;
      if ( !*(_DWORD *)(*((_QWORD *)this + 8) + v6 + 8) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2510;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pSurfaceTable[Idx].SlotStatus != SLOT_AVAILABLE",
          2510LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v4 = DXGSWAPCHAIN::OpenSurfacesResourcesLocalForOpener(
             (struct _KTHREAD **)this,
             (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)(v6 + *((_QWORD *)this + 8)),
             a2->bProducer,
             &a2->pNtSurfaceHandles[v5],
             HIDWORD(a2[1].hNtSwapChain) != 0,
             1);
      if ( v4 < 0 )
      {
        bProducer = a2->bProducer;
        v8 = 0;
        if ( *((_DWORD *)this + 14) )
        {
          v9 = bProducer ? 0x30 : 0;
          do
          {
            DXGSWAPCHAIN::DestroySurfacesResourcesLocal(
              (struct _KTHREAD **)this,
              *(unsigned int *)((char *)this + v9 + 124),
              *((_QWORD *)this + 8) + 160LL * v8++);
          }
          while ( v8 < *((_DWORD *)this + 14) );
        }
        break;
      }
      if ( ++v5 >= *((_DWORD *)this + 15) )
      {
        break;
      }
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return (unsigned int)v4;
}
