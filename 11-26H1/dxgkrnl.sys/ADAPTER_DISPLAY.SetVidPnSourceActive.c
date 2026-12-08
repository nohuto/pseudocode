/*
 * XREFs of ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0?$CTemporaryAlloc@U_DXGKARG_SETVIDPNSOURCEADDRESS@@$0EA@@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DisableVSync@BLTQUEUE@@QEAAXXZ
 *     ?EnableVSync@BLTQUEUE@@QEAAXXZ
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?GetVSyncTimeCounters@DXGADAPTER@@QEAAXIW4VSYNC_TIME_STATS_TYPE@@PEAUVSYNC_TIME_COUNTERS@@@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetLinkInfoFromTarget@@YAJPEAXIPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?NotifyMonitorStateChange@DXGGLOBAL@@QEAAX_N@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateVSyncStatsOnMonitorPowerChange@DXGADAPTER@@QEAAXI_N@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidSchCancelDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchRequestDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchSetVidPnSourceAddress@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     McTemplateK0qtxxxxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::SetVidPnSourceActive(
        PERESOURCE **this,
        unsigned int a2,
        unsigned __int8 a3,
        const struct _DXGK_DISPLAYMODE_INFO *a4,
        bool a5,
        unsigned __int8 a6)
{
  __int64 v9; // rbx
  const struct _DXGK_DISPLAYMODE_INFO *v10; // r12
  PERESOURCE *v11; // rcx
  __int64 v12; // r8
  bool v13; // zf
  int v14; // eax
  bool v15; // si
  VIDSCH_EXPORT **v16; // r13
  PERESOURCE *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // eax
  int LinkInfoFromTarget; // eax
  __int64 v27; // rdx
  PERESOURCE *v28; // rcx
  DXGGLOBAL *Global; // rax
  ULONG v30; // eax
  _DWORD *v31; // r14
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v32; // r14
  int v33; // eax
  __int64 v34; // r14
  struct _KTHREAD **v35; // rcx
  PDEVICE_OBJECT v36; // rcx
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  struct DXGADAPTERALLOCATION *v38; // r12
  int v39; // eax
  __int64 v40; // r12
  PERESOURCE *v41; // rcx
  union _LARGE_INTEGER *v42; // [rsp+20h] [rbp-A9h]
  union _LARGE_INTEGER *v43; // [rsp+20h] [rbp-A9h]
  union _LARGE_INTEGER *v44; // [rsp+20h] [rbp-A9h]
  unsigned int v45; // [rsp+60h] [rbp-69h]
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v46; // [rsp+68h] [rbp-61h] BYREF
  int v47; // [rsp+70h] [rbp-59h]
  __int64 v48; // [rsp+78h] [rbp-51h]
  __int64 v49; // [rsp+80h] [rbp-49h] BYREF
  __int64 v50; // [rsp+88h] [rbp-41h]
  __int64 v51; // [rsp+90h] [rbp-39h]
  __int64 v52; // [rsp+98h] [rbp-31h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-29h]
  __int128 v54; // [rsp+A8h] [rbp-21h]
  struct _DXGK_MONITORLINKINFO v55; // [rsp+B8h] [rbp-11h] BYREF

  v9 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 500;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      500LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v9 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 501;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      501LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = (const struct _DXGK_DISPLAYMODE_INFO *)&unk_1400C2970;
  if ( a4 )
  {
    v10 = a4;
  }
  if ( a3 && (!*(_DWORD *)v10 || !*((_DWORD *)v10 + 1)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 514;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!Active || ((pDisplayModeInfo->DisplayMode.Width != 0) && (pDisplayModeInfo->DisplayMode.Height != 0))",
      514LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = this[16];
  v12 = 4024 * v9;
  v48 = v12;
  v13 = LOBYTE(v11[503 * v9 + 95]) == 0;
  *((_BYTE *)v11 + v12 + 760) = a3;
  v14 = a3 ^ 1;
  LODWORD(v46) = v13;
  v47 = v14;
  v15 = v13 != v14;
  if ( v13 != v14 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::NotifyMonitorStateChange(Global, a3);
    v12 = v48;
  }
  v16 = (VIDSCH_EXPORT **)this[2][405];
  if ( v16 )
  {
    *(_QWORD *)&v55.UsageHints.0 = 0LL;
    v55.DitheringSupport.Value = 0;
    if ( a3 )
    {
      v25 = *(_DWORD *)((char *)this[16] + v12 + 1072);
      v45 = v25;
      if ( v25 == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 540;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"TargetId != D3DDDI_ID_UNINITIALIZED",
          540LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v25 = -1;
      }
      LinkInfoFromTarget = MonitorGetLinkInfoFromTarget((__int64)this[2], v25, &v55);
      if ( LinkInfoFromTarget < 0 )
      {
        WdLogSingleEntry3(3LL, LinkInfoFromTarget, v9, v45);
        WdLogGlobalForLineNumber = 547;
      }
    }
    LOBYTE(v12) = a3;
    (*(void (__fastcall **)(VIDSCH_EXPORT *, _QWORD, __int64, const struct _DXGK_DISPLAYMODE_INFO *, DXGK_MONITORLINKINFO_CAPABILITIES *))(*((_QWORD *)v16[92] + 1) + 544LL))(
      v16[93],
      (unsigned int)v9,
      v12,
      v10,
      &v55.Capabilities);
    VIDSCH_EXPORT::VidSchCancelDeferredVidPnSourceVisibility(v16[92], v16[93], v9);
    if ( (_DWORD)v46 != v47 )
    {
      DXGADAPTER::UpdateVSyncStatsOnMonitorPowerChange((DXGADAPTER *)this[2], v9, a3);
      if ( bTracingEnabled )
      {
        v21 = (__int64)this[2];
        v52 = 0LL;
        v53 = 0LL;
        *(_QWORD *)&v54 = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        DXGADAPTER::GetVSyncTimeCounters(v21, v9, 1, (__int64)&v52);
        DXGADAPTER::GetVSyncTimeCounters((__int64)this[2], v9, 2, (__int64)&v49);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
        {
          McTemplateK0qtxxxxxx_EtwWriteTransfer(v23, v22, v24, v9, a3, v52, v53, v54, v49, v50, v51);
        }
      }
    }
  }
  else
  {
    v17 = this[58];
    if ( v17 )
    {
      v46 = (struct _DXGKARG_SETVIDPNSOURCEADDRESS *)(3040 * v9);
      v35 = (struct _KTHREAD **)((char *)v17[1] + 3040 * v9);
      if ( a3 )
      {
        BLTQUEUE::EnableVSync(v35);
      }
      else
      {
        BLTQUEUE::DisableVSync(v35);
      }
      _InterlockedExchange((volatile __int32 *)((char *)&v46->PrimaryData[21].SegmentAddress + (_QWORD)v17[1]), 0);
    }
  }
  if ( a3 )
  {
    if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)this[2]) )
    {
      if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)this, v9) )
      {
        v28 = this[2];
LABEL_33:
        v18 = v48;
        if ( !*((_BYTE *)this[16] + v48 + 761) )
        {
          v15 = 1;
        }
        if ( v28[405] )
        {
          VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(v16[92], v16[93], v9);
        }
        else
        {
          v41 = this[58];
          if ( v41 )
          {
            v18 = 3040 * v9;
            _InterlockedExchange((volatile __int32 *)&v41[1][10].ExclusiveWaiters + 760 * v9, 1);
          }
        }
        goto LABEL_14;
      }
      if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)this, v9, 0) )
      {
        goto LABEL_14;
      }
      v30 = IoSizeofWorkItem();
      v31 = operator new[](v30 + 12LL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v31 )
      {
        *(_QWORD *)v31 = *(PERESOURCE *)((char *)this[2] + 412);
        v36 = g_pDriverObject;
        v31[2] = v9;
        IoInitializeWorkItem(v36, (PIO_WORKITEM)(v31 + 3));
        IoQueueWorkItemEx((PIO_WORKITEM)(v31 + 3), DxgkpDelayPresentCddPrimary, DelayedWorkQueue, v31);
        goto LABEL_14;
      }
      WdLogSingleEntry1(6LL, (__int64)this);
      WdLogGlobalForLineNumber = 642;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate work item for delay presnet CDD primary for adapter 0x%I64x",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    if ( *(_QWORD *)(v27 + 3240) )
    {
      DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation((ADAPTER_DISPLAY *)this, v9);
      v38 = DisplayedPrimaryAllocation;
      if ( !DisplayedPrimaryAllocation || (*((_DWORD *)DisplayedPrimaryAllocation + 1) & 0x10) != 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, -1071775482LL);
        v43 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 719;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source 0x%I64x on adapter 0x%I64x to be active since there is no displayed primary, returning 0x%I64x.",
          (__int64)v43,
          v9,
          -1071775482LL,
          0LL,
          0LL);
        return 3223191814LL;
      }
      CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>::CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>(&v46);
      v32 = v46;
      if ( !v46 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 682;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Out of memory allocating DXGKARG_SETVIDPNSOURCEADDRESS",
          682LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        return 3221225495LL;
      }
      memset(&v46->PrimarySegment, 0, 0x83CuLL);
      v32->VidPnSourceId = v9;
      v32->hAllocation = (HANDLE)*((_QWORD *)v38 + 2);
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        v16[95],
        v16[96],
        *((struct VIDMM_MULTI_GLOBAL_ALLOC **)v38 + 1),
        &v32->PrimarySegment,
        &v32->PrimaryAddress,
        0LL);
      v32->Flags.Value |= 1u;
      v39 = VIDSCH_EXPORT::VidSchSetVidPnSourceAddress(v16[92], v16[93], v32);
      v40 = v39;
      if ( v39 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, v39);
        v44 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 709;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source address on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)v44,
          v9,
          v40,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v32);
        return (unsigned int)v40;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v32);
    }
    if ( ((_DWORD)this[66] & 2) == 0
      && (!a5 || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)this, v9) != 1)
      || (v28 = this[2], *((_DWORD *)v28 + 105) == 1297040209) && *((int *)v28 + 779) <= 1300 )
    {
      LOBYTE(v19) = 1;
      v33 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, v19, 2048, a6);
      v34 = v33;
      if ( v33 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, v33);
        v42 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 762;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)v42,
          v9,
          v34,
          0LL,
          0LL);
        return (unsigned int)v34;
      }
      goto LABEL_14;
    }
    goto LABEL_33;
  }
  ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, 0LL, 2048, a6);
LABEL_14:
  if ( v15 )
  {
    v52 = 1LL;
    v53 = 0LL;
    v54 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)&v52, v18, v19) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 812;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NT_SUCCESS(NotificationStatus)",
        812LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  return 0LL;
}
