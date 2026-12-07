/*
 * XREFs of ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 * Callees:
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?DisableOverlays@ADAPTER_RENDER@@AEAAXXZ
 *     ?Flush@DXGDODPRESENT@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IncrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?InvalidatePrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?RemovePending@DXGADAPTER@@QEBAHXZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UnpinAllDirectFlipAllocations@DXGDEVICE@@QEAAJIHPEAVCOREDEVICEACCESS@@@Z
 *     ?UnpinPrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 *     ?VidMmInvalidateAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VidSchIsVSyncEnabled@VIDSCH_EXPORT@@QEAAEPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?WaitForVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::DisableAllPrimaries(PERESOURCE **this, DXGADAPTER **a2)
{
  unsigned int v2; // ebx
  unsigned int *v5; // r15
  unsigned int v6; // edi
  __int64 v7; // r13
  __int64 v8; // rbp
  struct ADAPTER_RENDER **v9; // rdi
  unsigned int v10; // ebp
  bool i; // r12
  DXGDODPRESENT *v12; // rcx
  int v13; // r8d
  struct COREDEVICEACCESS *v14; // r9
  unsigned int NumDifferentPhysicalAdapters; // r12d
  unsigned int v16; // ebp
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // [rsp+28h] [rbp-70h]

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4004;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderCore != NULL", 4004LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4005;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderCore->IsCoreResourceExclusiveOwner()",
      4005LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4006;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      4006LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[2][405] )
  {
    if ( *((_DWORD *)a2[2] + 50) != 1 && !DXGADAPTER::RemovePending(a2[2]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4016;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderCore->GetAdapter()->IsActive() || pRenderCore->GetAdapter()->RemovePending()",
        4016LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ADAPTER_RENDER::DisableOverlays((ADAPTER_RENDER *)a2);
  }
  else
  {
    v12 = (DXGDODPRESENT *)this[58];
    if ( v12 )
    {
      DXGDODPRESENT::Flush(v12);
    }
  }
  if ( *((_DWORD *)a2[2] + 50) == 1 )
  {
    ADAPTER_RENDER::FlushScheduler((__int64)a2, 8, 0xFFFFFFFFLL, 0);
  }
  v5 = (unsigned int *)(this + 12);
  if ( *((_DWORD *)this[2] + 50) == 1 )
  {
    v10 = 0;
    for ( i = this[2][405] == 0LL; v10 < *v5; ++v10 )
    {
      if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)this, v10) )
      {
        if ( !i )
        {
          DXGADAPTER::IncrementVSyncWaiter(a2[2], v10);
          if ( (unsigned __int8)VIDSCH_EXPORT::VidSchIsVSyncEnabled(a2[92], a2[93], v10) )
          {
            ADAPTER_DISPLAY::WaitForVerticalBlankEvent((DXGADAPTER **)this);
          }
          DXGADAPTER::DecrementVSyncWaiter(a2[2], v10, v19);
          i = 1;
        }
        v20 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v10, 0LL, 4, 0);
        if ( v20 < 0 )
        {
          v21 = v20;
          WdLogSingleEntry3(2LL, v20, (__int64)this[2], v10);
          v22 = (__int64)this[2];
          WdLogGlobalForLineNumber = 4072;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"NTSTATUS:0x%I64x ADAPTER_DISPLAY:0x%I64x SetVidPnSourceVisibility failed disabling VidPnSourceId 0x%I64x",
            v21,
            v22,
            v10,
            0LL,
            0LL);
          v2 = 0;
        }
      }
    }
  }
  v6 = 0;
  if ( *v5 )
  {
    do
    {
      v7 = 503LL * v6;
      if ( this[16][v7 + 11] )
      {
        NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)this[2]);
        v16 = 0;
        if ( NumDifferentPhysicalAdapters )
        {
          do
          {
            v17 = *(__int64 *)((char *)&this[16][v16 + 11] + v7 * 8);
            if ( v17 )
            {
              v18 = *(_QWORD *)(v17 + 48);
              if ( !v18 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4092;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation != NULL",
                  4092LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*(_DWORD *)(v18 + 4) & 2) == 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4093;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation->m_CddPrimary",
                  4093LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( ((*(_DWORD *)(v18 + 4) >> 6) & 0xF) != v6 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4094;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation->m_VidPnSourceId == VidPnSourceId",
                  4094LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( !*(_QWORD *)(v18 + 8) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4095;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAllocation->m_hVidMmAllocation != NULL",
                  4095LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (*(_DWORD *)(v18 + 4) & 0x10) == 0 )
              {
                if ( *((_DWORD *)a2[2] + 50) != 1 && !DXGADAPTER::RemovePending(a2[2]) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 4106;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pRenderCore->GetAdapter()->IsActive() || pRenderCore->GetAdapter()->RemovePending()",
                    4106LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                VIDMM_EXPORT::VidMmInvalidateAllocation(a2[95], a2[96], *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v18 + 8));
                *(_DWORD *)(v18 + 4) |= 0x10u;
              }
            }
            ++v16;
          }
          while ( v16 < NumDifferentPhysicalAdapters );
          v2 = 0;
        }
      }
      ++v6;
    }
    while ( v6 < *v5 );
    if ( *v5 )
    {
      do
      {
        v8 = 503LL * v2;
        v9 = (struct ADAPTER_RENDER **)this[16][v8 + 91];
        if ( v9 )
        {
          if ( a2 != (DXGADAPTER **)v9[2] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4126;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pRenderCore == pDevice->GetRenderCore()",
              4126LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( LODWORD(this[16][v8 + 91][4].OwnerEntry.OwnerThread) )
          {
            DXGDEVICE::UnpinPrimaryAllocations((DXGDEVICE *)v9, v2);
            if ( *(int *)(*((_QWORD *)v9[2] + 2) + 3116LL) < 2200 )
            {
              DXGDEVICE::UnpinAllDirectFlipAllocations((DXGDEVICE *)v9, v2, v13, v14);
            }
          }
          else
          {
            DXGDEVICE::InvalidatePrimaryAllocations((DXGDEVICE *)v9, v2);
          }
        }
        ++v2;
      }
      while ( v2 < *v5 );
    }
  }
}
