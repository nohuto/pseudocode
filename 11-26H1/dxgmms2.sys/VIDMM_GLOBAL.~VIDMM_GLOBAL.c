/*
 * XREFs of ??1VIDMM_GLOBAL@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_GLOBAL@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGK_LOG@@QEAA@XZ
 *     ??1VIDMM_LOCKED_PAGE_HISTORY@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_DMA_POOL@@QEAAPEAXI@Z
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?Clear@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAXXZ
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?DestroyVaAllocator@CVirtualAddressAllocator@@QEAAXXZ
 *     ?DoDeferredUnlock@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FreeForwardProgressMdl@VIDMM_GLOBAL@@QEAAXXZ
 *     ?LogTeardownTelemetry@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveFromAdapterList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmCloseAdapterOnAllResourcePools@@YAXPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmiClosePerfCounters@@YAXPEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchiDestroyNodeSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 *     _guard_dispatch_icall
 *     VidMmTerminateWorkerThread
 */

void __fastcall VIDMM_GLOBAL::~VIDMM_GLOBAL(VIDMM_GLOBAL *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rsi
  unsigned int i; // edi
  struct _VIDSCH_NODE **v7; // rdx
  unsigned int v8; // r9d
  struct _VIDSCH_NODE **v9; // rax
  unsigned int j; // edi
  struct VIDMM_DMA_BUFFER *v11; // rcx
  VIDMM_DMA_POOL *v12; // rcx
  VIDMM_MAPPED_VA_RANGE *v13; // rcx
  struct DXGADAPTER *v14; // rdi
  struct _RTL_BALANCED_NODE *v15; // rax
  _QWORD *Children; // rdi
  unsigned int v17; // eax
  _QWORD *v18; // rsi
  _QWORD **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *k; // rcx
  unsigned int m; // edi
  __int64 v23; // rcx
  _PCW_INSTANCE *v24; // rcx
  void *v25; // rcx
  unsigned int v26; // eax
  unsigned int n; // edi
  _PCW_INSTANCE *v28; // rcx
  unsigned int v29; // edi
  __int64 v30; // rsi
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  CVirtualAddressAllocator *v32; // rcx
  PVOID *v33; // rdi
  unsigned int v34; // esi
  __int64 v35; // rcx
  void *v36; // rcx
  _BYTE v37[40]; // [rsp+20h] [rbp-28h] BYREF

  VIDMM_GLOBAL::LogTeardownTelemetry((struct DXGADAPTER **)this);
  if ( *((_QWORD *)this + 5657) )
  {
    VIDMM_GLOBAL::RemoveFromAdapterList(this);
  }
  *((_WORD *)this + 3520) = 257;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v3) + 24) = this;
    WdLogGlobalForLineNumber = 877;
  }
  VIDMM_GLOBAL::DoDeferredUnlock(this, v2, v4);
  v5 = *(_QWORD *)(*((_QWORD *)this + 2) + 744LL);
  if ( *(int *)(*(_QWORD *)(v5 + 16) + 3116LL) >= 2500 )
  {
    for ( i = 0; i < *(_DWORD *)(v5 + 88); ++i )
    {
      v7 = *(struct _VIDSCH_NODE ***)(v5 + 696);
      v8 = *(_DWORD *)(v5 + 768);
      v9 = &v7[i];
      if ( i >= v8 )
      {
        v9 = *(struct _VIDSCH_NODE ***)(v5 + 696);
      }
      if ( (*((_DWORD *)*v9 + 3) & 2) != 0 )
      {
        if ( i < v8 )
        {
          v7 += i;
        }
        VidSchiDestroyNodeSchedulingLog(*v7);
      }
    }
  }
  VIDMM_GLOBAL::DestroyPagingFenceObjects((struct VIDMM_DEVICE **)this);
  for ( j = 0; j < *((_DWORD *)this + 1738); ++j )
  {
    v11 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)this + j + 144);
    if ( v11 )
    {
      VidMmReleaseDmaBuffer(v11, 1);
      *((_QWORD *)this + j + 144) = 0LL;
    }
    v12 = (VIDMM_DMA_POOL *)*((_QWORD *)this + j + 80);
    if ( v12 )
    {
      VIDMM_DMA_POOL::`scalar deleting destructor'(v12);
    }
  }
  v13 = (VIDMM_MAPPED_VA_RANGE *)*((_QWORD *)this + 5143);
  if ( v13 )
  {
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v13);
    *((_QWORD *)this + 5143) = 0LL;
  }
  VIDMM_PAGING_PROCESS::DestroyPagingProcess((VIDMM_GLOBAL *)((char *)this + 40512));
  if ( *((_BYTE *)this + 41084) )
  {
    VIDMM_PROCESS::CloseAdapter((struct _KTHREAD **)g_pVidMmSystemProcess, this);
  }
  v14 = *(struct DXGADAPTER **)this;
  *((_QWORD *)this + 5609) = 0LL;
  if ( v14 )
  {
    VidMmTerminateWorkerThread((__int64)v14);
    operator delete(v14);
    *(_QWORD *)this = 0LL;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    VidMmCloseAdapterOnAllResourcePools(this);
  }
  else
  {
    DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
      (DXGAUTOEXPUSHLOCKSHARED *)v37,
      (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
    v15 = VIDMM_PARTITION::_PartitionTree;
    Children = 0LL;
    while ( v15 )
    {
      Children = v15->Children;
      v15 = v15->Children[0];
    }
    while ( Children )
    {
      v17 = VIDMM_GLOBAL::AdapterId(this);
      v18 = (_QWORD *)(Children[5] + 384LL * v17);
      if ( v18[1] )
      {
        VidMmiClosePerfCounters((struct VIDMM_PARTITION_ADAPTER_INFO *)(Children[5] + 384LL * v17));
        NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::Clear((__int64)(v18 + 3));
        v18[1] = 0LL;
        *v18 = 0LL;
      }
      v19 = (_QWORD **)Children[1];
      v20 = Children;
      if ( v19 )
      {
        Children = (_QWORD *)Children[1];
        for ( k = *v19; k; k = (_QWORD *)*k )
        {
          Children = k;
        }
      }
      else
      {
        while ( 1 )
        {
          Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !Children || (_QWORD *)*Children == v20 )
          {
            break;
          }
          v20 = Children;
        }
      }
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v37);
  }
  for ( m = 0; m < *((_DWORD *)this + 1738); ++m )
  {
    v23 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * m);
    if ( (*(_BYTE *)(v23 + 648) & 1) == 0 )
    {
      v24 = *(_PCW_INSTANCE **)(v23 + 1016);
      if ( v24 )
      {
        PcwCloseInstance(v24);
      }
    }
  }
  v25 = (void *)*((_QWORD *)this + 979);
  if ( v25 )
  {
    operator delete(v25);
    *((_OWORD *)this + 489) = 0LL;
    *((_QWORD *)this + 980) = 0LL;
  }
  operator delete(*((void **)this + 5152));
  v26 = *((_DWORD *)this + 1738);
  for ( n = 0; n < v26; ++n )
  {
    v28 = *(_PCW_INSTANCE **)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * n) + 1760LL);
    if ( v28 )
    {
      PcwCloseInstance(v28);
    }
    v26 = *((_DWORD *)this + 1738);
  }
  if ( *((_QWORD *)this + 5041) )
  {
    v29 = 0;
    if ( v26 )
    {
      do
      {
        v30 = v29;
        v31 = *(void (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this + 5041) + 8LL * v29);
        if ( v31 )
        {
          (**v31)(v31, 1LL);
        }
        ++v29;
        *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * v30) = 0LL;
      }
      while ( v29 < *((_DWORD *)this + 1738) );
    }
    operator delete(*((void **)this + 5041));
    *((_QWORD *)this + 5041) = 0LL;
  }
  v32 = (CVirtualAddressAllocator *)*((_QWORD *)this + 5617);
  if ( v32 )
  {
    CVirtualAddressAllocator::DestroyVaAllocator(v32);
  }
  VIDMM_GLOBAL::FreeForwardProgressMdl(this);
  ExDeletePagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 40384));
  v33 = (PVOID *)((char *)this + 44688);
  if ( *((_QWORD *)this + 5586) )
  {
    v34 = 0;
    if ( *((_DWORD *)this + 11168) )
    {
      do
      {
        v35 = *((_QWORD *)*v33 + v34);
        if ( v35 )
        {
          if ( (*(_BYTE *)(v35 + 10) & 2) != 0 )
          {
            MmUnlockPages((PMDL)v35);
          }
          ExFreePoolWithTag(*((PVOID *)*v33 + v34), 0);
        }
        ++v34;
      }
      while ( v34 < *((_DWORD *)this + 11168) );
      v33 = (PVOID *)((char *)this + 44688);
    }
    ExFreePoolWithTag(*v33, 0);
  }
  v36 = (void *)*((_QWORD *)this + 5579);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
  }
  VIDMM_LOCKED_PAGE_HISTORY::~VIDMM_LOCKED_PAGE_HISTORY((VIDMM_GLOBAL *)((char *)this + 45272));
  DXGK_LOG::~DXGK_LOG((void **)this + 5148);
}
