/*
 * XREFs of ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?VmBusQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryAdapterInfo
 *     DxgkQueryAdapterInfoInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CopyDListFileName@ADAPTER_RENDER@@QEBAJPEAGI@Z
 *     ?CopyUmdFileName@ADAPTER_RENDER@@QEBAJPEAU_D3DKMT_UMDFILENAMEINFO@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?DxgkReadPnPRegistryPath@@YAJPEAVDXGADAPTER@@IW4_DXGK_PNP_KEY_TYPE@@PEAGPEAI@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetAdapterPerfDataCaps@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATACAPS@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetDisplayOnlyDriverPreferPhysicallyContiguous@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayUMDFileName@ADAPTER_RENDER@@AEBAAEBU_UNICODE_STRING@@W4_KMT_DISPLAY_UMD_VERSION@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuVersion@DXGADAPTER@@QEAAJPEAU_D3DKMT_GPUVERSION@@@Z
 *     ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?IsNullUmdDriver@@YAHAEBU_UNICODE_STRING@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PostProcessUMDFileName@@YAJW4_KMTQUERYADAPTERINFOTYPE@@PEAXI@Z
 *     ?QueryDriverCapsExt@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRIVERCAPS_EXT@@@Z
 *     ?QueryGpuMmuCaps@ADAPTER_RENDER@@QEBAXIPEAU_D3DKMT_GPUMMU_CAPS@@@Z
 *     ?QueryNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     ?QueryTrackedWorkloadSupport@DXGADAPTER@@QEAAJIW4DXGK_ENGINE_TYPE@@PEAH@Z
 *     ?QueryWDDM1_2Caps@DXGADAPTER@@QEBAXPEAU_D3DKMT_WDDM_1_2_CAPS@@@Z
 *     ?QueryWDDM1_3Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_1_3_CAPS@@@Z
 *     ?QueryWDDM2_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_0_CAPS@@@Z
 *     ?QueryWDDM2_7Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_7_CAPS@@@Z
 *     ?QueryWDDM2_9Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_9_CAPS@@@Z
 *     ?QueryWDDM3_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_3_0_CAPS@@@Z
 *     ?Release@DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?VidMmGetTotalSegmentSize@VIDMM_EXPORT@@QEAAXPEBVVIDMM_GLOBAL@@IPEA_K11111@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiIsDriverUpdateInProgress
 *     DpiQueryAdapterRegistryInfo
 *     DpiReadBlockListInfo
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkInvalidateDeviceState
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     wcsncmp_0
 */

__int64 __fastcall DxgkQueryAdapterInfoImpl(struct _D3DKMT_QUERYADAPTERINFO *Source, char a2, struct DXGADAPTER *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r13
  unsigned int v9; // ebx
  const wchar_t *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  SIZE_T v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int *v19; // rax
  unsigned int *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  struct DXGADAPTER **v24; // r9
  struct DXGADAPTER *v25; // r13
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  int PairingAdapters; // r14d
  struct DXGADAPTER *v30; // rbx
  __int64 Value; // rbx
  __int64 v32; // rcx
  __int64 v33; // r8
  struct DXGADAPTER *v34; // r14
  int v35; // eax
  unsigned __int8 v36; // cf
  char v37; // al
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rdx
  struct DXGPROCESS *v42; // r13
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  int PnPRegistryPath; // eax
  __int64 v47; // r8
  unsigned __int64 v48; // r9
  unsigned __int16 *v49; // r8
  int v50; // eax
  int v51; // eax
  int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  __int64 v56; // r8
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // ecx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  unsigned int v64; // eax
  __int64 v65; // rdx
  _DWORD *v66; // rdx
  __int64 v67; // r8
  int v68; // eax
  bool v69; // zf
  BOOL v70; // eax
  __int64 v71; // r8
  int v72; // eax
  unsigned int NumDifferentPhysicalAdapters; // eax
  int MiracastSupportInternal; // eax
  _EJOB *v75; // rbx
  _EJOB *HostSilo; // rax
  int v77; // ebx
  ADAPTER_RENDER *v78; // r14
  __int64 v79; // rbx
  char v80; // cl
  __int64 v81; // rcx
  unsigned int v82; // eax
  unsigned int v83; // r8d
  __int64 v84; // rcx
  __int64 v85; // rbx
  __int64 v86; // r15
  _WORD *v87; // r14
  size_t v88; // r8
  DXGADAPTER *v89; // rax
  DXGADAPTER *v90; // rbx
  int *AdapterType; // rax
  int v92; // ecx
  int v93; // eax
  int v94; // eax
  int v95; // edx
  int v96; // ecx
  __int64 v97; // rax
  char v98; // dl
  unsigned __int8 IsDriverUpdateInProgress; // al
  void *v100; // rbx
  __int64 v101; // rcx
  __int64 v102; // rdx
  int v103; // ebx
  const struct _UNICODE_STRING *DisplayUMDFileName; // rax
  __int64 v105; // rdx
  unsigned __int16 **v106; // r8
  char v107; // cl
  bool v108; // zf
  int v109; // eax
  size_t v110; // rbx
  __int64 v111; // r14
  __int64 v112; // r8
  int v113; // ebx
  int v114; // eax
  unsigned __int64 v115; // rdx
  int DisplayOnlyDriverPreferPhysicallyContiguous; // eax
  __int64 v117; // r8
  int v118; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int Registry; // [rsp+50h] [rbp-1E8h]
  struct DXGPROCESS *v121; // [rsp+58h] [rbp-1E0h]
  void *Src[2]; // [rsp+60h] [rbp-1D8h] BYREF
  size_t Size; // [rsp+70h] [rbp-1C8h]
  char v124; // [rsp+78h] [rbp-1C0h] BYREF
  char v125; // [rsp+79h] [rbp-1BFh]
  _D3DKMT_WDDM_1_3_CAPS v126; // [rsp+7Ch] [rbp-1BCh] BYREF
  struct DXGADAPTER *v127; // [rsp+80h] [rbp-1B8h] BYREF
  int v128; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v129; // [rsp+90h] [rbp-1A8h]
  char v130; // [rsp+98h] [rbp-1A0h]
  unsigned int v131; // [rsp+A0h] [rbp-198h] BYREF
  struct DXGADAPTER *v132; // [rsp+A8h] [rbp-190h] BYREF
  unsigned __int64 v133; // [rsp+B0h] [rbp-188h] BYREF
  void *v134; // [rsp+B8h] [rbp-180h]
  DXGADAPTER *v135[2]; // [rsp+C0h] [rbp-178h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v136; // [rsp+D0h] [rbp-168h] BYREF
  int v137; // [rsp+E8h] [rbp-150h]
  unsigned int *v138; // [rsp+F0h] [rbp-148h]
  unsigned __int64 v139; // [rsp+F8h] [rbp-140h] BYREF
  _BYTE v140[64]; // [rsp+100h] [rbp-138h] BYREF
  _BYTE v141[144]; // [rsp+140h] [rbp-F8h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO Str2; // [rsp+1D0h] [rbp-68h] BYREF

  v125 = a2;
  v128 = -1;
  v129 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v130 = 1;
    v128 = 2015;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, (__int64)a3, 2015);
    }
  }
  else
  {
    v130 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v128, 2015);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v121 = Current;
  Registry = 0;
  if ( !Current )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3297;
    v10 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_77:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v128);
    if ( v130 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v128);
      }
    }
    return v9;
  }
  if ( a3 && a2 )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3306;
    v10 = L"Not valid to provide pAdapter when calling from usermode, return 0x%I64x";
    goto LABEL_7;
  }
  *(_OWORD *)Src = 0LL;
  Size = 0LL;
  v134 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(Src, Source, 0x18uLL);
  }
  else
  {
    *(_OWORD *)Src = *(_OWORD *)&Source->hAdapter;
    Size = *(_QWORD *)&Source->PrivateDriverDataSize;
  }
  Str2.OutputDataSize = HIDWORD(Src[0]);
  if ( !Src[1] )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3331;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v128);
    if ( v130 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v128);
    }
    return 3221225485LL;
  }
  if ( !(_DWORD)Size )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3340;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v128);
    if ( v130 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v128);
    }
    return 3221225485LL;
  }
  v16 = ((_DWORD)Size + 7) & 0xFFFFFFF8;
  v131 = v16;
  v137 = (Size + 7) & 0xFFFFFFF8;
  if ( (unsigned int)v16 < (unsigned int)Size )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3354;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v128);
    if ( v130 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v128);
    }
    return 3221225485LL;
  }
  v19 = (unsigned int *)operator new[](v16, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v20 = v19;
  v138 = v19;
  v134 = v19;
  if ( !v19 )
  {
    WdLogSingleEntry1(3LL, -1073741801LL);
    WdLogGlobalForLineNumber = 3364;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v128);
    if ( v130 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v128);
    }
    return 3221225495LL;
  }
  if ( SHIDWORD(Src[0]) > 47 )
  {
    if ( SHIDWORD(Src[0]) > 63 )
    {
      if ( HIDWORD(Src[0]) != 64 && HIDWORD(Src[0]) != 67 && (unsigned int)(HIDWORD(Src[0]) - 71) >= 2 )
      {
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( HIDWORD(Src[0]) == 63
      || HIDWORD(Src[0]) == 48
      || HIDWORD(Src[0]) == 50
      || HIDWORD(Src[0]) == 51
      || HIDWORD(Src[0]) == 61 )
    {
      goto LABEL_62;
    }
    v23 = HIDWORD(Src[0]) == 62;
  }
  else
  {
    if ( HIDWORD(Src[0]) == 47 )
    {
      goto LABEL_62;
    }
    if ( SHIDWORD(Src[0]) > 25 )
    {
      if ( HIDWORD(Src[0]) != 31
        && HIDWORD(Src[0]) != 34
        && HIDWORD(Src[0]) != 41
        && HIDWORD(Src[0]) != 42
        && HIDWORD(Src[0]) != 46 )
      {
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( HIDWORD(Src[0]) == 25
      || HIDWORD(Src[0]) == 1
      || HIDWORD(Src[0]) == 7
      || HIDWORD(Src[0]) == 9
      || HIDWORD(Src[0]) == 16 )
    {
      goto LABEL_62;
    }
    v23 = HIDWORD(Src[0]) == 23;
  }
  if ( !v23 )
  {
LABEL_61:
    memset(v19, 0, (unsigned int)Size);
    goto LABEL_65;
  }
LABEL_62:
  if ( v125 )
  {
    RtlCopyFromUser(v19, Src[1], (unsigned int)Size);
  }
  else
  {
    memmove(v19, Src[1], (unsigned int)Size);
  }
LABEL_65:
  v127 = a3;
  v24 = &v127;
  if ( a3 )
  {
    v24 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v135, (unsigned int)Src[0], Current, v24, 1);
  v25 = v127;
  if ( !v127 )
  {
    v9 = -1073741811;
    WdLogSingleEntry2(3LL, LODWORD(Src[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 3431;
LABEL_75:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
LABEL_76:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v135);
    goto LABEL_77;
  }
  if ( HIDWORD(Src[0]) == 9 )
  {
    if ( (_DWORD)Size != 48 )
    {
      v9 = -1073741811;
      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
      WdLogGlobalForLineNumber = 3452;
      goto LABEL_75;
    }
    goto LABEL_81;
  }
  v26 = 0;
  v126.0 = 0;
  if ( HIDWORD(Src[0]) == 67 )
  {
    if ( (_DWORD)Size != 8 )
    {
      v9 = -1073741811;
      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
      WdLogGlobalForLineNumber = 3473;
      goto LABEL_75;
    }
LABEL_81:
    v26 = *v20;
    v126.0 = (struct _D3DKMT_WDDM_1_3_CAPS::$8A47ABFD9AA338C12B97FEFAAE8A2639::$9EDE049D1B618E27315CC52023435B22)*v20;
  }
  v127 = 0LL;
  v132 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v25, v26, &v127, &v133, &v132, &v139, 0);
  if ( PairingAdapters >= 0 || HIDWORD(Src[0]) == 9 || HIDWORD(Src[0]) == 67 )
  {
    v30 = v132;
  }
  else
  {
    v30 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v25, v126.Value, &v127, &v133, 0LL, 0LL, 0);
  }
  if ( PairingAdapters >= 0 )
  {
    v34 = v127;
    if ( v127 != v25 && v30 != v25 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3530;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter == pAdapterIn) || (pDisplayAdapter == pAdapterIn)",
        3530LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v30 && !*((_QWORD *)v30 + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3532;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
        3532LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !v34 || !*((_QWORD *)v34 + 405) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3534;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
        3534LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( HIDWORD(Src[0]) > 0x1B || (v35 = 138619200, v36 = _bittest(&v35, HIDWORD(Src[0])), v37 = 1, !v36) )
    {
      v37 = 0;
    }
    if ( v25 == v34 && *((_BYTE *)v25 + 209) || v34 && *((_BYTE *)v34 + 209) && !v37 )
    {
      if ( HIDWORD(Src[0]) > 0x39 || (v38 = 0x210F85840908010LL, !_bittest64(&v38, HIDWORD(Src[0]))) )
      {
        if ( HIDWORD(Src[0]) != 68 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&Str2, v34, 1);
          if ( *((_DWORD *)v34 + 50) == 1 )
          {
            *(void **)&v136.hAdapter = Src[0];
            *(_QWORD *)&v136.PrivateDriverDataSize = Size;
            v136.pPrivateDriverData = v20;
            v39 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(
                    (struct DXGADAPTER *)((char *)v34 + 4776),
                    v121,
                    &v136);
            Registry = v39;
            if ( v39 >= 0 )
            {
              Registry = PostProcessUMDFileName(SHIDWORD(Src[0]), (char *)v20, v131);
            }
            else
            {
              WdLogSingleEntry2(3LL, LODWORD(Src[0]), v39);
              WdLogGlobalForLineNumber = 3586;
            }
          }
          else
          {
            Registry = -1073741130;
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&Str2);
          goto LABEL_590;
        }
      }
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v141, v34, v30);
    DXGADAPTER::ReleaseReference(v34);
    if ( v30 )
    {
      DXGADAPTER::ReleaseReference(v30);
    }
    if ( HIDWORD(Src[0]) == 9 || HIDWORD(Src[0]) == 67 )
    {
      Registry = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v141, 0LL);
      if ( Registry >= 0 )
      {
        if ( !v30 || !*((_QWORD *)v30 + 404) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3619;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
            3619LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( HIDWORD(Src[0]) == 9 )
        {
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v30 + 404), *v20);
          if ( *(_DWORD *)DisplayModeInfo )
          {
            *(_OWORD *)(v20 + 1) = *(_OWORD *)DisplayModeInfo;
            *(_OWORD *)(v20 + 5) = *((_OWORD *)DisplayModeInfo + 1);
            *((_OWORD *)v20 + 2) = *(_OWORD *)((char *)DisplayModeInfo + 28);
          }
          else
          {
            Registry = -1071774919;
            WdLogSingleEntry2(3LL, *v20, (__int64)v30);
            WdLogGlobalForLineNumber = 3637;
          }
        }
        else if ( HIDWORD(Src[0]) == 67 )
        {
          v131 = *v20;
          v126.0 = 0;
          *(_QWORD *)&Str2.Type = 33LL;
          *(_QWORD *)&Str2.InputDataSize = 4LL;
          *(_QWORD *)&Str2.Flags.0 = 0LL;
          HIDWORD(Str2.hKmdProcessHandle) = 0;
          Str2.pOutputData = &v126;
          Str2.OutputDataSize = 4;
          Str2.pInputData = &v131;
          v118 = DXGADAPTER::DdiQueryAdapterInfo(v30, &Str2, v117);
          Registry = v118;
          if ( v118 < 0 )
          {
            WdLogSingleEntry2(3LL, *v20, v118);
            WdLogGlobalForLineNumber = 3672;
          }
          else
          {
            v20[1] = v126.Value;
          }
        }
        v42 = v121;
        goto LABEL_586;
      }
    }
    else
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140,
        v34,
        v30);
      if ( *((_DWORD *)v25 + 50) == 1 && *((_DWORD *)v34 + 50) == 1 && (!v30 || *((_DWORD *)v30 + 50) == 1) )
      {
        if ( SHIDWORD(Src[0]) <= 41 )
        {
          if ( HIDWORD(Src[0]) == 41 )
          {
            if ( (_DWORD)Size != 24 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 4823;
              goto LABEL_570;
            }
            PnPRegistryPath = DxgkReadPnPRegistryPath(
                                v34,
                                *v20,
                                v20[1],
                                *((volatile void **)v20 + 1),
                                *((unsigned int **)v20 + 2));
            goto LABEL_153;
          }
          if ( SHIDWORD(Src[0]) <= 22 )
          {
            if ( HIDWORD(Src[0]) != 22 )
            {
              if ( SHIDWORD(Src[0]) <= 11 )
              {
                if ( HIDWORD(Src[0]) != 11 )
                {
                  if ( !HIDWORD(Src[0]) )
                  {
                    memset(&Str2, 0, 24);
                    *(_OWORD *)&Str2.OutputDataSize = 0LL;
                    Str2.pOutputData = v20;
                    Str2.OutputDataSize = Size;
                    v42 = v121;
                    v52 = *((_DWORD *)v121 + 102);
                    if ( (v52 & 0x100) != 0 )
                    {
                      Str2.Flags.Value = 1;
                      if ( (v52 & 0x100) != 0 )
                      {
                        v53 = *((_QWORD *)v121 + 74);
                      }
                      else
                      {
                        v53 = (unsigned __int64)v121 & -(__int64)((v52 & 0x80u) != 0);
                      }
                      Str2.Flags.Value = (2 * (*(_BYTE *)(*(_QWORD *)(v53 + 592) + 336LL) & 1)) | 1;
                    }
                    v54 = *((_QWORD *)v34 + 405);
                    KeEnterCriticalRegion();
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v54 + 72), 0);
                    _InterlockedAdd((volatile signed __int32 *)(v54 + 88), 1u);
                    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v121, *((_DWORD *)v34 + 60));
                    if ( RenderAdapterInfo )
                    {
                      Str2.hKmdProcessHandle = (HANDLE)*((_QWORD *)RenderAdapterInfo + 6);
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v54 + 88));
                    ExReleasePushLockSharedEx((PULONG_PTR)(v54 + 72), 0);
                    KeLeaveCriticalRegion();
                    v45 = DXGADAPTER::DdiQueryAdapterInfo(v34, &Str2, v56);
LABEL_149:
                    Registry = v45;
                    goto LABEL_571;
                  }
                  if ( HIDWORD(Src[0]) == 1 )
                  {
                    if ( (_DWORD)Size == 524 )
                    {
                      v51 = ADAPTER_RENDER::CopyUmdFileName(
                              *((ADAPTER_RENDER **)v34 + 405),
                              (struct _D3DKMT_UMDFILENAMEINFO *)v20);
                      Registry = v51;
                      if ( v51 < 0 )
                      {
                        WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v51);
                        WdLogGlobalForLineNumber = 3731;
                      }
                    }
                    else
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 3722;
                    }
                    goto LABEL_570;
                  }
                  v40 = (unsigned int)(HIDWORD(Src[0]) - 2);
                  if ( HIDWORD(Src[0]) == 2 )
                  {
                    if ( (_DWORD)Size == 528 )
                    {
                      v42 = v121;
                      v47 = *((_QWORD *)v34 + 405);
                      if ( (*((_DWORD *)v121 + 102) & 8) != 0 )
                      {
                        v20[130] = *(_DWORD *)(v47 + 712);
                        v20[131] = *(_DWORD *)(v47 + 716);
                        v48 = *(unsigned __int16 *)(v47 + 696);
                        v49 = *(unsigned __int16 **)(v47 + 704);
                      }
                      else
                      {
                        v20[130] = *(_DWORD *)(v47 + 688);
                        v20[131] = *(_DWORD *)(v47 + 692);
                        v48 = *(unsigned __int16 *)(v47 + 672);
                        v49 = *(unsigned __int16 **)(v47 + 680);
                      }
                      v50 = RtlStringCbCopyNW((unsigned __int16 *)v20, v40, v49, v48);
                      Registry = v50;
                      if ( v50 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v50);
                        WdLogGlobalForLineNumber = 3939;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"CopyIcdFileName failed with 0x%I64x",
                          Registry,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      goto LABEL_571;
                    }
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3916;
                    goto LABEL_570;
                  }
                  if ( HIDWORD(Src[0]) != 3 )
                  {
                    if ( HIDWORD(Src[0]) != 4 )
                    {
                      if ( HIDWORD(Src[0]) == 5 )
                      {
                        if ( (_DWORD)Size != 12 )
                        {
                          Registry = -1073741811;
                          WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                          WdLogGlobalForLineNumber = 4139;
                          goto LABEL_570;
                        }
                        PnPRegistryPath = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 736LL) + 8LL)
                                                                                            + 528LL))(
                                            *(_QWORD *)(*((_QWORD *)v34 + 405) + 744LL),
                                            v20);
                        goto LABEL_153;
                      }
                      if ( HIDWORD(Src[0]) != 6 )
                      {
                        if ( HIDWORD(Src[0]) != 7 )
                        {
                          if ( HIDWORD(Src[0]) == 8 )
                          {
LABEL_141:
                            if ( (_DWORD)Size != 2080 )
                            {
                              Registry = -1073741811;
                              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                              WdLogGlobalForLineNumber = 4185;
                              goto LABEL_570;
                            }
                            Registry = -1073741823;
                            if ( HIDWORD(Src[0]) == 8 )
                            {
                              v34 = v25;
                            }
                            if ( !v34 )
                            {
                              goto LABEL_570;
                            }
                            PnPRegistryPath = DpiQueryAdapterRegistryInfo(*((_QWORD *)v34 + 27), (char *)v20);
LABEL_153:
                            Registry = PnPRegistryPath;
                            goto LABEL_570;
                          }
LABEL_523:
                          Registry = -1073741811;
                          WdLogSingleEntry2(3LL, SHIDWORD(Src[0]), -1073741811LL);
                          WdLogGlobalForLineNumber = 5478;
                          goto LABEL_570;
                        }
                        if ( (_DWORD)Size != 12 )
                        {
                          Registry = -1073741811;
                          WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                          WdLogGlobalForLineNumber = 4025;
                          goto LABEL_570;
                        }
                        v41 = *(_QWORD *)(*((_QWORD *)v34 + 405) + 760LL);
                        v42 = v121;
                        v43 = *((_QWORD *)v121 + 8);
                        if ( v43 )
                        {
                          v44 = *(_QWORD *)(v43 + 8LL * (unsigned int)(*(_DWORD *)v41 - 1));
                        }
                        else
                        {
                          v44 = 0LL;
                        }
                        v45 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(v41 + 8) + 360LL))(
                                v44,
                                v20);
                        goto LABEL_149;
                      }
                      goto LABEL_445;
                    }
LABEL_452:
                    if ( (_DWORD)Size != 16 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4072;
                      goto LABEL_570;
                    }
                    if ( HIDWORD(Src[0]) == 4 )
                    {
                      v34 = v25;
                    }
                    v42 = v121;
                    if ( !v34 )
                    {
                      Registry = -1073741823;
                      goto LABEL_571;
                    }
                    *(_OWORD *)v20 = *(_OWORD *)((char *)v34 + 300);
                    goto LABEL_451;
                  }
                  if ( (_DWORD)Size != 24 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3955;
                    goto LABEL_570;
                  }
                  v127 = 0LL;
                  VIDMM_EXPORT::VidMmGetTotalSegmentSize(
                    *(VIDMM_EXPORT **)(*((_QWORD *)v34 + 405) + 760LL),
                    *(const struct VIDMM_GLOBAL **)(*((_QWORD *)v34 + 405) + 768LL),
                    0,
                    (unsigned __int64 *)&v127,
                    (unsigned __int64 *)&v127,
                    (unsigned __int64 *)&v127,
                    (unsigned __int64 *)v20,
                    (unsigned __int64 *)v20 + 1,
                    (unsigned __int64 *)v20 + 2);
LABEL_157:
                  Registry = 0;
                  goto LABEL_570;
                }
                goto LABEL_430;
              }
              if ( HIDWORD(Src[0]) == 12 )
              {
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4252;
                  goto LABEL_570;
                }
                *v20 = 0;
                *v20 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 2580LL) & 0x20) != 0;
                goto LABEL_157;
              }
              if ( HIDWORD(Src[0]) != 13 )
              {
                if ( HIDWORD(Src[0]) != 15 )
                {
                  if ( HIDWORD(Src[0]) == 16 )
                  {
                    if ( (_DWORD)Size != 8 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4342;
                      goto LABEL_570;
                    }
                    if ( (*((_DWORD *)DXGPROCESS::GetCurrent(SHIDWORD(Src[0]), (unsigned int)(HIDWORD(Src[0]) - 16))
                          + 102) & 4) == 0 )
                    {
                      Registry = -1073741790;
                      WdLogSingleEntry1(3LL, -1073741790LL);
                      WdLogGlobalForLineNumber = 4351;
                      goto LABEL_570;
                    }
                    DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
                    PnPRegistryPath = OutputDuplThunks<_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT *>::RunForAdapter(
                                        v25,
                                        v61,
                                        *v20,
                                        (__int64)v20,
                                        (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_d61da4d51b31b33ef5e605a1dd45d7b4_::_lambda_invoker_cdecl_);
                    goto LABEL_153;
                  }
                  if ( HIDWORD(Src[0]) != 17 )
                  {
                    if ( HIDWORD(Src[0]) == 18 )
                    {
                      if ( (_DWORD)Size != 8 )
                      {
                        Registry = -1073741811;
                        WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                        WdLogGlobalForLineNumber = 4397;
                        goto LABEL_570;
                      }
                      PnPRegistryPath = ADAPTER_RENDER::GetUmdFileVersion(
                                          *((union _LARGE_INTEGER **)v34 + 405),
                                          (union _LARGE_INTEGER *)v20);
                      goto LABEL_153;
                    }
                    if ( HIDWORD(Src[0]) != 19 )
                    {
                      if ( HIDWORD(Src[0]) != 20 )
                      {
                        if ( HIDWORD(Src[0]) == 21 )
                        {
                          if ( (_DWORD)Size == 520 )
                          {
                            if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
                            {
                              if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
                              {
                                if ( (_BYTE)word_14016AE9D
                                  && *((_BYTE *)v34 + 3055)
                                  && ((v58 = *((_DWORD *)v34 + 772), (v58 & 0x20) == 0) || (v58 & 0x80u) == 0) )
                                {
                                  v59 = ADAPTER_RENDER::CopyDListFileName(
                                          *((ADAPTER_RENDER **)v34 + 405),
                                          (unsigned __int16 *)v20);
                                  Registry = v59;
                                  if ( v59 < 0 )
                                  {
                                    WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v59);
                                    WdLogGlobalForLineNumber = 3841;
                                  }
                                }
                                else
                                {
                                  Registry = -1073741637;
                                  WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, -1073741637LL);
                                  WdLogGlobalForLineNumber = 3851;
                                }
                              }
                            }
                            else if ( (_BYTE)word_14016AE9D
                                   && *((_BYTE *)v34 + 3055)
                                   && (*((_DWORD *)v34 + 772) & 0x20) == 0 )
                            {
                              v57 = ADAPTER_RENDER::CopyDListFileName(
                                      *((ADAPTER_RENDER **)v34 + 405),
                                      (unsigned __int16 *)v20);
                              Registry = v57;
                              if ( v57 < 0 )
                              {
                                WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v57);
                                WdLogGlobalForLineNumber = 3810;
                              }
                            }
                            else
                            {
                              Registry = -1073741637;
                              WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, -1073741637LL);
                              WdLogGlobalForLineNumber = 3820;
                            }
                          }
                          else
                          {
                            Registry = -1073741811;
                            WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                            WdLogGlobalForLineNumber = 3791;
                          }
                          goto LABEL_570;
                        }
                        goto LABEL_523;
                      }
                      if ( (_DWORD)Size != 4 )
                      {
                        Registry = -1073741811;
                        WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                        WdLogGlobalForLineNumber = 4465;
                        goto LABEL_570;
                      }
                      v60 = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v34 + 405)) != 0;
                      goto LABEL_206;
                    }
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4433;
                      goto LABEL_570;
                    }
                    if ( (!v30 || (*((_DWORD *)v30 + 111) & 0x100) == 0)
                      && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3051LL) )
                    {
LABEL_212:
                      *v20 = 1;
                      goto LABEL_570;
                    }
LABEL_363:
                    *v20 = 0;
                    goto LABEL_570;
                  }
LABEL_405:
                  if ( (_DWORD)Size != 12 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4373;
                    goto LABEL_570;
                  }
                  Registry = -1073741823;
                  if ( HIDWORD(Src[0]) == 17 )
                  {
                    v34 = v25;
                  }
                  if ( !v34 )
                  {
                    goto LABEL_570;
                  }
                  DXGADAPTER::QueryWDDM1_2Caps(v34, (struct _D3DKMT_WDDM_1_2_CAPS *)v20);
                  goto LABEL_157;
                }
                goto LABEL_411;
              }
LABEL_418:
              if ( (_DWORD)Size != 4 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4274;
                goto LABEL_570;
              }
              Registry = -1073741823;
              if ( HIDWORD(Src[0]) == 13 )
              {
                v34 = v25;
              }
              v42 = v121;
              if ( !v34 )
              {
                goto LABEL_571;
              }
              v95 = *((_DWORD *)v34 + 779);
              *v20 = v95;
              v96 = *((_DWORD *)v121 + 102);
              if ( (v96 & 0x100) == 0 )
              {
                goto LABEL_451;
              }
              v97 = (v96 & 0x100) != 0
                  ? *((_QWORD *)v121 + 74)
                  : (unsigned __int64)v121 & -(__int64)((v96 & 0x80u) != 0);
              if ( *(_DWORD *)(*(_QWORD *)(v97 + 592) + 392LL) > 0x10u )
              {
                goto LABEL_451;
              }
              v94 = 2600;
              if ( v95 <= 2600 )
              {
                goto LABEL_451;
              }
              goto LABEL_429;
            }
LABEL_398:
            if ( (_DWORD)Size != 4 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 4519;
              goto LABEL_570;
            }
            Registry = -1073741823;
            v89 = v34;
            if ( HIDWORD(Src[0]) == 22 )
            {
              v89 = v25;
            }
            if ( !v89 )
            {
              goto LABEL_570;
            }
            DXGADAPTER::QueryWDDM1_3Caps(v89, (struct _D3DKMT_WDDM_1_3_CAPS *)v20);
            if ( v25 != v34 )
            {
              v126.0 = 0;
              DXGADAPTER::QueryWDDM1_3Caps(v34, &v126);
              *v20 = *v20 & 0xFFFFFFDF | *(_BYTE *)&v126.0 & 0x20;
            }
            goto LABEL_440;
          }
          if ( SHIDWORD(Src[0]) > 32 )
          {
            switch ( HIDWORD(Src[0]) )
            {
              case '!':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4859;
                  goto LABEL_570;
                }
                *(_OWORD *)&v136.hAdapter = 0LL;
                MiracastSupportInternal = DxgkMiracastQueryMiracastSupportInternal((__int64)&v136);
                if ( MiracastSupportInternal != -1073741637 )
                {
                  if ( MiracastSupportInternal < 0 )
                  {
                    Registry = MiracastSupportInternal;
                    WdLogSingleEntry1(3LL, MiracastSupportInternal);
                    WdLogGlobalForLineNumber = 4873;
                    goto LABEL_570;
                  }
                  v60 = 2 - (LOBYTE(v136.pPrivateDriverData) != 0);
                  goto LABEL_206;
                }
                goto LABEL_363;
              case '"':
                if ( (_DWORD)Size == 12 )
                {
                  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v34);
                  if ( (*((_DWORD *)v34 + 645) & 0x40) != 0 )
                  {
                    if ( *v20 < NumDifferentPhysicalAdapters )
                    {
                      ADAPTER_RENDER::QueryGpuMmuCaps(
                        *((ADAPTER_RENDER **)v34 + 405),
                        *v20,
                        (struct _D3DKMT_GPUMMU_CAPS *)(v20 + 1));
                    }
                    else
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, *v20, -1073741811LL);
                      WdLogGlobalForLineNumber = 4917;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry1(3LL, -1073741811LL);
                    WdLogGlobalForLineNumber = 4907;
                  }
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4896;
                }
                goto LABEL_570;
              case '#':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4936;
                  goto LABEL_570;
                }
                v69 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3156LL) == 0;
                break;
              case '$':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4961;
                  goto LABEL_570;
                }
                v60 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 368);
                goto LABEL_206;
              case '%':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4979;
                  goto LABEL_570;
                }
                v69 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3157LL) == 0;
                break;
              case '&':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5004;
                  goto LABEL_570;
                }
                v69 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3158LL) == 0;
                break;
              case '\'':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5029;
                  goto LABEL_570;
                }
                v69 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3159LL) == 0;
                break;
              default:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5054;
                  goto LABEL_570;
                }
                v69 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3160LL) == 0;
                break;
            }
          }
          else
          {
            switch ( HIDWORD(Src[0]) )
            {
              case 0x20:
                if ( (_DWORD)Size == 4 )
                {
                  QueryDriverCapsExt(v30, (struct _D3DKMT_DRIVERCAPS_EXT *)v20);
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4841;
                }
                goto LABEL_570;
              case 0x17:
                if ( (_DWORD)Size == 16 )
                {
                  if ( v20[1] )
                  {
                    if ( (*((_DWORD *)DXGPROCESS::GetCurrent(SHIDWORD(Src[0]), (unsigned int)(HIDWORD(Src[0]) - 23))
                          + 102) & 4) == 0 )
                    {
                      Registry = -1073741790;
                      WdLogSingleEntry1(3LL, -1073741790LL);
                      WdLogGlobalForLineNumber = 4495;
                      goto LABEL_570;
                    }
                    if ( v20[1] )
                    {
                      *(_DWORD *)(*((_QWORD *)v34 + 405) + 1240LL) = v20[3];
                      goto LABEL_570;
                    }
                  }
                  v20[2] = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v34 + 405));
                  v20[3] = *(_DWORD *)(*((_QWORD *)v34 + 405) + 1240LL);
                  goto LABEL_570;
                }
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4490;
LABEL_570:
                v42 = v121;
                goto LABEL_571;
              case 0x18:
                if ( (_DWORD)Size == 4 )
                {
                  DXGADAPTER::QueryWDDM2_0Caps(v34, (struct _D3DKMT_WDDM_2_0_CAPS *)v20);
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4549;
                }
                goto LABEL_570;
              case 0x19:
                if ( (_DWORD)Size != 78 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4639;
                  goto LABEL_570;
                }
                PnPRegistryPath = DXGADAPTER::QueryNodeMetadata(v34, *v20, (struct _DXGK_NODEMETADATA *)(v20 + 1));
                goto LABEL_153;
            }
            v62 = (unsigned int)(HIDWORD(Src[0]) - 26);
            if ( HIDWORD(Src[0]) == 26 )
            {
              if ( (_DWORD)Size == 520 )
              {
                v71 = *((_QWORD *)v34 + 405);
                *(_WORD *)v20 = 0;
                v72 = RtlStringCbCopyNW(
                        (unsigned __int16 *)v20,
                        v62,
                        *(unsigned __int16 **)(v71 + 648),
                        *(unsigned __int16 *)(v71 + 640));
                Registry = v72;
                if ( v72 < 0 )
                {
                  WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v72);
                  WdLogGlobalForLineNumber = 4668;
                }
              }
              else
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4656;
              }
              goto LABEL_570;
            }
            if ( HIDWORD(Src[0]) != 27 )
            {
              if ( HIDWORD(Src[0]) != 28 )
              {
                v63 = (unsigned int)(HIDWORD(Src[0]) - 29);
                if ( HIDWORD(Src[0]) == 29 )
                {
                  if ( (_DWORD)Size == 520 )
                  {
                    v67 = *((_QWORD *)v34 + 405);
                    *(_WORD *)v20 = 0;
                    v68 = RtlStringCbCopyNW(
                            (unsigned __int16 *)v20,
                            v63,
                            *(unsigned __int16 **)(v67 + 664),
                            *(unsigned __int16 *)(v67 + 656));
                    Registry = v68;
                    if ( v68 < 0 )
                    {
                      WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v68);
                      WdLogGlobalForLineNumber = 4694;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4682;
                  }
                  goto LABEL_570;
                }
                if ( HIDWORD(Src[0]) == 30 )
                {
                  if ( (_DWORD)Size != 4 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4753;
                    goto LABEL_570;
                  }
                  *v20 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v34);
                  v42 = v121;
                  if ( (*((_DWORD *)v121 + 102) & 0x100) != 0
                    && (**((_DWORD **)v34 + 390) & 0x1000000) == 0
                    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 27) + 64LL) + 40LL) + 28LL) >= 0xF003u )
                  {
                    *v20 = 1;
                  }
                  goto LABEL_451;
                }
                if ( (_DWORD)Size != 28 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4783;
                  goto LABEL_570;
                }
                v64 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v34);
                if ( (unsigned int)v65 >= v64 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, v65, -1073741811LL);
                  WdLogGlobalForLineNumber = 4807;
                  goto LABEL_570;
                }
                _mm_lfence();
                v66 = *(_DWORD **)(*(_QWORD *)(352 * v65 + *((_QWORD *)v34 + 388) + 8) + 64LL);
                v20[1] = v66[281];
                v20[2] = v66[282];
                v20[3] = v66[283];
                v20[4] = v66[284];
                v20[5] = v66[285];
                v20[6] = v66[280];
                goto LABEL_157;
              }
              if ( (_DWORD)Size != 4 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4727;
                goto LABEL_570;
              }
              v60 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 2572LL) & 0x10) != 0;
LABEL_206:
              *v20 = v60;
              goto LABEL_570;
            }
            if ( (_DWORD)Size != 4 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 4709;
              goto LABEL_570;
            }
            v69 = (*((_DWORD *)v25 + 111) & 0x200) == 0;
          }
          goto LABEL_255;
        }
        if ( SHIDWORD(Src[0]) <= 61 )
        {
          if ( HIDWORD(Src[0]) == 61 )
          {
            if ( (_DWORD)Size != 56 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 5254;
              goto LABEL_570;
            }
            PnPRegistryPath = DXGADAPTER::GetNodePerfData(v34, (struct _D3DKMT_NODE_PERFDATA *)v20);
            goto LABEL_153;
          }
          if ( SHIDWORD(Src[0]) > 51 )
          {
            switch ( HIDWORD(Src[0]) )
            {
              case '4':
                goto LABEL_452;
              case '5':
LABEL_445:
                if ( (_DWORD)Size != 12 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4160;
                  goto LABEL_570;
                }
                Registry = -1073741823;
                if ( HIDWORD(Src[0]) == 6 )
                {
                  v34 = v25;
                }
                v42 = v121;
                if ( !v34 )
                {
                  goto LABEL_571;
                }
                v101 = *(_QWORD *)(*((_QWORD *)v34 + 27) + 64LL);
                *v20 = *(_DWORD *)(v101 + 1144);
                v20[1] = HIWORD(*(_DWORD *)(v101 + 1148));
                v20[2] = (unsigned __int16)*(_DWORD *)(v101 + 1148);
                goto LABEL_451;
              case '6':
                goto LABEL_141;
              case '7':
LABEL_430:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4210;
                  goto LABEL_570;
                }
                Registry = -1073741823;
                if ( HIDWORD(Src[0]) == 11 )
                {
                  v34 = v25;
                }
                if ( !v34 )
                {
                  goto LABEL_570;
                }
                v98 = 0;
                v124 = 0;
                if ( (*((_BYTE *)v34 + 444) & 0x24) != 0 )
                {
                  IsDriverUpdateInProgress = 0;
                }
                else
                {
                  IsDriverUpdateInProgress = DpiIsDriverUpdateInProgress(*((_QWORD *)v34 + 27), &v124);
                  v98 = v124;
                }
                *v20 = IsDriverUpdateInProgress;
                if ( v98 )
                {
                  v100 = (void *)*((_QWORD *)v34 + 27);
                  ObfReferenceObject(v100);
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
                  DxgkInvalidateDeviceState((__int64)v100);
                  ObfDereferenceObject(v100);
                }
LABEL_440:
                v42 = v121;
                goto LABEL_451;
              case '8':
                goto LABEL_418;
              case '9':
LABEL_411:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4309;
                  goto LABEL_570;
                }
                Registry = -1073741823;
                v90 = v34;
                if ( HIDWORD(Src[0]) == 15 )
                {
                  v90 = v25;
                }
                if ( !v90 )
                {
                  goto LABEL_570;
                }
                AdapterType = DXGADAPTER::GetAdapterType(v90, (int *)&v131);
                v92 = *AdapterType;
                *v20 = *AdapterType;
                v93 = v92 ^ ((unsigned __int16)v92 ^ (unsigned __int16)(*((unsigned __int8 *)v34 + 212) << 8)) & 0x100;
                *v20 = v93;
                v42 = v121;
                if ( !*((_DWORD *)v90 + 870) )
                {
                  goto LABEL_451;
                }
                v94 = v93 | 0x2000;
LABEL_429:
                *v20 = v94;
LABEL_451:
                Registry = 0;
                goto LABEL_571;
              case ':':
                goto LABEL_405;
            }
            if ( HIDWORD(Src[0]) != 59 )
            {
              if ( (_DWORD)Size != 80 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4101;
                goto LABEL_570;
              }
              if ( !*((_QWORD *)v25 + 27) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4109;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pAdapterIn->GetFdo() != NULL",
                  4109LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v84 = *(_QWORD *)(*((_QWORD *)v25 + 27) + 64LL);
              v85 = v84 + 4912;
              v86 = *(_QWORD *)(v84 + 4912);
              v87 = (_WORD *)((v84 + 4904) & -(__int64)(v86 != 0));
              if ( !v87 )
              {
                Registry = -1073741823;
                goto LABEL_570;
              }
              memset(v20, 0, 0x50uLL);
              v88 = 78LL;
              if ( *v87 < 0x4Eu )
              {
                v88 = (unsigned __int16)*v87;
              }
              if ( !v86 )
              {
                v85 = 8LL;
              }
              memmove(v20, *(const void **)v85, v88);
              goto LABEL_157;
            }
            goto LABEL_398;
          }
          if ( HIDWORD(Src[0]) != 51 )
          {
            switch ( HIDWORD(Src[0]) )
            {
              case '*':
                if ( (_DWORD)Size != 56 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 3984;
                  goto LABEL_570;
                }
                v82 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v34);
                if ( v83 >= v82 )
                {
                  WdLogSingleEntry2(3LL, *v20, -1073741811LL);
                  WdLogGlobalForLineNumber = 4008;
                }
                else
                {
                  VIDMM_EXPORT::VidMmGetTotalSegmentSize(
                    *(VIDMM_EXPORT **)(*((_QWORD *)v34 + 405) + 760LL),
                    *(const struct VIDMM_GLOBAL **)(*((_QWORD *)v34 + 405) + 768LL),
                    v83,
                    (unsigned __int64 *)v20 + 4,
                    (unsigned __int64 *)v20 + 5,
                    (unsigned __int64 *)v20 + 6,
                    (unsigned __int64 *)v20 + 1,
                    (unsigned __int64 *)v20 + 2,
                    (unsigned __int64 *)v20 + 3);
                }
                goto LABEL_440;
              case '+':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5079;
                  goto LABEL_570;
                }
                v69 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL) + 3161LL) == 0;
LABEL_255:
                v70 = !v69;
LABEL_256:
                *v20 = v70;
                goto LABEL_570;
              case ',':
                if ( (_DWORD)Size == 1 )
                {
                  *(_BYTE *)v20 = 1;
                  if ( *((_DWORD *)v34 + 105) == 1297040209 )
                  {
                    wcscpy((wchar_t *)&Str2, L"Qualcomm Adreno 530");
                    if ( !wcsncmp_0(*((const wchar_t **)v34 + 254), (const wchar_t *)&Str2, 0x14uLL) )
                    {
                      v42 = v121;
                      if ( (*(_DWORD *)(*((_QWORD *)v34 + 388) + 16LL) & 0x10) == 0 )
                      {
                        *(_BYTE *)v20 = 0;
                      }
                      goto LABEL_571;
                    }
                  }
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5104;
                }
                goto LABEL_570;
              case '-':
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5151;
                  goto LABEL_570;
                }
                if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v34 + 405)) )
                {
                  goto LABEL_212;
                }
                v81 = *(_QWORD *)(*((_QWORD *)v34 + 405) + 16LL);
                if ( *(_QWORD *)(v81 + 1224) )
                {
                  if ( *(_BYTE *)(v81 + 3161) )
                  {
                    goto LABEL_212;
                  }
                }
                if ( *(_QWORD *)(v81 + 1232) && *(_BYTE *)(v81 + 3161) )
                {
                  goto LABEL_212;
                }
                goto LABEL_363;
              case '.':
                if ( (_DWORD)Size == 12 )
                {
                  if ( v20[1] )
                  {
                    v42 = v121;
                    if ( *v20 < 0x10 )
                    {
                      *(_BYTE *)(*v20 + *((_QWORD *)v34 + 405) + 1224LL) = v20[2] != 0;
                    }
                    goto LABEL_571;
                  }
                  v78 = (ADAPTER_RENDER *)*((_QWORD *)v34 + 405);
                  v79 = *v20;
                  if ( ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v78) && (unsigned int)v79 < 0x10 )
                  {
                    v80 = *((_BYTE *)v78 + v79 + 1224);
                  }
                  else
                  {
                    v80 = 0;
                  }
                  v20[2] = v80 != 0;
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5179;
                }
                goto LABEL_570;
              case '/':
                if ( (_DWORD)Size == 8 )
                {
                  v127 = 0LL;
                  v42 = v121;
                  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v133, *v20, v121, &v127);
                  if ( v127 )
                  {
                    *((_BYTE *)v20 + 4) = *((_BYTE *)v127 + 1954);
                    v77 = 0;
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, *v20);
                    WdLogGlobalForLineNumber = 5216;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Invalid hDevice (0x%I64x) specified",
                      *v20,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v77 = -1073741811;
                  }
                  Registry = v77;
                  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v133);
                  goto LABEL_571;
                }
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 5201;
                goto LABEL_570;
              case '0':
                v75 = 0LL;
                v42 = v121;
                if ( (*((_DWORD *)v121 + 102) & 0x200) != 0 )
                {
                  HostSilo = PsGetHostSilo();
                  v75 = PsAttachSiloToCurrentThread(HostSilo);
                }
                Registry = DxgkpQueryRegistry(v34, v20, Size);
                if ( v75 )
                {
                  PsAttachSiloToCurrentThread(v75);
                }
                goto LABEL_571;
              case '1':
                if ( (_DWORD)Size != 8 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4415;
                  goto LABEL_570;
                }
                PnPRegistryPath = ADAPTER_RENDER::GetKmdFileVersion(
                                    *((ADAPTER_RENDER **)v34 + 405),
                                    (union _LARGE_INTEGER *)v20);
                goto LABEL_153;
            }
          }
          if ( (unsigned int)Size < 8 )
          {
            Registry = -1073741811;
            WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
            WdLogGlobalForLineNumber = 5233;
            goto LABEL_570;
          }
          PnPRegistryPath = DpiReadBlockListInfo(*((_QWORD *)v34 + 27), v20, Size, HIDWORD(Src[0]) == 50);
          goto LABEL_153;
        }
        if ( SHIDWORD(Src[0]) <= 73 )
        {
          if ( HIDWORD(Src[0]) != 73 )
          {
            switch ( HIDWORD(Src[0]) )
            {
              case '>':
                if ( (_DWORD)Size != 64 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5271;
                  goto LABEL_570;
                }
                PnPRegistryPath = DXGADAPTER::GetAdapterPerfData(v34, (struct _D3DKMT_ADAPTER_PERFDATA *)v20);
                goto LABEL_153;
              case '?':
                if ( (_DWORD)Size != 40 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5288;
                  goto LABEL_570;
                }
                PnPRegistryPath = DXGADAPTER::GetAdapterPerfDataCaps(v34, (struct _D3DKMT_ADAPTER_PERFDATACAPS *)v20);
                goto LABEL_153;
              case '@':
                if ( (_DWORD)Size != 132 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5305;
                  goto LABEL_570;
                }
                PnPRegistryPath = DXGADAPTER::GetGpuVersion(v34, (struct _D3DKMT_GPUVERSION *)v20);
                goto LABEL_153;
              case 'A':
              case 'B':
                if ( (_DWORD)Size != 0x2000 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5324;
                  goto LABEL_570;
                }
                Registry = -1073741823;
                if ( HIDWORD(Src[0]) == 65 )
                {
                  v34 = v25;
                }
                if ( !v34 )
                {
                  goto LABEL_570;
                }
                DXGADAPTER::GetDeviceDescriptor(v34, 0x2000u, (unsigned __int16 *)v20);
                break;
              case 'D':
                if ( (_DWORD)Size != 1 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5372;
                  goto LABEL_570;
                }
                if ( v34 )
                {
                  v107 = *((_BYTE *)v34 + 210);
                }
                else
                {
                  v107 = 0;
                }
                *(_BYTE *)v20 = v107;
                break;
              case 'F':
                if ( (_DWORD)Size == 4 )
                {
                  DXGADAPTER::QueryWDDM2_7Caps(v34, (struct _D3DKMT_WDDM_2_7_CAPS *)v20);
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4567;
                }
                goto LABEL_570;
              case 'G':
                if ( (_DWORD)Size == 524 )
                {
                  v102 = *v20;
                  if ( (_DWORD)v102
                    || (DisplayUMDFileName = (const struct _UNICODE_STRING *)ADAPTER_RENDER::GetDisplayUMDFileName(
                                                                               *((_QWORD *)v34 + 405),
                                                                               v102),
                        IsNullUmdDriver(DisplayUMDFileName)) )
                  {
                    v103 = -1073741811;
                  }
                  else
                  {
                    v103 = RtlStringCbCopyNW((unsigned __int16 *)v20 + 2, v105, v106[1], *(unsigned __int16 *)v106);
                  }
                  Registry = v103;
                  if ( v103 < 0 )
                  {
                    WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v103);
                    WdLogGlobalForLineNumber = 5356;
                  }
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5347;
                }
                goto LABEL_570;
              case 'H':
                if ( (_DWORD)Size != 12 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5392;
                  goto LABEL_570;
                }
                PnPRegistryPath = DXGADAPTER::QueryTrackedWorkloadSupport(
                                    v34,
                                    *v20,
                                    (enum DXGK_ENGINE_TYPE)v20[1],
                                    (int *)v20 + 2);
                goto LABEL_153;
              default:
                goto LABEL_523;
            }
            goto LABEL_157;
          }
          if ( (_DWORD)Size != 4 )
          {
            Registry = -1073741811;
            WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
            WdLogGlobalForLineNumber = 3863;
            goto LABEL_570;
          }
          if ( !(_BYTE)word_14016AE9D || !*((_BYTE *)v34 + 3055) )
          {
            Registry = -1073741637;
            WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, -1073741637LL);
            WdLogGlobalForLineNumber = 3877;
            goto LABEL_570;
          }
          v108 = (*((_DWORD *)v34 + 772) & 0x20) == 0;
          goto LABEL_513;
        }
        switch ( HIDWORD(Src[0]) )
        {
          case 'J':
            if ( (_DWORD)Size == 8 )
            {
              if ( v30 )
              {
                *(_QWORD *)v20 = 0LL;
                v115 = 0LL;
                if ( !*((_QWORD *)v30 + 405) )
                {
                  DisplayOnlyDriverPreferPhysicallyContiguous = ADAPTER_DISPLAY::GetDisplayOnlyDriverPreferPhysicallyContiguous(*((ADAPTER_DISPLAY **)v30 + 404));
                  v115 = DisplayOnlyDriverPreferPhysicallyContiguous ^ (*(_QWORD *)v20 ^ DisplayOnlyDriverPreferPhysicallyContiguous) & 0xFFFFFFFFFFFFFFFEuLL;
                  *(_QWORD *)v20 = v115;
                }
                if ( *((_BYTE *)v30 + 3082) )
                {
                  v115 |= 2uLL;
                  *(_QWORD *)v20 = v115;
                }
                if ( (*((_DWORD *)v30 + 772) & 0x100) != 0 )
                {
                  *(_QWORD *)v20 = v115 | 4;
                }
              }
              else
              {
                Registry = -1073741811;
                WdLogSingleEntry1(3LL, -1073741811LL);
                WdLogGlobalForLineNumber = 5416;
              }
            }
            else
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 5410;
            }
            goto LABEL_570;
          case 'K':
            if ( (_DWORD)Size == 4 )
            {
              DXGADAPTER::QueryWDDM2_9Caps(v34, (struct _D3DKMT_WDDM_2_9_CAPS *)v20);
            }
            else
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 4585;
            }
            goto LABEL_570;
          case 'L':
            if ( (_DWORD)Size != 4 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 5446;
              goto LABEL_570;
            }
            v114 = *((_DWORD *)v34 + 645);
            if ( (v114 & 0x10000) != 0 )
            {
              *v20 = 3;
              goto LABEL_570;
            }
            v42 = v121;
            if ( (v114 & 0x8000) != 0 )
            {
              *v20 = 2;
              goto LABEL_571;
            }
            v109 = (unsigned __int8)v114 >> 4;
            break;
          case 'M':
            if ( (_DWORD)Size == 4 )
            {
              DXGADAPTER::QueryWDDM3_0Caps(v34, (struct _D3DKMT_WDDM_3_0_CAPS *)v20);
            }
            else
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 4603;
            }
            goto LABEL_570;
          case 'N':
            if ( (unsigned int)Size >= 0x208 )
            {
              v112 = *((_QWORD *)v34 + 405);
              if ( *(_WORD *)(v112 + 592) )
              {
                v113 = RtlStringCbCopyNW(
                         (unsigned __int16 *)v20,
                         (unsigned int)(HIDWORD(Src[0]) - 78),
                         *(unsigned __int16 **)(v112 + 600),
                         *(unsigned __int16 *)(v112 + 592));
              }
              else
              {
                v113 = -1073741811;
              }
              Registry = v113;
              if ( v113 < 0 )
              {
                WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, v113);
                WdLogGlobalForLineNumber = 3753;
              }
            }
            else
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 3744;
            }
            goto LABEL_570;
          case 'O':
            v110 = 520LL;
            if ( (unsigned int)Size < 0x208 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 3767;
              goto LABEL_570;
            }
            v111 = *(_QWORD *)(*((_QWORD *)v34 + 27) + 64LL);
            memset(v20, 0, 0x208uLL);
            if ( *(_WORD *)(v111 + 2896) <= 0x208u )
            {
              v110 = *(unsigned __int16 *)(v111 + 2896);
            }
            memmove(v20, *(const void **)(v111 + 2904), v110);
            *((_WORD *)v20 + 1) = 92;
            goto LABEL_157;
          case 'P':
            if ( (_DWORD)Size != 4 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 4621;
              goto LABEL_570;
            }
            *v20 = 0;
            v42 = v121;
            if ( !*((_QWORD *)v34 + 405) )
            {
LABEL_571:
              DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
LABEL_586:
              if ( Registry >= 0 && (*((_DWORD *)v42 + 102) & 0x200) != 0 )
              {
                Registry = PostProcessUMDFileName(SHIDWORD(Src[0]), (char *)v20, Size);
              }
              goto LABEL_589;
            }
            v109 = *((_DWORD *)v34 + 644) >> 11;
            break;
          case 'Q':
            if ( (_DWORD)Size != 4 )
            {
              Registry = -1073741811;
              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
              WdLogGlobalForLineNumber = 3888;
              goto LABEL_570;
            }
            if ( !(_BYTE)word_14016AE9D || !*((_BYTE *)v34 + 3055) )
            {
              Registry = -1073741637;
              WdLogSingleEntry3(4LL, (__int64)v20, (__int64)v34, -1073741637LL);
              WdLogGlobalForLineNumber = 3902;
              goto LABEL_570;
            }
            v108 = (*((_DWORD *)v34 + 772) & 0x80u) == 0;
LABEL_513:
            v70 = v108;
            goto LABEL_256;
          default:
            goto LABEL_523;
        }
        *v20 = v109 & 1;
        goto LABEL_571;
      }
      Registry = -1073741130;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v140);
    }
LABEL_589:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v141);
LABEL_590:
    if ( Registry >= 0 )
    {
      if ( v125 )
      {
        RtlCopyToUser(Src[1], v20, (unsigned int)Size);
      }
      else
      {
        memmove(Src[1], v20, (unsigned int)Size);
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    v9 = Registry;
    goto LABEL_76;
  }
  Value = v126.Value;
  WdLogSingleEntry2(2LL, (__int64)v25, v126.Value);
  WdLogGlobalForLineNumber = 3521;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
    (__int64)v25,
    Value,
    0LL,
    0LL,
    0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v135);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v128);
  if ( v130 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v128);
  }
  return (unsigned int)PairingAdapters;
}
