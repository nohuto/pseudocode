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
        char a3,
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
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // eax
  int LinkInfoFromTarget; // eax
  __int64 v28; // rdx
  PERESOURCE *v29; // rcx
  DXGGLOBAL *Global; // rax
  ULONG v31; // eax
  _DWORD *v32; // r14
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v33; // r14
  int v34; // eax
  __int64 v35; // r14
  struct _KTHREAD **v36; // rcx
  PDEVICE_OBJECT v37; // rcx
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  struct DXGADAPTERALLOCATION *v39; // r12
  int v40; // eax
  __int64 v41; // r12
  PERESOURCE *v42; // rcx
  union _LARGE_INTEGER *v43; // [rsp+20h] [rbp-A9h]
  union _LARGE_INTEGER *v44; // [rsp+20h] [rbp-A9h]
  union _LARGE_INTEGER *v45; // [rsp+20h] [rbp-A9h]
  unsigned int v46; // [rsp+60h] [rbp-69h]
  struct _DXGKARG_SETVIDPNSOURCEADDRESS *v47; // [rsp+68h] [rbp-61h] BYREF
  int v48; // [rsp+70h] [rbp-59h]
  __int64 v49; // [rsp+78h] [rbp-51h]
  __int64 v50; // [rsp+80h] [rbp-49h] BYREF
  __int64 v51; // [rsp+88h] [rbp-41h]
  __int64 v52; // [rsp+90h] [rbp-39h]
  __int64 v53; // [rsp+98h] [rbp-31h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-29h]
  __int128 v55; // [rsp+A8h] [rbp-21h]
  struct _DXGK_MONITORLINKINFO v56; // [rsp+B8h] [rbp-11h] BYREF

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
  v49 = v12;
  v13 = LOBYTE(v11[503 * v9 + 95]) == 0;
  *((_BYTE *)v11 + v12 + 760) = a3;
  v14 = (unsigned __int8)a3 ^ 1;
  LODWORD(v47) = v13;
  v48 = v14;
  v15 = v13 != v14;
  if ( v13 != v14 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::NotifyMonitorStateChange(Global, a3);
    v12 = v49;
  }
  v16 = (VIDSCH_EXPORT **)this[2][405];
  if ( v16 )
  {
    *(_QWORD *)&v56.UsageHints.0 = 0LL;
    v56.DitheringSupport.Value = 0;
    if ( a3 )
    {
      v26 = *(_DWORD *)((char *)this[16] + v12 + 1072);
      v46 = v26;
      if ( v26 == -1 )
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
        v26 = -1;
      }
      LinkInfoFromTarget = MonitorGetLinkInfoFromTarget((__int64)this[2], v26, &v56);
      if ( LinkInfoFromTarget < 0 )
      {
        WdLogSingleEntry3(3LL, LinkInfoFromTarget, v9, v46);
        WdLogGlobalForLineNumber = 547;
      }
    }
    LOBYTE(v12) = a3;
    (*(void (__fastcall **)(VIDSCH_EXPORT *, _QWORD, __int64, const struct _DXGK_DISPLAYMODE_INFO *, DXGK_MONITORLINKINFO_CAPABILITIES *))(*((_QWORD *)v16[92] + 1) + 544LL))(
      v16[93],
      (unsigned int)v9,
      v12,
      v10,
      &v56.Capabilities);
    VIDSCH_EXPORT::VidSchCancelDeferredVidPnSourceVisibility(v16[92], v16[93], v9);
    if ( (_DWORD)v47 != v48 )
    {
      LOBYTE(v21) = a3;
      DXGADAPTER::UpdateVSyncStatsOnMonitorPowerChange((DXGADAPTER *)this[2], v9, v21);
      if ( bTracingEnabled )
      {
        v22 = (__int64)this[2];
        v53 = 0LL;
        v54 = 0LL;
        *(_QWORD *)&v55 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        DXGADAPTER::GetVSyncTimeCounters(v22, v9, 1, (__int64)&v53);
        DXGADAPTER::GetVSyncTimeCounters((__int64)this[2], v9, 2, (__int64)&v50);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
        {
          McTemplateK0qtxxxxxx_EtwWriteTransfer(v24, v23, v25, v9, a3, v53, v54, v55, v50, v51, v52);
        }
      }
    }
  }
  else
  {
    v17 = this[58];
    if ( v17 )
    {
      v47 = (struct _DXGKARG_SETVIDPNSOURCEADDRESS *)(3040 * v9);
      v36 = (struct _KTHREAD **)((char *)v17[1] + 3040 * v9);
      if ( a3 )
      {
        BLTQUEUE::EnableVSync(v36);
      }
      else
      {
        BLTQUEUE::DisableVSync(v36);
      }
      _InterlockedExchange((volatile __int32 *)((char *)&v47->PrimaryData[21].SegmentAddress + (_QWORD)v17[1]), 0);
    }
  }
  if ( a3 )
  {
    if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)this[2]) )
    {
      if ( (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)this, v9) )
      {
        v29 = this[2];
LABEL_33:
        v18 = v49;
        if ( !*((_BYTE *)this[16] + v49 + 761) )
        {
          v15 = 1;
        }
        if ( v29[405] )
        {
          VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(v16[92], v16[93], v9);
        }
        else
        {
          v42 = this[58];
          if ( v42 )
          {
            v18 = 3040 * v9;
            _InterlockedExchange((volatile __int32 *)&v42[1][10].ExclusiveWaiters + 760 * v9, 1);
          }
        }
        goto LABEL_14;
      }
      if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)this, v9, 0) )
      {
        goto LABEL_14;
      }
      v31 = IoSizeofWorkItem();
      v32 = operator new[](v31 + 12LL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      if ( v32 )
      {
        *(_QWORD *)v32 = *(PERESOURCE *)((char *)this[2] + 412);
        v37 = g_pDriverObject;
        v32[2] = v9;
        IoInitializeWorkItem(v37, (PIO_WORKITEM)(v32 + 3));
        IoQueueWorkItemEx((PIO_WORKITEM)(v32 + 3), DxgkpDelayPresentCddPrimary, DelayedWorkQueue, v32);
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
    if ( *(_QWORD *)(v28 + 3240) )
    {
      DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation((ADAPTER_DISPLAY *)this, v9);
      v39 = DisplayedPrimaryAllocation;
      if ( !DisplayedPrimaryAllocation || (*((_DWORD *)DisplayedPrimaryAllocation + 1) & 0x10) != 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, -1071775482LL);
        v44 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 719;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source 0x%I64x on adapter 0x%I64x to be active since there is no displayed primary, returning 0x%I64x.",
          (__int64)v44,
          v9,
          -1071775482LL,
          0LL,
          0LL);
        return 3223191814LL;
      }
      CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>::CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>(&v47);
      v33 = v47;
      if ( !v47 )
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
      memset(&v47->PrimarySegment, 0, 0x83CuLL);
      v33->VidPnSourceId = v9;
      v33->hAllocation = (HANDLE)*((_QWORD *)v39 + 2);
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        v16[95],
        v16[96],
        *((struct VIDMM_MULTI_GLOBAL_ALLOC **)v39 + 1),
        &v33->PrimarySegment,
        &v33->PrimaryAddress,
        0LL);
      v33->Flags.Value |= 1u;
      v40 = VIDSCH_EXPORT::VidSchSetVidPnSourceAddress(v16[92], v16[93], v33);
      v41 = v40;
      if ( v40 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, v40);
        v45 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 709;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source address on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)v45,
          v9,
          v41,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v33);
        return (unsigned int)v41;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v33);
    }
    if ( ((_DWORD)this[66] & 2) == 0
      && (!a5 || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)this, v9) != 1)
      || (v29 = this[2], *((_DWORD *)v29 + 105) == 1297040209) && *((int *)v29 + 779) <= 1300 )
    {
      LOBYTE(v19) = 1;
      v34 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, v19, 2048, a6);
      v35 = v34;
      if ( v34 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)this[2], v9, v34);
        v43 = (union _LARGE_INTEGER *)this[2];
        WdLogGlobalForLineNumber = 762;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set VidPn source visibility on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).",
          (__int64)v43,
          v9,
          v35,
          0LL,
          0LL);
        return (unsigned int)v35;
      }
      goto LABEL_14;
    }
    goto LABEL_33;
  }
  ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v9, 0LL, 2048, a6);
LABEL_14:
  if ( v15 )
  {
    v53 = 1LL;
    v54 = 0LL;
    v55 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)&v53, v18, v19) < 0 )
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
