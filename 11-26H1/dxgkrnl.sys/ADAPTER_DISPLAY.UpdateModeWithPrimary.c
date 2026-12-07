/*
 * XREFs of ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callers:
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$CTemporaryAlloc@U_DXGKARG_SETVIDPNSOURCEADDRESS@@$0EA@@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DisableOverlays@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidSchRequestDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchSetVidPnSourceAddress@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::UpdateModeWithPrimary(
        PERESOURCE **this,
        PERESOURCE **a2,
        unsigned int a3,
        struct DXGADAPTERALLOCATION *a4)
{
  __int64 v5; // rbp
  PERESOURCE v8; // r14
  VIDSCH_EXPORT **OwnerTable; // rdi
  PERESOURCE *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r14
  __int64 v14; // rdx
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v15; // r14
  LARGE_INTEGER *p_PrimaryAddress; // r15
  int v18; // eax
  __int64 v19; // r12
  int v20; // eax
  unsigned __int64 *v21; // [rsp+28h] [rbp-70h]
  unsigned __int64 *v22; // [rsp+28h] [rbp-70h]
  __int64 LowPart; // [rsp+38h] [rbp-60h]
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v24; // [rsp+A0h] [rbp+8h] BYREF

  v5 = a3;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2919;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"this->IsCoreResourceExclusiveOwner()",
      2919LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v5 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2920;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      2920LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[2] != a2[237] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2921;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"this->GetAdapter() == pDevice->GetDisplayAdapter(VidPnSourceId)",
      2921LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = a2[2][2];
  OwnerTable = (VIDSCH_EXPORT **)v8[31].OwnerTable;
  if ( !OwnerTable || !ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)v8[31].OwnerTable) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2927;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && pRenderAdapter->IsRenderAdapter() && pRenderCore->IsCoreResourceExclusiveOwner()",
      2927LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = this[2];
  if ( v10[405] )
  {
    if ( v10 != (PERESOURCE *)v8 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2934;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"this->GetAdapter() == pRenderAdapter",
        2934LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ADAPTER_RENDER::DisableOverlays((ADAPTER_RENDER *)v8[31].OwnerTable);
  }
  ADAPTER_RENDER::FlushScheduler((__int64)OwnerTable, 8, (unsigned int)v5, 0);
  if ( !DXGADAPTER::IsVSyncAvailable((DXGADAPTER *)this[2], v5) )
  {
    return 0LL;
  }
  if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)this[2]) )
  {
    LODWORD(v13) = 0;
    if ( v12 )
    {
      VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(OwnerTable[92], OwnerTable[93], v5);
    }
    else
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v11 + 3232) + 464LL);
      if ( v14 )
      {
        _InterlockedExchange((volatile __int32 *)(3040 * v5 + *(_QWORD *)(v14 + 8) + 1080), 1);
      }
    }
  }
  else
  {
    if ( v12 )
    {
      CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>::CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>(&v24);
      v15 = v24;
      if ( !v24 )
      {
        WdLogSingleEntry1(6LL, (__int64)this);
        WdLogGlobalForLineNumber = 2983;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: Out of memory allocating DXGKARG_SETVIDPNSOURCEADDRESS",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        return 3221225495LL;
      }
      if ( !a4 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2988;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pPrimaryAllocation != NULL",
          2988LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v15->VidPnSourceId = v5;
      p_PrimaryAddress = &v15->PrimaryAddress;
      v15->hAllocation = (HANDLE)*((_QWORD *)a4 + 2);
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        OwnerTable[95],
        OwnerTable[96],
        *((struct VIDMM_MULTI_GLOBAL_ALLOC **)a4 + 1),
        &v15->PrimarySegment,
        &v15->PrimaryAddress,
        0LL);
      v15->Flags.Value |= 1u;
      v18 = VIDSCH_EXPORT::VidSchSetVidPnSourceAddress(OwnerTable[92], OwnerTable[93], v15);
      v19 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry4(2LL, v18, (__int64)this[2], v5, p_PrimaryAddress->LowPart);
        LowPart = p_PrimaryAddress->LowPart;
        v21 = (unsigned __int64 *)this[2];
        WdLogGlobalForLineNumber = 3005;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Status=0x%I64x Adapter 0x%I64x: DdiSetVidPnSourceAddress failed 0x%I64x 0x%I64x",
          v19,
          (__int64)v21,
          v5,
          LowPart,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
        return (unsigned int)v19;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    }
    LOBYTE(v12) = 1;
    v20 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v5, v12, 32, 0);
    v13 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry3(2LL, v20, (__int64)this[2], v5);
      v22 = (unsigned __int64 *)this[2];
      WdLogGlobalForLineNumber = 3018;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Status=0x%I64x Adapter 0x%I64x: SetVidPnSourceVisibility TRUE failed 0x%I64x",
        v13,
        (__int64)v22,
        v5,
        0LL,
        0LL);
    }
  }
  ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, v5);
  return (unsigned int)v13;
}
