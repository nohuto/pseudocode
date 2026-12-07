/*
 * XREFs of ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 *     ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 *     ?UnOrderedPresent@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_UNORDEREDPRESENTSWAPCHAIN@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Add@DXGFIXEDQUEUE@@QEAAJI@Z
 *     ?ConsumerCheckForSurfacesToFree@DXGSWAPCHAIN@@AEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@@Z
 *     ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 *     ?GetClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?GetOtherClientSurfaceInfo@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_CLIENT_INFO@1@IPEAPEAUSWAPCHAIN_SURF_INFO@1@PEAPEAUSWAPCHAIN_CLIENT_SURF_INFO@1@@Z
 *     ?InsertGPUSignal@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_KH@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 *     ?SwitchClient@DXGSWAPCHAIN@@AEAA?AW4SWAPCHAIN_CLIENT_TYPE@1@W421@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqddpqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqdqp_EtwWriteTransfer
 */

__int64 __fastcall DXGSWAPCHAIN::ReleaseBuffer(
        DXGSWAPCHAIN *this,
        struct _D3DKMT_RELEASESWAPCHAIN *a2,
        void *a3,
        char a4,
        int a5)
{
  struct _KTHREAD *v6; // rcx
  __int64 v7; // rsi
  char v9; // bl
  BOOL bProducer; // eax
  __int64 v11; // rcx
  __int64 v13; // r14
  __int64 v14; // r12
  unsigned int v15; // r8d
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 pDeferredFreeList_low; // rcx
  __int64 v19; // r8
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v20; // r14
  __int64 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  int v25; // eax
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  PWORK_QUEUE_ITEM v29; // rcx
  unsigned int v30; // r8d
  _LIST_ENTRY *v31; // rcx
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v32; // r14
  struct AUTOEXPANDALLOCATION *v33; // rdx
  unsigned int v34; // ebx
  int v35; // eax
  int *v36; // r8
  int v37; // edx
  __int64 v38; // rax
  unsigned int v39; // ebx
  size_t Sizeb; // [rsp+20h] [rbp-A1h]
  size_t Size; // [rsp+20h] [rbp-A1h]
  size_t Sizea; // [rsp+20h] [rbp-A1h]
  size_t Sizec; // [rsp+20h] [rbp-A1h]
  void *v44; // [rsp+28h] [rbp-99h]
  struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *v45; // [rsp+30h] [rbp-91h]
  __int64 v46; // [rsp+38h] [rbp-89h]
  __int64 v47; // [rsp+40h] [rbp-81h]
  char v48; // [rsp+70h] [rbp-51h]
  PWORK_QUEUE_ITEM WorkItem; // [rsp+80h] [rbp-41h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v51; // [rsp+88h] [rbp-39h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *v52; // [rsp+90h] [rbp-31h] BYREF
  struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *v53; // [rsp+98h] [rbp-29h]
  __int64 v54; // [rsp+A0h] [rbp-21h]
  void *v55; // [rsp+A8h] [rbp-19h]
  BOOL v56; // [rsp+B0h] [rbp-11h] BYREF
  int v57; // [rsp+B4h] [rbp-Dh]
  __int128 v58; // [rsp+B8h] [rbp-9h]
  __int128 v59; // [rsp+C8h] [rbp+7h]

  v6 = (struct _KTHREAD *)*((_QWORD *)this + 3);
  LODWORD(v7) = 0;
  v55 = a3;
  v9 = 1;
  if ( v6 != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3144;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3144LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a2[1].hNtSwapChain )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3151;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRelease->pMetaData == nullptr",
      3151LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  bProducer = a2->bProducer;
  if ( bProducer )
  {
    v48 = 0;
    v11 = 144LL;
  }
  else
  {
    v48 = 1;
    v11 = 96LL;
    v9 = 0;
  }
  if ( *((_DWORD *)this + 58) && !bProducer && LODWORD(a2->pDeferredFreeList) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3159;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Non-sequential swapchain client cannot provided metadata when releasing",
      3159LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  v13 = 0LL;
  v14 = v9 != 0 ? 0x30 : 0;
  v15 = *(_DWORD *)((char *)this + v14 + 136);
  if ( v15 == -1 )
  {
    v16 = v9 != 0 ? 0x30 : 0;
    WdLogSingleEntry2(2LL, *(_QWORD *)((char *)this + v16 + 112), (__int64)this);
    Sizeb = *(_QWORD *)((char *)this + v16 + 112);
    WdLogGlobalForLineNumber = 3166;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ReleaseBuffer caller (0x%I64x) does not own the swapchain 0x%I64x",
      Sizeb,
      (__int64)this,
      0LL,
      0LL,
      0LL);
LABEL_54:
    LODWORD(v7) = -1073741811;
    goto LABEL_55;
  }
  v51 = 0LL;
  v53 = (DXGSWAPCHAIN *)((char *)this + v11);
  WorkItem = 0LL;
  DXGSWAPCHAIN::GetClientSurfaceInfo(
    this,
    (DXGSWAPCHAIN *)((char *)this + v11),
    v15,
    &v51,
    (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO **)&WorkItem);
  v20 = v51;
  if ( *(_DWORD *)v51 != 1 || (v21 = v9 != 0 ? 0x30 : 0, *((_DWORD *)v51 + 1) != *(_DWORD *)((char *)this + v21 + 124)) )
  {
    v39 = v9 != 0 ? 0x30 : 0;
    WdLogSingleEntry2(2LL, *(_QWORD *)((char *)this + v39 + 112), (__int64)this);
    Sizec = *(_QWORD *)((char *)this + v39 + 112);
    WdLogGlobalForLineNumber = 3179;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ReleaseBuffer caller (0x%I64x) does not own the swapchain 0x%I64x",
      Sizec,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    v13 = 0LL;
    goto LABEL_54;
  }
  v54 = v9 != 0 ? 188LL : 140LL;
  if ( *((_BYTE *)this + v54) && !a5
    || (LODWORD(v7) = DXGSWAPCHAIN::InsertGPUSignal((struct _KTHREAD **)this, v53, v51, *((_QWORD *)this + 24), a5),
        (int)v7 >= 0) )
  {
    if ( *(_DWORD *)((char *)this + v21 + 124) == 1 )
    {
      if ( *((_DWORD *)this + 58) )
      {
        v24 = *((_QWORD *)v20 + 6);
        if ( v24 )
        {
          LOBYTE(v46) = 1;
          LODWORD(v45) = 6;
          LODWORD(v44) = 0;
          v52 = 0LL;
          LODWORD(Sizea) = 0;
          v51 = (struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *)(v48 != 0 ? 160LL : 112LL);
          v25 = ObDuplicateObject(
                  *(_QWORD *)((char *)v51 + (_QWORD)this),
                  v24,
                  *(_QWORD *)((char *)this + (v9 != 0 ? 0x30 : 0) + 112),
                  (__int64)&v52,
                  Sizea,
                  (__int64)v44,
                  (__int64)v45,
                  v46);
          v7 = v25;
          if ( v25 < 0 )
          {
            WdLogSingleEntry2(2LL, *((_QWORD *)v20 + 6), v25);
            WdLogGlobalForLineNumber = 3212;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to duplicate Fence Nt handle 0x%I64x, error 0x%I64x",
              *((_QWORD *)v20 + 6),
              v7,
              0LL,
              0LL,
              0LL);
            goto LABEL_20;
          }
          a2->pMetaData = v52;
          *(_QWORD *)&a2->DeferredFreeListSize = *((_QWORD *)v20 + 7);
          WorkItem = (PWORK_QUEUE_ITEM)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
          if ( !WorkItem )
          {
            WdLogSingleEntry1(2LL, *((_QWORD *)v20 + 6));
            WdLogGlobalForLineNumber = 3225;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to allocate WorkItem to delayed close Nt Handle 0x%I64x",
              *((_QWORD *)v20 + 6),
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_20;
          }
          LODWORD(v7) = ObReferenceObjectByPointer(
                          *(PVOID *)((char *)v51 + (_QWORD)this),
                          0x10000000u,
                          (POBJECT_TYPE)PsProcessType,
                          0);
          if ( (int)v7 < 0 )
          {
            v26 = v51;
            WdLogSingleEntry1(2LL, *(_QWORD *)((char *)v51 + (_QWORD)this));
            WdLogGlobalForLineNumber = 3238;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to increment refcount on Process 0x%I64x",
              *(_QWORD *)((char *)v26 + (_QWORD)this),
              0LL,
              0LL,
              0LL,
              0LL);
            DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v27, v28);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(WorkItem);
            goto LABEL_21;
          }
          v29 = WorkItem;
          WorkItem[1].List.Blink = (_LIST_ENTRY *)*((_QWORD *)v20 + 6);
          v29[1].List.Flink = *(_LIST_ENTRY **)((char *)v51 + (_QWORD)this);
          v29->WorkerRoutine = (PWORKER_THREAD_ROUTINE)DXGSWAPCHAIN::AsyncCloseNtHandle;
          v29->Parameter = v29;
          v29->List.Flink = 0LL;
          ExQueueWorkItem(v29, DelayedWorkQueue);
          *((_QWORD *)v20 + 6) = 0LL;
          *((_QWORD *)v20 + 7) = 0LL;
        }
      }
    }
    v30 = *(_DWORD *)((char *)this + v14 + 136);
    v52 = 0LL;
    WorkItem = 0LL;
    DXGSWAPCHAIN::GetOtherClientSurfaceInfo(
      this,
      v53,
      v30,
      &v52,
      (struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_SURF_INFO **)&WorkItem);
    if ( !*((_BYTE *)this + v54) )
    {
      v31 = (_LIST_ENTRY *)*((_QWORD *)this + 24);
      *((_QWORD *)this + 24) = (char *)&v31->Flink + 1;
      WorkItem->List.Blink = v31;
    }
    v32 = v52;
    *(_DWORD *)v52 = 2;
    *((_DWORD *)v32 + 1) = DXGSWAPCHAIN::SwitchClient(
                             (__int64)v31,
                             *(_DWORD *)((char *)this + (v9 != 0 ? 0x30 : 0) + 124));
    pDeferredFreeList_low = LODWORD(a2->pDeferredFreeList);
    if ( (_DWORD)pDeferredFreeList_low )
    {
      v33 = (struct AUTOEXPANDALLOCATION *)*((_QWORD *)v32 + 2);
      v56 = a2->bProducer;
      LODWORD(Size) = pDeferredFreeList_low;
      v58 = 0LL;
      v57 = 0;
      v59 = 0LL;
      LODWORD(v7) = DXGSWAPCHAIN::SetMetaDataInternal(
                      (struct _KTHREAD **)this,
                      v33,
                      (int *)v32 + 6,
                      0,
                      Size,
                      v55,
                      (struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *)&v56,
                      a4);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
      {
        LODWORD(v47) = DWORD2(v58);
        LODWORD(v45) = v57;
        LODWORD(v44) = v56;
        LODWORD(Size) = v7;
        McTemplateK0pqddpqqqqqq_EtwWriteTransfer(
          pDeferredFreeList_low,
          v17,
          v19,
          this,
          Size,
          v44,
          v45,
          (_QWORD)v58,
          v47,
          HIDWORD(v58),
          (_DWORD)v59,
          DWORD1(v59),
          DWORD2(v59),
          HIDWORD(v59));
      }
      if ( (int)v7 < 0 )
      {
        v34 = v9 != 0 ? 0x30 : 0;
        WdLogSingleEntry2(2LL, *(_QWORD *)((char *)this + v34 + 112), (__int64)this);
        WdLogGlobalForLineNumber = 3286;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"ReleaseBuffer could not store the caller's (0x%I64x) metadata for swapchain (0x%I64x)",
          *(_QWORD *)((char *)this + v34 + 112),
          (__int64)this,
          0LL,
          0LL,
          0LL);
        goto LABEL_20;
      }
    }
    if ( !*((_DWORD *)v32 + 6) )
    {
      AUTOEXPANDALLOCATION::GetBuffer(*((AUTOEXPANDALLOCATION **)v32 + 2), 0, 0);
    }
    v35 = *((_DWORD *)this + 58);
    if ( *(_DWORD *)((char *)this + v21 + 124) )
    {
      if ( v35 )
      {
        LODWORD(v7) = DXGSWAPCHAIN::ConsumerCheckForSurfacesToFree((struct _KTHREAD **)this, a2);
        if ( (int)v7 < 0 )
        {
          goto LABEL_48;
        }
      }
    }
    else
    {
      if ( !v35 )
      {
        v36 = (int *)*((_QWORD *)this + 28);
        v37 = *v36 + 1;
        if ( *v36 == v36[1] )
        {
          v37 = 0;
        }
        *v36 = v37;
      }
      LODWORD(v7) = DXGFIXEDQUEUE::Add(*((DXGFIXEDQUEUE **)this + 27), *(_DWORD *)((char *)this + v14 + 136));
      if ( (int)v7 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 3310;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to add to surface to process queue, swapchain 0x%I64x",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_48:
        DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v17, v19);
        v13 = 0LL;
        goto LABEL_55;
      }
    }
    *(_DWORD *)((char *)this + v14 + 136) = -1;
    v38 = v48 != 0 ? 0x30 : 0;
    v13 = *(_QWORD *)((char *)this + v38 + 128);
    if ( v13 )
    {
      KeSetEvent(*(PRKEVENT *)((char *)this + v38 + 128), 2, 0);
    }
    goto LABEL_55;
  }
  WdLogSingleEntry1(2LL, (__int64)this);
  WdLogGlobalForLineNumber = 3190;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to insert GPU signal, swapchain 0x%I64x",
    (__int64)this,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_20:
  DXGSWAPCHAIN::MarkAbandoned((struct _KTHREAD **)this, v22, v23);
LABEL_21:
  v13 = 0LL;
LABEL_55:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000000LL) != 0 )
  {
    LODWORD(v45) = a2->pDeferredFreeList;
    LODWORD(v44) = a2->bProducer;
    LODWORD(Size) = v7;
    McTemplateK0pqdqp_EtwWriteTransfer(pDeferredFreeList_low, v17, v19, this, Size, v44, v45, v13);
  }
  return (unsigned int)v7;
}
