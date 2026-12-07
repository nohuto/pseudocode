/*
 * XREFs of ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 * Callers:
 *     ?UnOrderedPresent@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_UNORDEREDPRESENTSWAPCHAIN@@@Z
 *     DxgkAcquireSwapChain
 * Callees:
 *     ?GetClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?GetOtherClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?InsertGPUWait@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_K@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?OpenSurfacesResourcesLocalForOpener@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_SURF_INFO@1@HPEAPEAX_NH@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 *     ?Remove@DXGFIXEDQUEUE@@QEAAJPEAI@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqddqq_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAIN::AcquireBuffer(
        DXGSWAPCHAIN *this,
        struct _D3DKMT_ACQUIRESWAPCHAIN *a2,
        unsigned int *a3,
        int a4)
{
  int inserted; // ebx
  struct _KTHREAD *v6; // r8
  DXGSWAPCHAIN *v8; // rdi
  BOOL bProducer; // r12d
  __int64 v10; // r14
  void *v11; // r8
  __int64 v12; // r13
  unsigned int v13; // eax
  int v14; // eax
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v15; // r14
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *v16; // r15
  unsigned int v17; // eax
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO **v23; // [rsp+20h] [rbp-40h]
  int v24[2]; // [rsp+28h] [rbp-38h]
  __int64 v25; // [rsp+30h] [rbp-30h]
  __int64 v26; // [rsp+38h] [rbp-28h]
  __int64 v27; // [rsp+40h] [rbp-20h]
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO *v28; // [rsp+50h] [rbp-10h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *v29; // [rsp+58h] [rbp-8h]
  unsigned int v30; // [rsp+A0h] [rbp+40h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v31; // [rsp+A8h] [rbp+48h] BYREF
  int v32; // [rsp+B8h] [rbp+58h]

  v32 = a4;
  inserted = 0;
  v6 = (struct _KTHREAD *)*((_QWORD *)this + 3);
  v8 = this;
  if ( v6 != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2896;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 2896LL, 0LL, 0LL, 0LL, 0LL);
  }
  bProducer = a2->bProducer;
  v10 = bProducer ? 144LL : 96LL;
  if ( a2->bReleaseBeforeAcquire )
  {
    if ( *(_DWORD *)((char *)v8 + (bProducer ? 0x30 : 0) + 124) != 1 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2908;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Release before acquire is only supported for consumers",
        2908LL,
        0LL,
        0LL,
        0LL,
        0LL);
      inserted = -1073741637;
      goto LABEL_37;
    }
    this = (DXGSWAPCHAIN *)*((_QWORD *)v8 + 27);
    if ( *((_DWORD *)this + 2) == *((_DWORD *)this + 3) )
    {
      goto LABEL_36;
    }
    v11 = *(void **)&a2->AcquiredBufferIdx;
    *(_QWORD *)&a2->AcquiredBufferIdx = 0LL;
    inserted = DXGSWAPCHAIN::ReleaseBuffer(v8, &a2->ReleaseInfo, v11, 1, 0);
    if ( inserted < 0 )
    {
LABEL_8:
      DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)v8, (__int64)a2, (__int64)v6);
      goto LABEL_37;
    }
    inserted = 0;
  }
  v12 = bProducer ? 0x30 : 0;
  if ( *(_DWORD *)((char *)v8 + v12 + 136) != -1 )
  {
    goto LABEL_36;
  }
  v30 = 0;
  if ( !*(_DWORD *)((char *)v8 + (bProducer ? 0x30 : 0) + 124) )
  {
    if ( !a3 )
    {
      a3 = (unsigned int *)*((_QWORD *)v8 + 28);
    }
    v13 = *a3;
    goto LABEL_18;
  }
  v14 = DXGFIXEDQUEUE::Remove(*((DXGFIXEDQUEUE **)v8 + 27), &v30);
  inserted = v14;
  if ( v14 == -2147483622 )
  {
LABEL_36:
    inserted = 259;
    goto LABEL_37;
  }
  if ( v14 < 0 )
  {
    goto LABEL_8;
  }
  v13 = v30;
  inserted = 0;
LABEL_18:
  v30 = v13;
  v29 = (DXGSWAPCHAIN *)((char *)v8 + v10);
  v31 = 0LL;
  v28 = 0LL;
  DXGSWAPCHAIN::GetClientSurfaceInfo(v8, (DXGSWAPCHAIN *)((char *)v8 + v10), v13, &v31, &v28);
  v15 = v31;
  v16 = v28;
  if ( *((_DWORD *)v8 + 58) && !*(_BYTE *)v28 )
  {
    inserted = DXGSWAPCHAIN::OpenSurfacesResourcesLocalForOpener(
                 (struct _KTHREAD **)v8,
                 v31,
                 0,
                 0LL,
                 *((_BYTE *)v8 + (bProducer ? 0x30 : 0) + 140),
                 v32);
    if ( inserted < 0 )
    {
      goto LABEL_8;
    }
    inserted = 0;
  }
  if ( *(_DWORD *)v15 == 2 )
  {
    *(_DWORD *)v15 = 0;
  }
  if ( *(_DWORD *)v15 || *((_DWORD *)v15 + 1) != *(_DWORD *)((char *)v8 + (bProducer ? 0x30 : 0) + 124) )
  {
    goto LABEL_36;
  }
  v17 = v30;
  *(_DWORD *)v15 = 1;
  *(_DWORD *)((char *)v8 + v12 + 136) = v17;
  *((_DWORD *)v15 + 6) = 0;
  if ( *((_BYTE *)v8 + (bProducer ? 0x30 : 0) + 140) )
  {
    if ( !a2->bProducer && !*((_QWORD *)v16 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3029;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pSurfaceClientInfo->NextWaitFenceId",
        3029LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*((_QWORD *)v16 + 3) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3031;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pSurfaceClientInfo->hFenceUserModeDuplicated",
        3031LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = v29;
    *(_QWORD *)&a2[1].ReleaseInfo.bProducer = *((_QWORD *)v16 + 3);
    a2[1].ReleaseInfo.pMetaData = (PVOID)*((_QWORD *)v16 + 1);
    *(_QWORD *)&a2[1].ReleaseInfo.DeferredFreeListSize = *((_QWORD *)v8 + 24);
    v19 = *(_DWORD *)((char *)v8 + v12 + 136);
    v28 = 0LL;
    v31 = 0LL;
    DXGSWAPCHAIN::GetOtherClientSurfaceInfo(v8, v18, v19, &v28, &v31);
    v20 = *((_QWORD *)v8 + 24);
    *((_QWORD *)v8 + 24) = v20 + 1;
    *((_QWORD *)v31 + 1) = v20;
  }
  else
  {
    v21 = *((_QWORD *)v16 + 1);
    if ( v21 )
    {
      inserted = DXGSWAPCHAIN::InsertGPUWait((struct _KTHREAD **)v8, v29, v15, v21);
      if ( inserted < 0 )
      {
        goto LABEL_8;
      }
    }
  }
  LODWORD(a2[1].hNtSwapChain) = v30;
  *(_QWORD *)&a2[1].bReleaseBeforeAcquire = *((_QWORD *)v16 + 5);
  this = (DXGSWAPCHAIN *)*(unsigned int *)(*((_QWORD *)v15 + 2) + 8LL);
  LODWORD(a2[1].ReleaseInfo.hNtSwapChain) = (_DWORD)this;
LABEL_37:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
  {
    LODWORD(v27) = a2[1].ReleaseInfo.hNtSwapChain;
    LODWORD(v26) = a2[1].hNtSwapChain;
    LODWORD(v25) = a2->bReleaseBeforeAcquire;
    v24[0] = a2->bProducer;
    LODWORD(v23) = inserted;
    McTemplateK0pqddqq_EtwWriteTransfer((__int64)this, (__int64)a2, (__int64)v6, v8, v23, *(_QWORD *)v24, v25, v26, v27);
  }
  return (unsigned int)inserted;
}
