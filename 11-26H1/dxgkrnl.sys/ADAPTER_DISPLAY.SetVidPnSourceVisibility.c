/*
 * XREFs of ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVisibilityIfDeferred@BLTQUEUE@@QEAAXXZ
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ADAPTER_DISPLAY_SetVidPnSourceVisibility
 * Callees:
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DdiSetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETVIDPNSOURCEVISIBILITY@@@Z
 *     ?DisableAllPlanesOnVidPnSourcesImmediate@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?IsPointerVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?Resume@CVidSchSuspendResume@@QEAAXXZ
 *     ?SetSuspendSourceMask@CVidSchSuspendResume@@QEAAXI@Z
 *     ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 *     __security_check_cookie
 *     DxgkDisplayMuxReportFirstFramePresented
 *     DxgkLogInternalTriageEvent
 *     Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ADAPTER_DISPLAY::SetVidPnSourceVisibility(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5)
{
  __int64 v5; // rax
  char v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r13
  int v9; // ebx
  BOOLEAN v11; // r12
  char v12; // r14
  __int64 v13; // rcx
  char v14; // dl
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r14
  const wchar_t *v19; // r9
  struct _LUID *v20; // rdx
  unsigned int v21; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 i; // r8
  DXGADAPTER *v27; // rcx
  __int64 v28; // r11
  __int64 v29; // rcx
  DXGADAPTER *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // [rsp+20h] [rbp-71h]
  char v36; // [rsp+50h] [rbp-41h]
  unsigned int v37; // [rsp+54h] [rbp-3Dh] BYREF
  unsigned __int64 v38; // [rsp+58h] [rbp-39h] BYREF
  _DXGKARG_SETVIDPNSOURCEVISIBILITY v39; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-29h]
  ADAPTER_RENDER *v41; // [rsp+70h] [rbp-21h] BYREF
  __int64 v42; // [rsp+78h] [rbp-19h]
  struct _DXGKARG_SETPOINTERPOSITION v43; // [rsp+80h] [rbp-11h] BYREF

  v5 = *((_QWORD *)this + 16);
  v6 = 0;
  v7 = a2;
  v8 = 4024LL * a2;
  v43 = 0LL;
  v9 = a4;
  v39 = 0LL;
  LODWORD(v38) = a4;
  v11 = a3;
  v12 = *(_BYTE *)(v5 + v8 + 761);
  v36 = v12;
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1894;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < GetNumVidPnSources()",
      1894LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v11 && !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(this, v7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1895;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!Visible || IsVidPnSourceActive(VidPnSourceId)",
      1895LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v43.VidPnSourceId = v7;
  v39.VidPnSourceId = v7;
  v39.Visible = v11;
  v40 = (v12 != 0 ? 0x80000000 : 0) | (v11 != 0 ? 0x40000000 : 0) | (unsigned __int8)v7;
  v43.Flags.Value = v43.Flags.Value & 0xFFFFFFFE | v11 & 1;
  v13 = *((_QWORD *)this + 2);
  if ( a5 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v13) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1916;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        1916LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(v13 + 420) == 32902 && *(int *)(v13 + 2848) < 4864 )
  {
LABEL_9:
    v14 = 0;
    goto LABEL_14;
  }
  if ( DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v13) )
  {
    v6 = v14;
  }
LABEL_14:
  v15 = *((_QWORD *)this + 2);
  LODWORD(v41) = 0;
  v42 = *(_QWORD *)(v15 + 3240);
  if ( v42 && v14 )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v15) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1944;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        1944LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v16 = *((_QWORD *)this + 2);
    if ( v6 )
    {
      ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(v16 + 3240), 6, (unsigned int)v7, 1);
    }
    else
    {
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(
        *(ADAPTER_RENDER **)(v16 + 3240),
        0,
        (unsigned int)(1 << v7),
        0,
        1 << v7);
      CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)&v41, 1 << v7);
      v9 = v38;
    }
  }
  if ( !v11 )
  {
    v31 = (DXGADAPTER *)*((_QWORD *)this + 2);
    if ( *((_BYTE *)v31 + 3161) )
    {
      if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(v31) )
      {
        ADAPTER_DISPLAY::DisableMPOPlanes(this, v7, 0);
      }
    }
    else
    {
      ADAPTER_DISPLAY::DisableAllPlanesOnVidPnSourcesImmediate(this, 1 << v7);
    }
    ADAPTER_DISPLAY::DdiSetPointerPosition(this, &v43, v32);
    v34 = ADAPTER_DISPLAY::DdiSetVidPnSourceVisibility(this, &v39, v33);
    v18 = v34;
    if ( v34 < 0 )
    {
      WdLogSingleEntry3(2LL, v7, *((_QWORD *)this + 2), v34);
      v19 = L"Failed to disable scanning from primary on source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)";
      WdLogGlobalForLineNumber = 2055;
      goto LABEL_24;
    }
LABEL_35:
    LOBYTE(v23) = v11;
    v21 = v38;
    LOBYTE(v22) = v36;
    LODWORD(v35) = v38;
    DisplayScenarioJournalVidPnSourceVisibility(
      *(_QWORD *)(*((_QWORD *)this + 2) + 412LL),
      (unsigned int)v7,
      v22,
      v23,
      v35);
    goto LABEL_36;
  }
  v17 = ADAPTER_DISPLAY::DdiSetVidPnSourceVisibility(this, &v39, a3);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( ADAPTER_DISPLAY::IsPointerVisible(this, v7) )
    {
      v24 = *((_QWORD *)this + 16);
      v43.X = *(_DWORD *)(v24 + v8 + 768);
      v43.Y = *(_DWORD *)(v24 + v8 + 772);
      LODWORD(v18) = ADAPTER_DISPLAY::DdiSetPointerPosition(this, &v43, v22);
      if ( (int)v18 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1999;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 1999LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    if ( v9 == 0x2000 )
    {
      v37 = 0;
      v25 = 1;
      for ( i = 0LL;
            (int)DmmEnumClientVidPnPathTargetsFromSource(*((_QWORD **)this + 2), v7, i, &v37) >= 0 && v37 != -1;
            i = v25++ )
      {
        DxgkDisplayMuxReportFirstFramePresented(*(struct _LUID *)(*((_QWORD *)this + 2) + 412LL), v37);
        if ( (unsigned int)Feature_PanelBufferControlWaitForPresent__private_IsEnabledDeviceUsageNoInline() )
        {
          DXGDISPLAYMANAGEROBJECT::SignalPresentCompleteEvents(*(struct _LUID *)(*((_QWORD *)this + 2) + 412LL), v37);
        }
      }
    }
    goto LABEL_35;
  }
  WdLogSingleEntry3(2LL, v7, *((_QWORD *)this + 2), v17);
  WdLogGlobalForLineNumber = 1987;
  v19 = L"Failed to enable scanning from primary on source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)";
LABEL_24:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v7, *((_QWORD *)this + 2), v18, 0LL, 0LL);
  ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)this, v7, 1);
  v21 = v38;
LABEL_36:
  v27 = (DXGADAPTER *)*((_QWORD *)this + 2);
  v38 = 0LL;
  DXGADAPTER::IsAdapterSessionized(v27, v20, 0LL, &v38);
  DxgkLogCodePointPacketForSession(68, v38, v40, v21, v18, v28);
  v29 = *(_QWORD *)(*((_QWORD *)this + 2) + 3240LL);
  if ( v29 && v6 )
  {
    ADAPTER_RENDER::FlushScheduler(v29, 7, (unsigned int)v7, 1);
  }
  CVidSchSuspendResume::Resume(&v41);
  return (unsigned int)v18;
}
