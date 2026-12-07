/*
 * XREFs of ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkSetDisplayMode
 * Callees:
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DmmCacheDisplayModeChangeRequest@@YAJQEAXIQEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@QEBE@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?DmmNeedTargetModeWireformatOrColorspaceChange@@YA_NPEAXIW4_D3DDDIFORMAT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayModeEqual@@YA_NAEBU_D3DKMT_DISPLAYMODE@@0E@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?NeedCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     DxgkQueryDmmInterface
 *     DxgkStatusChangeNotify
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DXGDEVICE::SetDisplayMode(
        DXGDEVICE *this,
        const struct DXGALLOCATION *a2,
        __int64 a3,
        enum _D3DDDI_ROTATION a4,
        struct _D3DKMT_SETDISPLAYMODE_FLAGS a5,
        unsigned int *a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  __int64 v9; // r15
  __int64 v10; // r14
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rsi
  __int64 v20; // rbx
  const wchar_t *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 Height; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  D3DDDIFORMAT Format; // eax
  __int64 v29; // rcx
  int v30; // r8d
  struct DXGPROCESS *Current; // rdi
  int PreferredHdrPixelFormat; // eax
  __int64 v33; // rax
  const struct _DXGK_DISPLAYMODE_INFO *v34; // rdi
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rbx
  unsigned int updated; // eax
  unsigned int v39; // r8d
  int v40; // eax
  __int64 v41; // r9
  struct _DXGDMM_INTERFACE *v42; // rbx
  int v43; // eax
  struct DXGGLOBAL *Global; // rax
  int v45; // r8d
  __int64 v46; // rcx
  __int64 v47; // rdx
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v48; // ebx
  __int64 v49; // rax
  int v50; // eax
  __int64 v51; // r8
  __int64 v52; // rbx
  unsigned __int8 v54; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+20h] [rbp-E0h]
  struct _DXGK_DISPLAYMODE_INFO *v56; // [rsp+28h] [rbp-D8h]
  _BYTE v57[4]; // [rsp+50h] [rbp-B0h] BYREF
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING v58; // [rsp+54h] [rbp-ACh]
  struct _DXGKARG_DESCRIBEALLOCATION v59; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGDMM_INTERFACE *v60; // [rsp+88h] [rbp-78h] BYREF
  enum _D3DDDI_ROTATION v61; // [rsp+90h] [rbp-70h]
  struct D3DKMDT_HVIDPN__ *v62; // [rsp+98h] [rbp-68h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-60h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v64; // [rsp+A8h] [rbp-58h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v65; // [rsp+B0h] [rbp-50h]
  struct DXGPROCESS *v66; // [rsp+B8h] [rbp-48h]
  __int64 v67; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-38h]
  __int128 v69; // [rsp+D0h] [rbp-30h]
  int v70; // [rsp+E0h] [rbp-20h]
  __int128 v71; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v72; // [rsp+100h] [rbp+0h] BYREF
  __m256i v73; // [rsp+110h] [rbp+10h] BYREF
  __int128 v74; // [rsp+130h] [rbp+30h]
  _DWORD v75[68]; // [rsp+140h] [rbp+40h] BYREF
  __int64 retaddr; // [rsp+2A8h] [rbp+1A8h]

  v65 = a7;
  v63 = retaddr;
  v61 = a4;
  v58 = (int)a3;
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(&v63, 6LL, a3);
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7076;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      7076LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *((_QWORD *)this + 237);
  v10 = (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF;
  if ( !v9 || !*(_QWORD *)(v9 + 3232) || !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 237)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7084;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && pDisplayAdapter->IsDisplayAdapter() && pDisplayAdapter->IsCoreResourceExclusiveOwner()",
      7084LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v9 + 3232), v10);
  v71 = *(_OWORD *)DisplayModeInfo;
  v72 = *((_OWORD *)DisplayModeInfo + 1);
  v73 = *(__m256i *)((_BYTE *)DisplayModeInfo + 1);
  v12 = *((_OWORD *)DisplayModeInfo + 4);
  v13 = *((_QWORD *)a2 + 6);
  v59.Flags.Value = 1;
  memset(&v59, 0, 40);
  v59.Rotation = -1;
  v74 = v12;
  v14 = *(void **)(v13 + 16);
  v15 = *((_QWORD *)this + 2);
  v59.hAllocation = v14;
  v17 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*(_QWORD *)(v15 + 16) + 3240LL), &v59, v16);
  v19 = v17;
  if ( v17 < 0 )
  {
    v20 = (unsigned int)v10;
    WdLogSingleEntry5(2LL, v17, (__int64)this, *((unsigned int *)a2 + 4), (__int64)a2, (unsigned int)v10);
    v21 = L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x";
    WdLogGlobalForLineNumber = 7099;
LABEL_9:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v21,
      v19,
      (__int64)this,
      *((unsigned int *)a2 + 4),
      (__int64)a2,
      v20);
    goto LABEL_81;
  }
  Height = v59.Height;
  if ( *(_QWORD *)&v59.Width != (_QWORD)v71 )
  {
    WdLogSingleEntry5(3LL, (__int64)a2, v59.Width, v59.Height, (unsigned int)v71, DWORD1(v71));
    WdLogGlobalForLineNumber = 7116;
    LODWORD(v19) = -1071775739;
LABEL_81:
    if ( (int)v19 >= 0 )
    {
      v67 = 1LL;
      v68 = 0LL;
      v69 = 0LL;
      DxgkStatusChangeNotify((int *)&v67, v22, v23);
    }
    goto LABEL_83;
  }
  if ( v59.Rotation != -1 && v59.Rotation != HIDWORD(v72) )
  {
    WdLogSingleEntry3(3LL, (__int64)a2, v59.Rotation, SHIDWORD(v72));
    WdLogGlobalForLineNumber = 7126;
LABEL_14:
    LODWORD(v19) = -1071775739;
    goto LABEL_83;
  }
  v26 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 12;
  LOBYTE(v26) = (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) & 0x1000) != 0;
  if ( (_BYTE)v26 == ((v73.m256i_i8[8] & 0x10) != 0) && v59.PrivateDriverFormatAttribute != v73.m256i_i32[5] )
  {
    v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v26, v59.Height, v18);
    LODWORD(v19) = -1071774891;
    v27[3] = a2;
    v27[4] = v59.PrivateDriverFormatAttribute;
    v27[5] = v73.m256i_u32[5];
    *a6 = v59.PrivateDriverFormatAttribute;
    WdLogGlobalForLineNumber = 7138;
    goto LABEL_83;
  }
  *(__int64 *)((char *)&v73.m256i_i64[1] + 4) = (__int64)v59.MultisampleMethod;
  Format = v59.Format;
  DWORD2(v71) = v59.Format;
  if ( !*(_QWORD *)(v9 + 3240) )
  {
    if ( v59.Format == D3DDDIFMT_X8R8G8B8 )
    {
      Format = D3DDDIFMT_A8R8G8B8;
    }
    DWORD2(v71) = Format;
  }
  if ( !v59.RefreshRate.Denominator )
  {
    WdLogSingleEntry1(2LL, v59.RefreshRate.Numerator);
    WdLogGlobalForLineNumber = 7159;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The miniport driver returned invalid refresh rate with denominator being 0; numerator is 0x%I64x",
      v59.RefreshRate.Numerator,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v19) = -1073741811;
    goto LABEL_83;
  }
  if ( v59.RefreshRate.Numerator == 64 && v59.RefreshRate.Denominator == 1 && (_QWORD)v72 == 0xFFFFFFFEFFFFFFFEuLL )
  {
    v59.RefreshRate.Numerator = -2;
    v59.RefreshRate.Denominator = -2;
  }
  v29 = *(_DWORD *)(*((_QWORD *)this + 5) + 408LL) >> 2;
  LOBYTE(v29) = *(_BYTE *)&a5 | v29;
  if ( (v29 & 1) != 0 )
  {
    if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange((const struct _D3DDDI_RATIONAL *)&v72, &v59.RefreshRate, 0)
      && !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(
            (const struct _D3DDDI_RATIONAL *)&v73.m256i_u64[3],
            &v59.RefreshRate,
            v30) )
    {
      WdLogSingleEntry5(
        3LL,
        (__int64)a2,
        v59.RefreshRate.Numerator,
        v59.RefreshRate.Denominator,
        (unsigned int)v72,
        DWORD1(v72));
      WdLogGlobalForLineNumber = 7190;
      goto LABEL_14;
    }
    v59.RefreshRate = (D3DDDI_RATIONAL)v72;
  }
  Current = DXGPROCESS::GetCurrent(v29, Height);
  v66 = Current;
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304953) && (*(_BYTE *)&a5 & 1) != 0 )
  {
    if ( Current )
    {
      if ( (*((_DWORD *)Current + 102) & 4) != 0 )
      {
        PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(*(_QWORD *)(v9 + 3232));
        if ( !BmlPixelFormatMatchHdrPixelFormat(v59.Format, SHIDWORD(v74), PreferredHdrPixelFormat != 1) )
        {
          WdLogSingleEntry3(3LL, (__int64)a2, v59.Format, SHIDWORD(v74));
          WdLogGlobalForLineNumber = 7232;
          goto LABEL_14;
        }
      }
    }
  }
  *(D3DDDI_RATIONAL *)&v72 = v59.RefreshRate;
  HIDWORD(v71) = DmmMapVSyncFromRationalToInteger(&v59.RefreshRate, v58, 0LL);
  v33 = *((_QWORD *)a2 + 6);
  DWORD2(v72) = v58;
  v73.m256i_i32[2] = v73.m256i_i32[2] & 0xFFFFFFEF | ((*(_DWORD *)(v33 + 4) & 0x1000) != 0 ? 0x10 : 0);
  v34 = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v9 + 3232), v10);
  if ( !ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(
          *(ADAPTER_DISPLAY **)(v9 + 3232),
          (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF)
    && IsDisplayModeEqual(
         (const struct _D3DKMT_DISPLAYMODE *)v34,
         (const struct _D3DKMT_DISPLAYMODE *)&v71,
         *(_BYTE *)&a5 & 1)
    && !DmmNeedTargetModeWireformatOrColorspaceChange((_QWORD *)v9, v10, SDWORD2(v71))
    && ((*(_BYTE *)&a5 & 1) != 0 || *(_QWORD *)((char *)v34 + 44) == *(__int64 *)((char *)&v73.m256i_i64[1] + 4)) )
  {
    if ( !DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v9) )
    {
      DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)this, v10, a2, 0, 1u);
    }
    v36 = DmmPowerOnOffTargetsFromSourceIfNecessary((PERESOURCE *)v9, 0, 0LL);
    if ( v36 < 0 )
    {
      v37 = v36;
      WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 3232), v36);
      v55 = *(_QWORD *)(v9 + 3232);
      WdLogGlobalForLineNumber = 7298;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DmmPowerOnOffTargetsFromSourceIfNecessary failed on hAdapter 0x%I64x (Status = 0x%I64x).",
        v55,
        v37,
        0LL,
        0LL,
        0LL);
    }
    updated = ADAPTER_DISPLAY::UpdateModeWithPrimary(
                *(PERESOURCE ***)(v9 + 3232),
                (PERESOURCE **)this,
                v10,
                *((struct DXGADAPTERALLOCATION **)a2 + 6));
    v39 = *(_DWORD *)(v9 + 412);
    LODWORD(v19) = updated;
    v60 = 0LL;
    DxgkLogCodePointPacket(0x3Cu, updated, v39, v10, 0LL);
    goto LABEL_78;
  }
  v60 = 0LL;
  v40 = DxgkQueryDmmInterface((DXGADAPTER *)v9, v35, &v60);
  v19 = v40;
  if ( v40 < 0 )
  {
    v20 = (unsigned int)v10;
    WdLogSingleEntry5(2LL, v40, (__int64)this, *((unsigned int *)a2 + 4), (__int64)a2, (unsigned int)v10);
    v21 = L"ret = 0x%I64x Device 0x%I64x: DxgkQueryDmmInterface failed 0x%I64x 0x%I64x 0x%I64x";
    WdLogGlobalForLineNumber = 7321;
    goto LABEL_9;
  }
  v42 = v60;
  v64 = 0LL;
  v68 = 0LL;
  v69 = 0uLL;
  v70 = 0;
  LOBYTE(v67) = 0;
  v62 = 0LL;
  v19 = (int)CreateFunctionalVidPnWithEnabledVidPnSource(
               v60,
               (void *const)v9,
               (unsigned int)v10,
               v41,
               v54,
               (struct _D3DDDI_RATIONAL *)&v71,
               &v62,
               &v64);
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (__int64)&v67,
    (__int64)v62,
    *((_QWORD *)v42 + 8),
    v9);
  switch ( (_DWORD)v19 )
  {
    case 0xC01E0333:
      WdLogSingleEntry5(7LL, -1071774925LL, (unsigned int)v10, (unsigned int)v71, DWORD1(v71), SDWORD2(v71));
      WdLogGlobalForLineNumber = 7359;
      break;
    case 0xC01E035A:
      WdLogSingleEntry5(7LL, (unsigned int)v10, *(_QWORD *)(v9 + 3232), (unsigned int)v71, DWORD1(v71), SDWORD2(v71));
      WdLogGlobalForLineNumber = 7368;
      break;
    case 0xC01E0306:
      WdLogSingleEntry5(
        7LL,
        (unsigned int)v71,
        DWORD1(v71),
        SDWORD2(v71),
        (unsigned int)v72 / DWORD1(v72),
        (unsigned int)v10);
      WdLogGlobalForLineNumber = 7379;
      break;
    default:
      if ( (int)v19 < 0 )
      {
        WdLogSingleEntry5(2LL, v19, (unsigned int)v10, (unsigned int)v71, DWORD1(v71), SDWORD2(v71));
        WdLogGlobalForLineNumber = 7387;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to create functional VidPN based on the active VidPN with source 0x%I64x enabled with %I64d x %I64d x %I64d.",
          v19,
          (unsigned int)v10,
          (unsigned int)v71,
          DWORD1(v71),
          SDWORD2(v71));
        if ( (_BYTE)v67 )
        {
          ((void (__fastcall *)(_QWORD, __int64))v69)(*((_QWORD *)&v69 + 1), v68);
        }
        goto LABEL_81;
      }
      if ( !DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v9) )
      {
        DXGDEVICE::SetDisplayedPrimary((struct _KTHREAD **)this, v10, a2, 0, 1u);
      }
      memset(v75, 0, 0x104uLL);
      v75[8] = 1 << v10;
      v57[0] = 0;
      v43 = DmmSetTimingsOnAdapter(v9, v68, 0, 2, (__int64)v75, v57, 0LL, 0LL);
      v19 = v43;
      if ( v43 < 0 )
      {
        WdLogSingleEntry5(2LL, v43, *(_QWORD *)(v9 + 3232), (unsigned int)v10, (__int64)a2, (__int64)this);
        v56 = *(struct _DXGK_DISPLAYMODE_INFO **)(v9 + 3232);
        WdLogGlobalForLineNumber = 7455;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"NTSTATUS=0x%I64x DXGADAPTER 0x%I64x DXGADAPTER::CommitVidPn failed VidPnSourceId 0x%I64x DXGALLOCATION 0x%I64x"
           " 0x%I64x 0x%I64x",
          v19,
          (__int64)v56,
          (unsigned int)v10,
          (__int64)a2,
          (__int64)this);
      }
      else
      {
        if ( (unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline()
          && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v9 + 3232), v10) == 2 )
        {
          *((_BYTE *)this + v10 + 1304) = 1;
        }
        DmmHandleSetTimingsResult((DXGADAPTER ***)v9, (struct _DMM_SET_TIMING_RESULT *)v57, v65);
        if ( ((1 << v10) & v75[21]) != 0 )
        {
          LODWORD(v19) = v75[v10 + 22];
        }
        if ( !v66 || (*((_DWORD *)v66 + 102) & 4) == 0 )
        {
          Global = DXGGLOBAL::GetGlobal();
          do
          {
            v45 = _InterlockedIncrement((volatile signed __int32 *)Global + 348);
          }
          while ( !v45 );
          ADAPTER_DISPLAY::SetDisplayId(
            *(ADAPTER_DISPLAY **)(v9 + 3232),
            (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF,
            v45);
          LOBYTE(v46) = 1;
          DxgkNotifyDisplayChange(v46, v47);
        }
      }
      if ( (_BYTE)v67 )
      {
        ((void (__fastcall *)(_QWORD, __int64))v69)(*((_QWORD *)&v69 + 1), v68);
      }
LABEL_78:
      if ( (int)v19 < 0 )
      {
        goto LABEL_83;
      }
      *((_DWORD *)this + v10 + 310) |= 0x200u;
      goto LABEL_81;
  }
  if ( (_BYTE)v67 )
  {
    ((void (__fastcall *)(_QWORD, __int64))v69)(*((_QWORD *)&v69 + 1), v68);
  }
LABEL_83:
  v48 = v58;
  *(_QWORD *)&v71 = *(_QWORD *)&v59.Width;
  DWORD2(v71) = v59.Format;
  if ( v59.RefreshRate.Denominator )
  {
    HIDWORD(v71) = DmmMapVSyncFromRationalToInteger(&v59.RefreshRate, v58, 0LL);
  }
  else
  {
    HIDWORD(v71) = 0;
  }
  *(D3DDDI_RATIONAL *)&v72 = v59.RefreshRate;
  v49 = *((_QWORD *)a2 + 6);
  *((_QWORD *)&v72 + 1) = __PAIR64__(v61, v48);
  v50 = DmmCacheDisplayModeChangeRequest((DXGADAPTER *)v9, (*(_DWORD *)(v49 + 4) >> 6) & 0xF, &v71, v24, v19);
  if ( v50 < 0 )
  {
    v52 = v50;
    WdLogSingleEntry1(2LL, v50);
    WdLogGlobalForLineNumber = 7500;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DmmCacheDisplayModeChangeRequest (status = 0x%I64x)",
      v52,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(&v63, 8LL, v51);
  return (unsigned int)v19;
}
