/*
 * XREFs of DxgkEscape
 * Callers:
 *     ?VmBusEscape@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_DEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ActivateStoringInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJH@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DdiEscape@DXGADAPTER@@QEAAJPEBU_DXGKARG_ESCAPE@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 *     ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 *     ?DxgDbgTakeSnapshot@@YAJPEAXKPEAK@Z
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeEvictByCriteria@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeEvictByNtHandle@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 *     ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?Escape@DXGDEVICE@@QEAAJPEAU_D3DKMT_DEVICE_ESCAPE@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DISPLAYMODELIST@@@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?InternalEscapeEnabled@@YAEXZ
 *     ?IsAMDDriverEscapeAllowed@@YAHPEAX_K@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsCurrentConsoleSession@@YAEXZ
 *     ?IsCurrentProcessAdmin@@YAEXZ
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IsVmProcessOrVmValidation@DXGPROCESS@@QEAAEPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReportDisplayState@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@I@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?TdrDbgCtrl@@YAJW4_TDR_DBG_CTRL@@@Z
 *     ?VidMmProcessVerifierOption@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@W4_D3DKMT_VERIFIER_OPTION_MODE@@W4_D3DKMT_PROCESS_VERIFIER_OPTION_TYPE@@PEAT_D3DKMT_PROCESS_VERIFIER_OPTION_DATA@@@Z
 *     ?VidSchEscape@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAU_D3DKMT_VIDSCH_ESCAPE@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     _DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetAdapterMiracastInfo
 *     DxgkHandleCcdDatabaseRequests
 *     DxgkHandleIndirectEscape
 *     DxgkHandleMiracastEscape
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     DxgkWriteUserModeDiagEntry
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     OutputDuplGetDebugInfo
 *     OutputDuplGetDiagnosticBuffer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkEscape(struct _D3DKMT_ESCAPE *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r12
  char CurrentThreadPreviousMode; // al
  __int64 v8; // rdx
  char v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  int *v13; // r15
  UINT PrivateDriverDataSize; // eax
  size_t v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // eax
  struct DXGPROCESS *v28; // rax
  struct DXGADAPTER *v29; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r13
  __int64 hAdapter; // rdx
  D3DKMT_HANDLE v35; // ebx
  D3DKMT_HANDLE v36; // r12d
  DXGPROCESS *v37; // rcx
  __int64 v38; // rdx
  unsigned int v40; // ecx
  __int64 v41; // rcx
  bool v42; // al
  unsigned int v43; // ecx
  __int64 v44; // rcx
  __int64 hDevice; // r8
  _QWORD *v46; // r11
  PULONG_PTR v47; // r10
  unsigned int v49; // edx
  __int64 v50; // r12
  __int64 v51; // rbx
  __int64 hContext; // r9
  __int64 v54; // rdx
  DXGADAPTER *v55; // rbx
  unsigned __int64 v56; // rcx
  __int64 v57; // rdx
  bool v58; // zf
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  char v62; // r8
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  int v66; // eax
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // rcx
  char v70; // al
  int v71; // esi
  int v72; // ebx
  int HostProcess; // eax
  int v74; // eax
  const wchar_t *v75; // r9
  unsigned __int64 v76; // rdx
  int InvalidModesForTestPurposes; // eax
  unsigned int v78; // eax
  char v79; // r12
  __int64 v80; // rcx
  struct _D3DKMT_VIDSCH_ESCAPE *v81; // r8
  struct _VIDSCH_GLOBAL *v82; // rdx
  int v83; // ecx
  __int64 v84; // rcx
  __int128 v85; // xmm0
  __int64 v86; // rdx
  __int64 *v87; // rbx
  __int64 v88; // rbx
  DXGPROCESS *v89; // r12
  char IsVmProcessOrVmValidation; // al
  __int64 v91; // r8
  __int64 v92; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  PERESOURCE *v94; // rax
  ADAPTER_DISPLAY *v95; // rcx
  struct DXGADAPTER *v96; // rbx
  __int64 v97; // r8
  DXGADAPTER *v98; // rcx
  int v99; // eax
  __int64 v100; // rax
  const wchar_t *v101; // r9
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  unsigned int CurrentProcessSessionId; // eax
  char v107; // r9
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v109; // r8d
  int v110; // eax
  __int64 v111; // rax
  const wchar_t *v112; // r9
  __int64 v113; // rax
  __int64 v114; // rcx
  unsigned int v115; // eax
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rcx
  int DiagnosticsBuffer; // eax
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rcx
  __int64 v123; // r8
  int v124; // eax
  __int64 v125; // rcx
  __int64 v126; // r8
  char v127; // [rsp+20h] [rbp-458h]
  char v128; // [rsp+28h] [rbp-450h]
  char v129; // [rsp+50h] [rbp-428h]
  int v130; // [rsp+58h] [rbp-420h] BYREF
  __int64 v131; // [rsp+60h] [rbp-418h]
  char v132; // [rsp+68h] [rbp-410h]
  unsigned __int8 v133[8]; // [rsp+70h] [rbp-408h] BYREF
  _QWORD *v134; // [rsp+78h] [rbp-400h] BYREF
  __int64 v135; // [rsp+80h] [rbp-3F8h] BYREF
  struct _D3DKMT_ESCAPE Destination; // [rsp+88h] [rbp-3F0h] BYREF
  __int128 v137; // [rsp+A8h] [rbp-3D0h] BYREF
  unsigned __int64 v138; // [rsp+B8h] [rbp-3C0h] BYREF
  DXGADAPTER *v139; // [rsp+C0h] [rbp-3B8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v140; // [rsp+C8h] [rbp-3B0h]
  unsigned __int64 v141; // [rsp+D0h] [rbp-3A8h] BYREF
  PULONG_PTR PushLock; // [rsp+D8h] [rbp-3A0h] BYREF
  DXGPROCESS *v143; // [rsp+E0h] [rbp-398h]
  _BYTE v144[24]; // [rsp+E8h] [rbp-390h] BYREF
  enum _D3DKMT_ESCAPETYPE v145[2]; // [rsp+100h] [rbp-378h] BYREF
  __int64 v146; // [rsp+108h] [rbp-370h]
  struct DXGADAPTER *pPrivateDriverData; // [rsp+110h] [rbp-368h]
  int *v148; // [rsp+118h] [rbp-360h]
  _BYTE v149[24]; // [rsp+120h] [rbp-358h] BYREF
  struct _DXGKARG_ESCAPE v150; // [rsp+138h] [rbp-340h] BYREF
  _BYTE v151[64]; // [rsp+170h] [rbp-308h] BYREF
  DXGADAPTER *v152[18]; // [rsp+1B0h] [rbp-2C8h] BYREF
  _BYTE Src[512]; // [rsp+240h] [rbp-238h] BYREF

  v130 = -1;
  v131 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v132 = 1;
    v130 = 2016;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2016);
    }
  }
  else
  {
    v132 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v130, 2016);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v143 = Current;
  memset(&Destination, 0, sizeof(Destination));
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v9 = CurrentThreadPreviousMode;
  v129 = CurrentThreadPreviousMode;
  if ( !Current )
  {
    LODWORD(v10) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1507;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_31;
  }
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x20uLL);
  }
  else
  {
    Destination = *Source;
  }
  if ( Destination.Type == D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
  {
    if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 440LL))() )
    {
      goto LABEL_205;
    }
  }
  else if ( Destination.Type >= D3DKMT_ESCAPE_WIN32K_START )
  {
    v12 = (*(__int64 (__fastcall **)(struct _D3DKMT_ESCAPE *))(*((_QWORD *)Current + 11) + 432LL))(&Destination);
LABEL_552:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v125, &EventProfilerExit, v126, v130);
    }
    return (unsigned int)v12;
  }
  v11 = (unsigned int)(Destination.Type - 1);
  if ( Destination.Type == D3DKMT_ESCAPE_VIDMM
    || (v11 = (unsigned int)(Destination.Type - 3), Destination.Type == D3DKMT_ESCAPE_VIDSCH)
    || (v11 = (unsigned int)(Destination.Type - 28), (unsigned int)v11 <= 1) )
  {
    if ( !InternalEscapeEnabled(v11, v8) )
    {
      WdLogSingleEntry1(3LL, Destination.Type);
      WdLogGlobalForLineNumber = 1550;
      goto LABEL_205;
    }
  }
  if ( Destination.Type == D3DKMT_ESCAPE_VIDMM && Destination.PrivateDriverDataSize < 0x840 )
  {
LABEL_534:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v120, &EventProfilerExit, v121, v130);
    }
    LODWORD(v10) = -1073741811;
    return (unsigned int)v10;
  }
  v13 = (int *)Src;
  v148 = (int *)Src;
  v137 = 0LL;
  if ( Destination.Type == D3DKMT_ESCAPE_VIDSCH )
  {
    PrivateDriverDataSize = 48;
    if ( Destination.PrivateDriverDataSize > 0x30 )
    {
      PrivateDriverDataSize = Destination.PrivateDriverDataSize;
    }
  }
  else
  {
    PrivateDriverDataSize = Destination.PrivateDriverDataSize;
  }
  v15 = PrivateDriverDataSize;
  if ( PrivateDriverDataSize > 0x200 )
  {
    v13 = (int *)operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v148 = v13;
    *(_QWORD *)&v137 = v13;
  }
  if ( !v13 )
  {
    LODWORD(v10) = -1073741801;
    WdLogSingleEntry2(6LL, v15, -1073741801LL);
    WdLogGlobalForLineNumber = 1618;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating private driver data (size 0x%I64x), returning 0x%I64x",
      v15,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
LABEL_30:
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
LABEL_31:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v132 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v130);
      }
    }
    return (unsigned int)v10;
  }
  if ( Destination.Type == D3DKMT_ESCAPE_VIDSCH )
  {
    memset(v13, 0, v15);
  }
  if ( v9 == 1 )
  {
    RtlCopyFromUser(v13, Destination.pPrivateDriverData, Destination.PrivateDriverDataSize);
  }
  else
  {
    memmove(v13, Destination.pPrivateDriverData, Destination.PrivateDriverDataSize);
  }
  if ( (*(_BYTE *)&Destination.Flags.0 & 0x40) != 0
    && (Destination.Type || !Destination.hAdapter || (*(_BYTE *)&Destination.Flags.0 & 1) != 0) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1649;
LABEL_533:
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
    goto LABEL_534;
  }
  if ( Destination.Type > D3DKMT_ESCAPE_SOFTGPU_ENABLE_DISABLE_HMD )
  {
    switch ( Destination.Type )
    {
      case D3DKMT_ESCAPE_IDD_REQUEST:
LABEL_543:
        if ( Destination.Type == D3DKMT_ESCAPE_IDD_REQUEST )
        {
          v124 = DxgkHandleIndirectEscape(Destination.PrivateDriverDataSize, (unsigned int *)v13);
        }
        else
        {
          v124 = DxgkHandleMiracastEscape(Destination.PrivateDriverDataSize, (__int64)v13);
        }
        v12 = v124;
        if ( (int)(v124 + 0x80000000) >= 0 && v124 != -2147483643 )
        {
          goto LABEL_551;
        }
        if ( v9 == 1 )
        {
          goto LABEL_549;
        }
        goto LABEL_550;
      case D3DKMT_ESCAPE_LOG_CODEPOINT_PACKET:
        if ( Destination.PrivateDriverDataSize != 16 )
        {
          goto LABEL_533;
        }
        v148 = 0LL;
        DxgkLogCodePointPacket(*v13, v13[1], v13[2], v13[3], 0LL);
LABEL_539:
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
        if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v122, &EventProfilerExit, v123, v130);
        }
        return 0LL;
      case D3DKMT_ESCAPE_LOG_USERMODE_DAIG_PACKET:
        if ( Destination.PrivateDriverDataSize < 0x30 || Destination.PrivateDriverDataSize < v13[1] )
        {
          goto LABEL_533;
        }
        v24 = DxgkWriteUserModeDiagEntry((struct _DXGK_DIAG_HEADER *)v13);
        goto LABEL_73;
      case D3DKMT_ESCAPE_GET_EXTERNAL_DIAGNOSTICS:
        goto LABEL_525;
      case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS|D3DKMT_ESCAPE_TDRDBGCTRL:
        if ( Destination.PrivateDriverDataSize < 4 )
        {
          goto LABEL_533;
        }
        v24 = DxgkHandleCcdDatabaseRequests(*v13, Destination.PrivateDriverDataSize, (__int64)v13);
        goto LABEL_73;
      case D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK:
        v24 = DxgkpProcessBddFallbackRequest();
        goto LABEL_73;
    }
    goto LABEL_102;
  }
  switch ( Destination.Type )
  {
    case D3DKMT_ESCAPE_SOFTGPU_ENABLE_DISABLE_HMD:
      if ( g_OSTestSigningEnabled )
      {
        if ( Destination.PrivateDriverDataSize != 200 )
        {
          goto LABEL_533;
        }
        v28 = DXGPROCESS::GetCurrent((unsigned int)Destination.Type, v19);
        if ( !v28 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1855;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid process context",
            1855LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_533;
        }
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v149, v28);
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v149, 1u);
        LOBYTE(v139) = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)&v139, 0LL, 0x2Eu, 0);
        v12 = DxgkEnableDisableTargetAsHMD(
                (struct _D3DKMT_SOFTGPU_LUID_TARGET *)v13,
                v13[48],
                *((_BYTE *)v13 + 196),
                v140);
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v139);
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v149);
        goto LABEL_551;
      }
      goto LABEL_204;
    case D3DKMT_ESCAPE_VIDMM:
      v27 = *v13;
      if ( *v13 == 5 )
      {
        v24 = DxgEscapeEvict((struct _D3DKMT_VIDMM_ESCAPE *)v13, v19);
        goto LABEL_73;
      }
      if ( v27 == 6 )
      {
        v24 = DxgEscapeEvictByNtHandle((struct _D3DKMT_VIDMM_ESCAPE *)v13);
        goto LABEL_73;
      }
      if ( v27 == 13 )
      {
        v24 = DxgEscapeEvictByCriteria((struct _D3DKMT_VIDMM_ESCAPE *)v13, v19);
        goto LABEL_73;
      }
      if ( v27 == 20 && (v13[2] & 1) != 0 )
      {
        *((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) = 1;
      }
LABEL_102:
      *(_QWORD *)v145 = 0LL;
      pPrivateDriverData = 0LL;
      if ( Destination.Type == D3DKMT_ESCAPE_BDD_FALLBACK )
      {
        if ( IsCurrentConsoleSession() || (v29 = 0LL, pPrivateDriverData = 0LL, IsCurrentProcessAdmin()) )
        {
          Global = DXGGLOBAL::GetGlobal();
          v29 = DXGGLOBAL::ReferenceBddFallbackAdapter(Global, &v138);
          pPrivateDriverData = v29;
        }
        if ( !v29 )
        {
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
          if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v130);
          }
          return 3221226021LL;
        }
        *((_QWORD *)&v137 + 1) = v29;
      }
      v33 = 0LL;
      v146 = 0LL;
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v149, (struct _KTHREAD **)Current);
      hAdapter = Destination.hAdapter;
      if ( !Destination.hAdapter )
      {
LABEL_139:
        if ( !v33 )
        {
          LODWORD(v10) = -1073741811;
          WdLogSingleEntry2(3LL, hAdapter, -1073741811LL);
          WdLogGlobalForLineNumber = 1981;
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v149);
          goto LABEL_30;
        }
        hDevice = Destination.hDevice;
        if ( Destination.hDevice )
        {
          v46 = (_QWORD *)((char *)Current + 280);
          v134 = (_QWORD *)((char *)Current + 280);
          v47 = (PULONG_PTR)((char *)Current + 296);
          PushLock = (PULONG_PTR)((char *)Current + 296);
          if ( ((Destination.hDevice >> 6) & 0xFFFFFF) < *((_DWORD *)Current + 74)
            && (v49 = *(_DWORD *)(*v46 + 16LL * ((Destination.hDevice >> 6) & 0xFFFFFF) + 8),
                Destination.hDevice >> 30 == ((v49 >> 5) & 3))
            && (v49 & 0x2000) == 0
            && (v49 & 0x1F) != 0 )
          {
            if ( (*(_BYTE *)(*v46 + 16LL * ((Destination.hDevice >> 6) & 0xFFFFFF) + 8) & 0x1F) == 3 )
            {
              v50 = *(_QWORD *)(*v46 + 16LL * ((Destination.hDevice >> 6) & 0xFFFFFF));
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v50 = 0LL;
              hDevice = Destination.hDevice;
              v47 = PushLock;
              v46 = v134;
            }
          }
          else
          {
            v50 = 0LL;
          }
          if ( !v50 || v33 != *(_QWORD *)(*(_QWORD *)(v50 + 16) + 16LL) && v33 != *(_QWORD *)(v50 + 1896) )
          {
            WdLogSingleEntry2(3LL, v33, hDevice);
            WdLogGlobalForLineNumber = 1998;
LABEL_156:
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v149);
            goto LABEL_533;
          }
        }
        else
        {
          v50 = 0LL;
          v47 = (PULONG_PTR)((char *)v143 + 296);
          v46 = (_QWORD *)((char *)v143 + 280);
        }
        v51 = 0LL;
        PushLock = 0LL;
        hContext = Destination.hContext;
        if ( Destination.hContext )
        {
          if ( ((Destination.hContext >> 6) & 0xFFFFFF) < *(_DWORD *)v47
            && (hDevice = *(unsigned int *)(*v46 + 16LL * ((Destination.hContext >> 6) & 0xFFFFFF) + 8),
                Destination.hContext >> 30 == ((*(_DWORD *)(*v46 + 16LL * ((Destination.hContext >> 6) & 0xFFFFFF) + 8) >> 5) & 3))
            && (hDevice & 0x2000) == 0
            && (hDevice & 0x1F) != 0 )
          {
            if ( (*(_BYTE *)(*v46 + 16LL * ((Destination.hContext >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
            {
              v51 = *(_QWORD *)(*v46 + 16LL * ((Destination.hContext >> 6) & 0xFFFFFF));
            }
            else
            {
              WdLogSingleEntry0(2LL, 2LL * ((Destination.hContext >> 6) & 0xFFFFFF), hDevice);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v51 = 0LL;
              hContext = Destination.hContext;
            }
          }
          else
          {
            v51 = 0LL;
          }
          PushLock = (PULONG_PTR)v51;
          if ( !v51 || !v50 || v50 != *(_QWORD *)(v51 + 16) )
          {
            WdLogSingleEntry3(3LL, v33, v50, hContext);
            WdLogGlobalForLineNumber = 2021;
            goto LABEL_156;
          }
        }
        if ( v50 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v50 + 64), 1uLL);
          v33 = *(_QWORD *)(*(_QWORD *)(v50 + 16) + 16LL);
          v146 = v33;
        }
        if ( v51 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v51 + 32), 1uLL);
        }
        _InterlockedAdd64((volatile signed __int64 *)(v33 + 24), 1uLL);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v149);
        if ( *(_DWORD *)(v33 + 2392) >= 0x5023u )
        {
          if ( (*(_BYTE *)&Destination.Flags.0 & 0x10) != 0 || Destination.Flags.Value >> 8 )
          {
            WdLogSingleEntry1(3LL, v33);
            WdLogGlobalForLineNumber = 2046;
            goto LABEL_533;
          }
          if ( (*(_BYTE *)&Destination.Flags.0 & 0x20) != 0 )
          {
            WdLogSingleEntry1(3LL, v33);
            WdLogGlobalForLineNumber = 2051;
            goto LABEL_533;
          }
        }
        v139 = (DXGADAPTER *)v33;
        v140 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)-1LL;
        v134 = (_QWORD *)v50;
        v135 = v51;
        LODWORD(v10) = DxgkpGetPairingAdapters(
                         (struct DXGADAPTER *)v33,
                         0,
                         (struct DXGADAPTER **)v145,
                         &v141,
                         0LL,
                         0LL,
                         0);
        v55 = *(DXGADAPTER **)v145;
        if ( (int)v10 >= 0 )
        {
          DXGADAPTER::ReleaseReference(*(DXGADAPTER **)v145);
        }
        if ( Destination.Type != D3DKMT_ESCAPE_VIDMM )
        {
          if ( Destination.Type == D3DKMT_ESCAPE_DRT_TEST )
          {
            v56 = (unsigned int)v13[2];
            if ( (unsigned int)v56 <= 0x2E )
            {
              v57 = 0x512744204000LL;
              if ( _bittest64(&v57, v56) )
              {
                if ( (_DWORD)v56 == 33 )
                {
                  v12 = -1073741823;
                }
                else
                {
                  if ( (_DWORD)v56 == 32 )
                  {
                    v12 = -1073741823;
                  }
                  else
                  {
                    v12 = DxgkDrtTestEscape((struct DXGADAPTER *)v33, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v13, 0LL);
                  }
                  if ( v12 >= 0 )
                  {
                    if ( v129 == 1 )
                    {
                      RtlCopyToUser(Destination.pPrivateDriverData, v13, Destination.PrivateDriverDataSize);
                    }
                    else
                    {
                      memmove(Destination.pPrivateDriverData, v13, Destination.PrivateDriverDataSize);
                    }
                  }
                }
                goto LABEL_198;
              }
            }
          }
LABEL_214:
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v152, (struct DXGADAPTER *const)v33, 0LL);
          COREACCESS::COREACCESS((COREACCESS *)v151, pPrivateDriverData);
          LODWORD(v141) = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v144,
            (struct DXGADAPTER *)v33,
            v62);
          if ( Destination.Type == D3DKMT_ESCAPE_BDD_FALLBACK )
          {
            COREACCESS::AcquireShared((COREACCESS *)v151, 0LL);
          }
          else if ( (*(_BYTE *)&Destination.Flags.0 & 1) != 0 )
          {
            if ( Destination.Type == D3DKMT_ESCAPE_DRIVERPRIVATE
              || (LOBYTE(v66) = 0, Destination.Type == D3DKMT_ESCAPE_VIDSCH) && *v13 == 3 )
            {
              LOBYTE(v66) = 1;
            }
            v66 = (unsigned __int8)v66;
            if ( *(_QWORD *)(v33 + 3240) )
            {
              v66 = 1;
            }
            LODWORD(v141) = v66;
            LODWORD(v10) = COREADAPTERACCESS::AcquireExclusive((__int64)v152, (unsigned __int8)v66 | 2u, 2);
            if ( (int)v10 < 0 )
            {
              goto LABEL_520;
            }
            if ( !(_BYTE)v141 )
            {
              v67 = *(_QWORD *)(v33 + 3240);
              if ( v67 )
              {
                ADAPTER_RENDER::FlushScheduler(v67, 2, 0xFFFFFFFFLL, 0);
              }
            }
            LODWORD(v141) = 1;
          }
          else
          {
            if ( Destination.Type != D3DKMT_ESCAPE_DRT_TEST || v13[2] != 23 || (v68 = v13[3] - 2, v133[0] = 1, v68 > 1) )
            {
              v133[0] = 0;
            }
            if ( Destination.Type == D3DKMT_ESCAPE_DRIVERPRIVATE
              && ((*DXGADAPTER::GetAdapterType((DXGADAPTER *)v33, (int *)v145) & 0x10) != 0
               || (*(_BYTE *)&Destination.Flags.0 & 0x80) != 0
               || *(_DWORD *)(v33 + 2392) >= 0x5023u && (*(_BYTE *)&Destination.Flags.0 & 8) != 0) )
            {
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v144);
              if ( *(_DWORD *)(v33 + 200) != 1 )
              {
                goto LABEL_238;
              }
            }
            else if ( !v133[0] )
            {
              LODWORD(v10) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v152, 0LL);
              if ( (int)v10 < 0 )
              {
                goto LABEL_520;
              }
            }
          }
          if ( !Destination.hDevice || *(_DWORD *)(v50 + 608) == 1 )
          {
            v133[0] = 1;
            *(_QWORD *)v145 = 0LL;
            if ( Destination.Type == D3DKMT_ESCAPE_DRIVERPRIVATE && (*(_BYTE *)&Destination.Flags.0 & 0x40) != 0 )
            {
              if ( !v55 )
              {
LABEL_246:
                LODWORD(v10) = -1073741811;
                goto LABEL_520;
              }
              LODWORD(v10) = DxgkpDriverKnownEscape(
                               v143,
                               v55,
                               v13,
                               Destination.PrivateDriverDataSize,
                               v133,
                               (struct DXGSYNCOBJECT **)v145);
              if ( (int)v10 < 0 )
              {
                goto LABEL_515;
              }
            }
            if ( v55 && *((_BYTE *)v55 + 209) )
            {
              v33 = (__int64)v55;
              v146 = (__int64)v55;
              if ( Destination.Type == D3DKMT_ESCAPE_DRIVERPRIVATE && v133[0]
                || Destination.Type <= (unsigned int)(D3DKMT_ESCAPE_LOG_CODEPOINT_PACKET|D3DKMT_ESCAPE_DRT_TEST)
                && (v69 = 0x1001000000ALL, _bittest64(&v69, Destination.Type))
                || (v70 = 0, Destination.Type == D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION) )
              {
                v70 = 1;
              }
              if ( Destination.Type == D3DKMT_ESCAPE_DRT_TEST && v13[2] == 49 )
              {
                LODWORD(v10) = DxgkDrtTestEscape(v55, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v13, v152);
                if ( (int)v10 < 0 )
                {
LABEL_515:
                  v79 = v129;
                  goto LABEL_516;
                }
                v70 = 1;
              }
              if ( v70 )
              {
                v145[0] = Destination.Type;
                if ( PushLock )
                {
                  LODWORD(v141) = *((_DWORD *)PushLock + 7);
                }
                else
                {
                  LODWORD(v141) = 0;
                }
                if ( v50 )
                {
                  v71 = *(_DWORD *)(v50 + 472);
                }
                else
                {
                  v71 = 0;
                }
                v72 = *((_DWORD *)v55 + 1216);
                HostProcess = DXGPROCESS::GetHostProcess(v143);
                v74 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                        (DXG_GUEST_VIRTUALGPU_VMBUS *)(v33 + 4776),
                        HostProcess,
                        v72,
                        v71,
                        v141,
                        v145[0],
                        Destination.Flags,
                        Destination.PrivateDriverDataSize,
                        (unsigned __int8 *)v13);
                v10 = v74;
                if ( v74 < 0 )
                {
                  WdLogSingleEntry1(2LL, v74);
                  WdLogGlobalForLineNumber = 2425;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Paravirtualized escape failed: 0x%I64x",
                    v10,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                goto LABEL_515;
              }
            }
            if ( Destination.Type <= D3DKMT_ESCAPE_MODES_PRUNED_OUT )
            {
              if ( Destination.Type == D3DKMT_ESCAPE_MODES_PRUNED_OUT )
              {
                if ( !*(_QWORD *)(v33 + 3232) )
                {
                  v12 = -1073741637;
                  WdLogSingleEntry2(2LL, v33, -1073741637LL);
                  WdLogGlobalForLineNumber = 2983;
                  v75 = L"Try to call D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                  goto LABEL_409;
                }
                if ( Destination.PrivateDriverDataSize < 8
                  || Destination.PrivateDriverDataSize < 44 * (unsigned __int64)(unsigned int)v13[1] + 8 )
                {
                  goto LABEL_246;
                }
                InvalidModesForTestPurposes = ADAPTER_DISPLAY::GetInvalidModesForTestPurposes(
                                                *(ADAPTER_DISPLAY **)(v33 + 3232),
                                                (struct _D3DKMT_DISPLAYMODELIST *)v13);
                goto LABEL_286;
              }
              if ( Destination.Type <= D3DKMT_ESCAPE_DEBUG_SNAPSHOT )
              {
                switch ( Destination.Type )
                {
                  case D3DKMT_ESCAPE_DEBUG_SNAPSHOT:
                    if ( Destination.PrivateDriverDataSize < 8 )
                    {
                      goto LABEL_246;
                    }
                    InvalidModesForTestPurposes = DxgDbgTakeSnapshot(
                                                    v13 + 1,
                                                    Destination.PrivateDriverDataSize - 4,
                                                    (unsigned int *)v13);
                    goto LABEL_286;
                  case D3DKMT_ESCAPE_DRIVERPRIVATE:
                    memset(&v150, 0, sizeof(v150));
                    if ( v133[0] )
                    {
                      if ( *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_ESCAPE *))(v33 + 592) == DXGADAPTER::DefaultDdiEscape )
                      {
                        WdLogSingleEntry2(3LL, v33, -1073741637LL);
                        WdLogGlobalForLineNumber = 2502;
                        LODWORD(v10) = -1073741637;
                      }
                      else if ( Destination.PrivateDriverDataSize && Destination.pPrivateDriverData )
                      {
                        if ( v50 )
                        {
                          v150.hDevice = *(HANDLE *)(v50 + 616);
                        }
                        if ( PushLock )
                        {
                          v150.hContext = (HANDLE)PushLock[23];
                        }
                        else
                        {
                          v150.hContext = 0LL;
                        }
                        v150.Flags.Value = Destination.Flags.Value;
                        if ( (*(_DWORD *)(v33 + 444) & 8) != 0
                          || *(_DWORD *)(v33 + 420) != 4098
                          || (unsigned int)IsAMDDriverEscapeAllowed(v13, Destination.PrivateDriverDataSize) )
                        {
                          if ( (*(_BYTE *)&Destination.Flags.0 & 0x80) != 0 )
                          {
                            v88 = -1073741637LL;
                            LODWORD(v10) = -1073741637;
                          }
                          else
                          {
                            LODWORD(v10) = 0;
                            v88 = 0LL;
                          }
                          if ( (int)v10 >= 0 )
                          {
                            v89 = v143;
                            IsVmProcessOrVmValidation = DXGPROCESS::IsVmProcessOrVmValidation(
                                                          v143,
                                                          (struct DXGADAPTER *)v33);
                            v150.Flags.Value = v150.Flags.Value & 0xFFFFFFDF | (32 * (IsVmProcessOrVmValidation & 1));
                            v150.PrivateDriverDataSize = Destination.PrivateDriverDataSize;
                            v150.pPrivateDriverData = v13;
                            v92 = *(_QWORD *)(v33 + 3240);
                            if ( v92 )
                            {
                              KeEnterCriticalRegion();
                              ExAcquirePushLockSharedEx((PULONG_PTR)(v92 + 72), 0);
                              _InterlockedAdd((volatile signed __int32 *)(v92 + 88), 1u);
                              RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v89, *(_DWORD *)(v33 + 240));
                              if ( RenderAdapterInfo )
                              {
                                v150.hKmdProcessHandle = (HANDLE)*((_QWORD *)RenderAdapterInfo + 6);
                              }
                              _InterlockedDecrement((volatile signed __int32 *)(v92 + 88));
                              ExReleasePushLockSharedEx((PULONG_PTR)(v92 + 72), 0);
                              KeLeaveCriticalRegion();
                            }
                            LODWORD(v10) = DXGADAPTER::DdiEscape((DXGADAPTER *)v33, &v150, v91);
                          }
                          else
                          {
                            WdLogSingleEntry1(2LL, v88);
                            WdLogGlobalForLineNumber = 2463;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Driver Common Escape is block for (0x%I64x)",
                              v88,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                          }
                        }
                        else
                        {
                          LODWORD(v10) = -1073741637;
                        }
                      }
                      else
                      {
                        LODWORD(v10) = -1073741811;
                        WdLogSingleEntry3(
                          3LL,
                          Destination.PrivateDriverDataSize,
                          (__int64)Destination.pPrivateDriverData,
                          -1073741811LL);
                        WdLogGlobalForLineNumber = 2493;
                      }
                    }
                    else
                    {
                      LODWORD(v10) = 0;
                    }
                    if ( *(_QWORD *)v145 )
                    {
                      v94 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
                      DXGGLOBAL::DestroySyncObject(v94, *(struct DXGSYNCOBJECT **)v145, 0);
                    }
                    goto LABEL_515;
                  case D3DKMT_ESCAPE_VIDMM:
                    if ( !v55 )
                    {
                      v12 = -1073741637;
                      WdLogSingleEntry2(2LL, v33, -1073741637LL);
                      WdLogGlobalForLineNumber = 2561;
                      v75 = L"Try to call D3DKMT_ESCAPE_VIDMM on a display only adapter 0x%I64x (Status = 0x%I64x)!";
                      goto LABEL_409;
                    }
                    if ( v50 )
                    {
                      v86 = *(_QWORD *)(v50 + 792);
                    }
                    else
                    {
                      v86 = 0LL;
                    }
                    if ( *v13 == 16 )
                    {
                      v87 = (__int64 *)(v13 + 6);
                      LODWORD(v10) = DxgkpEscapeVidMmDelayExecution(
                                       (struct DXGDEVICE *)v50,
                                       (unsigned int)v13[3],
                                       v13[2]);
                      v79 = v129;
                      if ( (int)v10 >= 0 )
                      {
                        pPrivateDriverData = (struct DXGADAPTER *)Destination.pPrivateDriverData;
                        if ( v129 == 1 )
                        {
                          RtlWriteULong64ToUser((_QWORD *)Destination.pPrivateDriverData + 3, *v87);
                        }
                        else
                        {
                          *((_QWORD *)Destination.pPrivateDriverData + 3) = *v87;
                        }
                      }
LABEL_516:
                      if ( (int)v10 < 0 )
                      {
                        goto LABEL_520;
                      }
LABEL_517:
                      if ( v79 == 1 )
                      {
                        RtlCopyToUser(Destination.pPrivateDriverData, v13, Destination.PrivateDriverDataSize);
                      }
                      else
                      {
                        memmove(Destination.pPrivateDriverData, v13, Destination.PrivateDriverDataSize);
                      }
                      goto LABEL_520;
                    }
                    LOBYTE(v65) = v141;
                    InvalidModesForTestPurposes = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v55 + 405) + 760LL) + 8LL) + 32LL))(
                                                    *(_QWORD *)(*((_QWORD *)v55 + 405) + 768LL),
                                                    v86,
                                                    v13,
                                                    v65);
                    goto LABEL_286;
                }
                if ( Destination.Type != D3DKMT_ESCAPE_TDRDBGCTRL )
                {
                  if ( Destination.Type != D3DKMT_ESCAPE_VIDSCH )
                  {
                    if ( Destination.Type != D3DKMT_ESCAPE_DEVICE )
                    {
                      if ( Destination.Type == D3DKMT_ESCAPE_DMM )
                      {
                        if ( !*(_QWORD *)(v33 + 3232) )
                        {
                          v12 = -1073741637;
                          WdLogSingleEntry2(2LL, v33, -1073741637LL);
                          WdLogGlobalForLineNumber = 2533;
                          v75 = L"Try to call D3DKMT_ESCAPE_DMM on a render only adapter 0x%I64x (Status = 0x%I64x)!";
LABEL_409:
                          DxgkLogInternalTriageEvent(
                            0LL,
                            0x40000LL,
                            0xFFFFFFFFLL,
                            v75,
                            v33,
                            -1073741637LL,
                            0LL,
                            0LL,
                            0LL);
                          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v144);
                          COREACCESS::~COREACCESS((COREACCESS *)v151);
                          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v152);
                          goto LABEL_198;
                        }
                        if ( Destination.PrivateDriverDataSize < 0x80 )
                        {
                          goto LABEL_246;
                        }
                        v76 = *((_QWORD *)v13 + 1);
                        if ( v76 > 0x19000 || Destination.PrivateDriverDataSize != v76 + 127 && v76 )
                        {
                          goto LABEL_246;
                        }
                        InvalidModesForTestPurposes = DmmEscape(
                                                        (struct DXGADAPTER *const)v33,
                                                        (struct _D3DKMT_DMM_ESCAPE_INTERNAL *const)v13);
                        goto LABEL_286;
                      }
LABEL_481:
                      LODWORD(v10) = -1073741811;
                      WdLogSingleEntry1(3LL, Destination.Type);
                      WdLogGlobalForLineNumber = 3406;
                      goto LABEL_515;
                    }
                    if ( Destination.PrivateDriverDataSize < 0xC || !v50 )
                    {
                      goto LABEL_246;
                    }
                    InvalidModesForTestPurposes = DXGDEVICE::Escape(
                                                    (ADAPTER_RENDER **)v50,
                                                    (struct _D3DKMT_DEVICE_ESCAPE *)v13);
LABEL_286:
                    LODWORD(v10) = InvalidModesForTestPurposes;
                    goto LABEL_515;
                  }
                  if ( !v55 )
                  {
                    v12 = -1073741637;
                    WdLogSingleEntry2(2LL, v33, -1073741637LL);
                    WdLogGlobalForLineNumber = 2623;
                    v75 = L"Try to call D3DKMT_ESCAPE_VIDSCH on a display only adapter 0x%I64x (Status = 0x%I64x)!";
                    goto LABEL_409;
                  }
                  if ( !*((_BYTE *)v55 + 209) )
                  {
                    if ( *v13 == 2 )
                    {
                      goto LABEL_246;
                    }
                    if ( *v13 == 3 )
                    {
                      if ( !(_DWORD)v141 )
                      {
                        goto LABEL_246;
                      }
                      v78 = 5000000;
                      if ( (unsigned int)v13[1] < 0x4C4B40 )
                      {
                        v78 = v13[1];
                      }
                      PushLock = (PULONG_PTR)-(__int64)v78;
                      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PushLock);
                      goto LABEL_299;
                    }
                    v80 = *((_QWORD *)v55 + 405);
                    v81 = (struct _D3DKMT_VIDSCH_ESCAPE *)v13;
                    v82 = *(struct _VIDSCH_GLOBAL **)(v80 + 744);
LABEL_301:
                    InvalidModesForTestPurposes = VIDSCH_EXPORT::VidSchEscape(*(VIDSCH_EXPORT **)(v80 + 736), v82, v81);
                    goto LABEL_286;
                  }
LABEL_501:
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v144);
                  COREACCESS::~COREACCESS((COREACCESS *)v151);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v152);
                  ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v135);
                  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v134);
                  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(&v139);
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
                  if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v116, &EventProfilerExit, v117, v130);
                  }
                  return (unsigned int)-1073741637;
                }
                if ( !Destination.pPrivateDriverData )
                {
                  goto LABEL_303;
                }
                if ( Destination.PrivateDriverDataSize < 4 )
                {
                  goto LABEL_246;
                }
                if ( *v13 )
                {
                  switch ( *v13 )
                  {
                    case 1:
                      v83 = 2;
                      break;
                    case 2:
                      v83 = 1;
                      break;
                    case 3:
                      v83 = 3;
                      break;
                    default:
                      v84 = (unsigned int)(*v13 - 4);
                      if ( *v13 == 4 || (v84 = (unsigned int)(*v13 - 5), *v13 == 5) )
                      {
                        if ( !v55 )
                        {
                          *(_QWORD *)(WdLogNewEntry5_WdTrace(v84, v63, v64) + 24) = 0LL;
                          WdLogGlobalForLineNumber = 2726;
                          goto LABEL_319;
                        }
                        if ( *((_BYTE *)v55 + 209) )
                        {
                          goto LABEL_319;
                        }
                        LODWORD(v10) = TdrDbgCtrl(4);
                        if ( (int)v10 < 0 )
                        {
                          goto LABEL_515;
                        }
                        v82 = *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)v55 + 405) + 744LL);
                        v85 = 0LL;
                        *(_OWORD *)&v150.hDevice = 0LL;
                        HIDWORD(v150.hDevice) = *v13;
                        goto LABEL_322;
                      }
                      switch ( *v13 )
                      {
                        case 6:
                          v83 = 5;
                          break;
                        case 7:
                          v83 = 6;
                          break;
                        case 8:
                          if ( Destination.PrivateDriverDataSize < 8 )
                          {
                            goto LABEL_246;
                          }
                          if ( !v55 )
                          {
                            *(_QWORD *)(WdLogNewEntry5_WdTrace((unsigned int)(*v13 - 7), v63, v64) + 24) = v33;
                            WdLogGlobalForLineNumber = 2764;
                            goto LABEL_319;
                          }
                          if ( *((_BYTE *)v55 + 209) )
                          {
LABEL_319:
                            LODWORD(v10) = -1073741637;
                            goto LABEL_520;
                          }
                          LODWORD(v10) = TdrDbgCtrl(4);
                          if ( (int)v10 < 0 )
                          {
                            goto LABEL_515;
                          }
                          v82 = *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)v55 + 405) + 744LL);
                          v85 = 0LL;
                          *(_OWORD *)&v150.hDevice = 0LL;
                          HIDWORD(v150.hDevice) = *v13;
                          v150.Flags.Value = v13[1];
LABEL_322:
                          LODWORD(v150.hDevice) = 2;
                          *(_OWORD *)&v150.hContext = v85;
                          *(_OWORD *)&v150.pPrivateDriverData = v85;
                          v80 = *((_QWORD *)v55 + 405);
                          v81 = (struct _D3DKMT_VIDSCH_ESCAPE *)&v150;
                          goto LABEL_301;
                        default:
                          goto LABEL_315;
                      }
                      break;
                  }
                }
                else
                {
LABEL_303:
                  v83 = 0;
                }
                InvalidModesForTestPurposes = TdrDbgCtrl(v83);
                goto LABEL_286;
              }
              switch ( Destination.Type )
              {
                case D3DKMT_ESCAPE_DRT_TEST:
                  InvalidModesForTestPurposes = DxgkDrtTestEscape(
                                                  (struct DXGADAPTER *)v33,
                                                  (struct _D3DKMT_DRT_ESCAPE_HEAD *)v13,
                                                  v152);
                  goto LABEL_286;
                case D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT:
                  if ( !*(_QWORD *)(v33 + 3232) )
                  {
                    v12 = -1073741637;
                    WdLogSingleEntry2(2LL, v33, -1073741637LL);
                    WdLogGlobalForLineNumber = 2841;
                    v75 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                    goto LABEL_409;
                  }
                  if ( Destination.PrivateDriverDataSize < 0x18 || Destination.PrivateDriverDataSize != *v13 )
                  {
                    goto LABEL_246;
                  }
                  InvalidModesForTestPurposes = OutputDuplGetDebugInfo(
                                                  (struct DXGADAPTER *)v33,
                                                  (struct _D3DKMT_OUTPUTDUPL_SNAPSHOT *)v13);
                  goto LABEL_286;
                case D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS:
                  if ( !*(_QWORD *)(v33 + 3232) )
                  {
                    v12 = -1073741637;
                    WdLogSingleEntry2(2LL, v33, -1073741637LL);
                    WdLogGlobalForLineNumber = 2874;
                    v75 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                    goto LABEL_409;
                  }
                  if ( Destination.PrivateDriverDataSize < 8
                    || Destination.PrivateDriverDataSize != (unsigned int)v13[1] + 8LL )
                  {
                    goto LABEL_246;
                  }
                  InvalidModesForTestPurposes = OutputDuplGetDiagnosticBuffer(
                                                  (struct DXGADAPTER *)v33,
                                                  (struct _D3DKMT_OUTPUTDUPL_DIAGNOSTICS *)v13);
                  goto LABEL_286;
                case D3DKMT_ESCAPE_BDD_PNP:
                  if ( (*(_DWORD *)(v33 + 444) & 0x20) == 0 || DXGADAPTER::IsBddFallbackDriver((DXGADAPTER *)v33) )
                  {
                    LODWORD(v10) = -1071775742;
                    goto LABEL_520;
                  }
                  break;
                case D3DKMT_ESCAPE_BDD_FALLBACK:
                  v96 = pPrivateDriverData;
                  if ( !DXGADAPTER::IsBddFallbackDriver(pPrivateDriverData) )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 2903;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pBddAdapter->IsBddFallbackDriver()",
                      2903LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  v98 = v96;
                  break;
                case D3DKMT_ESCAPE_ACTIVATE_SPECIFIC_DIAG:
                  if ( Destination.PrivateDriverDataSize != 8 )
                  {
                    goto LABEL_246;
                  }
                  if ( *v13 )
                  {
                    if ( *v13 == 15 )
                    {
                      v95 = *(ADAPTER_DISPLAY **)(v33 + 3232);
                      if ( !v95 )
                      {
                        v12 = -1073741637;
                        WdLogSingleEntry2(2LL, v33, -1073741637LL);
                        WdLogGlobalForLineNumber = 2954;
                        v75 = L"Try to activate D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                        goto LABEL_409;
                      }
                      InvalidModesForTestPurposes = ADAPTER_DISPLAY::ActivateStoringInvalidModesForTestPurposes(
                                                      v95,
                                                      v13[1]);
                      goto LABEL_286;
                    }
                    WdLogSingleEntry1(1LL, *v13);
                    WdLogGlobalForLineNumber = 2970;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"%I64d is not an escape type that needs (de)activation",
                      *v13,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
LABEL_315:
                    LODWORD(v10) = -1073741811;
                    goto LABEL_515;
                  }
                  *((_BYTE *)DXGGLOBAL::GetGlobal() + 1360) = v13[1] != 0;
LABEL_299:
                  LODWORD(v10) = 0;
                  v79 = v129;
                  goto LABEL_517;
                default:
                  goto LABEL_481;
              }
              v150.Flags.Value = Destination.Flags.Value;
              v150.pPrivateDriverData = v13;
              v150.PrivateDriverDataSize = Destination.PrivateDriverDataSize;
              v150.hDevice = 0LL;
              memset(&v150.PrivateDriverDataSize + 1, 0, 20);
              *((_DWORD *)&v150.Flags + 1) = 0;
              InvalidModesForTestPurposes = DXGADAPTER::DdiEscape(v98, &v150, v97);
              goto LABEL_286;
            }
            if ( Destination.Type <= D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION )
            {
              if ( Destination.Type != D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION )
              {
                switch ( Destination.Type )
                {
                  case D3DKMT_ESCAPE_WHQL_INFO:
                    if ( Destination.PrivateDriverDataSize < 4 )
                    {
                      goto LABEL_246;
                    }
                    *v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 216) + 64LL) + 2744LL);
                    goto LABEL_299;
                  case D3DKMT_ESCAPE_BRIGHTNESS:
                    if ( (*(_BYTE *)&Destination.Flags.0 & 1) == 0 || Destination.PrivateDriverDataSize < 0x60C )
                    {
                      goto LABEL_246;
                    }
                    if ( DXGPROCESS::IsRemoteConnection(v143) )
                    {
                      LODWORD(v10) = -1073741790;
                      WdLogSingleEntry2(3LL, v33, -1073741790LL);
                      WdLogGlobalForLineNumber = 3041;
                      goto LABEL_515;
                    }
                    InvalidModesForTestPurposes = DpiBrightnessEscape(
                                                    *(struct _DEVICE_OBJECT **)(v33 + 216),
                                                    (struct _D3DKMT_BRIGHTNESS_INFO *)v13);
                    goto LABEL_286;
                  case D3DKMT_ESCAPE_EDID_CACHE:
                    if ( Destination.PrivateDriverDataSize < 4
                      || Destination.PrivateDriverDataSize != (unsigned int)*v13 + 4LL )
                    {
                      goto LABEL_246;
                    }
                    if ( !IsCurrentConsoleSession() && !IsCurrentProcessAdmin() )
                    {
                      memset(v13, 0, Destination.PrivateDriverDataSize);
                      goto LABEL_515;
                    }
                    InvalidModesForTestPurposes = (*(__int64 (__fastcall **)(DxgMonitor::EDIDCACHE *, int *))(*(_QWORD *)DxgMonitor::EDIDCACHE::s_pEdidCache + 16LL))(
                                                    DxgMonitor::EDIDCACHE::s_pEdidCache,
                                                    v13);
                    goto LABEL_286;
                  case D3DKMT_ESCAPE_HISTORY_BUFFER_STATUS:
                    if ( Destination.PrivateDriverDataSize >= 8 && v55 && v50 )
                    {
                      v107 = 0;
                      if ( (qword_1401684C0 & 0x461C8ED7) != 0
                        && (qword_1401684C8 & 0xFFFFFFFFB9E37128uLL) == 0
                        && (qword_1401684C0 & 0x4000) != 0 )
                      {
                        NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v55);
                        if ( NumDifferentPhysicalAdapters )
                        {
                          v109 = 0;
                          while ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v55 + 405) + 16LL) + 3104LL)
                                             + 352LL * v109
                                             + 40) )
                          {
                            if ( ++v109 >= NumDifferentPhysicalAdapters )
                            {
                              goto LABEL_450;
                            }
                          }
                          v107 = 1;
                        }
                      }
LABEL_450:
                      *(_BYTE *)(v50 + 1912) = v107;
                      *(_BYTE *)v13 = v107;
                      v13[1] = 0;
                      goto LABEL_299;
                    }
                    break;
                  case D3DKMT_ESCAPE_MIRACAST_ADAPTER_DIAG_INFO:
                    if ( Destination.PrivateDriverDataSize != 32 )
                    {
                      goto LABEL_246;
                    }
                    if ( !DXGADAPTER::IsDiagnosticAllowed((DXGADAPTER *)v33) )
                    {
                      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v103, v102, v104, v105);
                      WdLogSingleEntry2(3LL, v33, CurrentProcessSessionId);
                      WdLogGlobalForLineNumber = 3100;
                      LODWORD(v10) = -1073741790;
                      goto LABEL_520;
                    }
                    DxgkGetAdapterMiracastInfo(*(_QWORD *)(v33 + 216), (__int64)v13);
                    goto LABEL_299;
                  case D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION:
                    if ( Destination.PrivateDriverDataSize >= 0x20 )
                    {
                      v99 = v13[3];
                      if ( v99 <= 1 && !*(_QWORD *)v13 )
                      {
                        if ( !v99 )
                        {
                          *((_OWORD *)v13 + 1) = 0LL;
                        }
                        if ( v13[2] == 1000 || v13[2] == 1001 )
                        {
                          if ( v55 )
                          {
                            InvalidModesForTestPurposes = VIDMM_EXPORT::VidMmProcessVerifierOption(
                                                            *(VIDMM_EXPORT **)(*((_QWORD *)v55 + 405) + 760LL),
                                                            *(struct VIDMM_GLOBAL **)(*((_QWORD *)v55 + 405) + 768LL),
                                                            v143,
                                                            v13[3],
                                                            (enum _D3DKMT_PROCESS_VERIFIER_OPTION_TYPE)v13[2],
                                                            (union _D3DKMT_PROCESS_VERIFIER_OPTION_DATA *)v13 + 1);
                            goto LABEL_286;
                          }
                          WdLogSingleEntry0(2LL);
                          v100 = 3193LL;
                          v101 = L"D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION for VidMm option must supply a render adapter";
                          goto LABEL_432;
                        }
                      }
                    }
                    break;
                  default:
                    goto LABEL_481;
                }
                goto LABEL_422;
              }
              if ( Destination.PrivateDriverDataSize < 0x30 || (v110 = v13[1], v110 > 1) )
              {
LABEL_422:
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v144);
                COREACCESS::~COREACCESS((COREACCESS *)v151);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v152);
LABEL_423:
                ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v135);
                ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v134);
                DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(&v139);
                goto LABEL_533;
              }
              if ( !v110 )
              {
                *(_OWORD *)(v13 + 2) = 0LL;
                *(_OWORD *)(v13 + 6) = 0LL;
                *((_QWORD *)v13 + 5) = 0LL;
              }
              if ( *v13 != 1000 && (unsigned int)(*v13 - 1001) >= 2 )
              {
                WdLogSingleEntry1(2LL, *v13);
                WdLogGlobalForLineNumber = 3262;
                v111 = *v13;
                v112 = L"Unknown verifier Type for D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION, Type=%d";
LABEL_471:
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v112, v111, 0LL, 0LL, 0LL, 0LL);
                goto LABEL_422;
              }
              if ( v55 )
              {
                if ( !*((_BYTE *)v55 + 209) )
                {
                  InvalidModesForTestPurposes = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v55 + 405) + 760LL) + 8LL) + 1072LL))(
                                                  *(_QWORD *)(*((_QWORD *)v55 + 405) + 768LL),
                                                  (unsigned int)v13[1],
                                                  *v13,
                                                  v13 + 2);
                  goto LABEL_286;
                }
                goto LABEL_501;
              }
              WdLogSingleEntry0(2LL);
              v100 = 3244LL;
              v101 = L"D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION for VidMm option must supply a render adapter";
              goto LABEL_432;
            }
            switch ( Destination.Type )
            {
              case D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE:
                if ( Destination.PrivateDriverDataSize == 4 )
                {
                  if ( !*(_QWORD *)(v33 + 3240) )
                  {
                    v118 = *(_QWORD *)(v33 + 3232);
                    if ( *(_QWORD *)(v118 + 464) )
                    {
                      *(_DWORD *)(v118 + 472) = *v13;
                      LODWORD(v10) = 0;
                      goto LABEL_515;
                    }
                    goto LABEL_315;
                  }
                  WdLogSingleEntry1(3LL, v33);
                  WdLogGlobalForLineNumber = 3280;
                  goto LABEL_422;
                }
                WdLogSingleEntry1(2LL, Destination.PrivateDriverDataSize);
                WdLogGlobalForLineNumber = 3273;
                v111 = Destination.PrivateDriverDataSize;
                v112 = L"Supplied Buffer size for D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE (0x%I64x) was not the correct size";
                goto LABEL_471;
              case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS:
                if ( DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v33) )
                {
                  InvalidModesForTestPurposes = ADAPTER_DISPLAY::ReportDisplayState(
                                                  *(ADAPTER_DISPLAY **)(v33 + 3232),
                                                  (struct _D3DKMT_DXGK_DIAGNOSTICS *)v13,
                                                  Destination.PrivateDriverDataSize);
                  goto LABEL_286;
                }
                WdLogSingleEntry1(3LL, v33);
                WdLogGlobalForLineNumber = 3294;
                goto LABEL_422;
              case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS:
                if ( !Destination.PrivateDriverDataSize )
                {
                  WdLogSingleEntry1(2LL, 0LL);
                  WdLogGlobalForLineNumber = 3310;
                  v111 = Destination.PrivateDriverDataSize;
                  v112 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_IOMMU_STATUS (0x%I64x) was to small";
                  goto LABEL_471;
                }
                if ( !v55 )
                {
                  WdLogSingleEntry0(2LL);
                  v100 = 3316LL;
                  v101 = L"D3DKMT_ESCAPE_QUERY_IOMMU_STATUS must supply a render adapter";
                  goto LABEL_432;
                }
                if ( *((_BYTE *)v55 + 209) )
                {
                  goto LABEL_501;
                }
                LODWORD(v141) = 0;
                SysMmQueryIommuState(*((const struct SYSMM_ADAPTER **)v55 + 28), (union SYSMM_IOMMU_STATE *)&v141);
                LOBYTE(v115) = v141;
                break;
              case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS|D3DKMT_ESCAPE_TDRDBGCTRL:
                if ( !Destination.PrivateDriverDataSize )
                {
                  WdLogSingleEntry1(2LL, 0LL);
                  WdLogGlobalForLineNumber = 3341;
                  v111 = Destination.PrivateDriverDataSize;
                  v112 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS (0x%I64x) was to small";
                  goto LABEL_471;
                }
                if ( !v55 )
                {
                  WdLogSingleEntry0(2LL);
                  v100 = 3347LL;
                  v101 = L"D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS must supply a render adapter";
                  goto LABEL_432;
                }
                if ( *((_BYTE *)v55 + 209) )
                {
                  goto LABEL_501;
                }
                LODWORD(v141) = 0;
                SysMmQueryIommuState(*((const struct SYSMM_ADAPTER **)v55 + 28), (union SYSMM_IOMMU_STATE *)&v141);
                v115 = (unsigned int)v141 >> 1;
                break;
              case D3DKMT_ESCAPE_LOG_CODEPOINT_PACKET|D3DKMT_ESCAPE_DRT_TEST:
                if ( Destination.PrivateDriverDataSize < 0xC )
                {
                  WdLogSingleEntry1(2LL, Destination.PrivateDriverDataSize);
                  WdLogGlobalForLineNumber = 3372;
                  v111 = Destination.PrivateDriverDataSize;
                  v112 = L"Supplied Buffer size for D3DKMT_QUERY_PHYSICAL_ADAPTER (0x%I64x) was to small";
                  goto LABEL_471;
                }
                if ( v55 )
                {
                  v113 = (unsigned int)*v13;
                  if ( (unsigned int)v113 < *((_DWORD *)v55 + 74) )
                  {
                    v114 = *((_QWORD *)v55 + 388);
                    v13[1] = *(unsigned __int16 *)(352 * v113 + v114);
                    v13[2] = *(unsigned __int16 *)(352 * v113 + v114 + 2);
                    if ( Destination.PrivateDriverDataSize >= 0x10 )
                    {
                      v13[3] = -((*((_BYTE *)v55 + 2564) & 4) == 0);
                    }
                    goto LABEL_299;
                  }
                  goto LABEL_422;
                }
                WdLogSingleEntry0(2LL);
                v100 = 3377LL;
                v101 = L"D3DKMT_QUERY_PHYSICAL_ADAPTER must supply a render adapter";
LABEL_432:
                WdLogGlobalForLineNumber = v100;
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v101, v100, 0LL, 0LL, 0LL, 0LL);
                goto LABEL_501;
              default:
                goto LABEL_481;
            }
            *(_BYTE *)v13 = v115 & 1;
            goto LABEL_299;
          }
LABEL_238:
          LODWORD(v10) = -1073741130;
LABEL_520:
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v144);
          COREACCESS::~COREACCESS((COREACCESS *)v151);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v152);
          ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v135);
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v134);
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(&v139);
          goto LABEL_30;
        }
        if ( !v55 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 2217;
          goto LABEL_423;
        }
        if ( *v13 == 9 )
        {
          v58 = v13[4] == 0;
          if ( !v13[4] )
          {
            if ( !DxgkpIsDrtEnabled((unsigned int)(Destination.Type - 1), v54) )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 2197;
              ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v135);
              ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v134);
              DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(&v139);
              goto LABEL_204;
            }
            v58 = v13[4] == 0;
          }
          v128 = !v58;
          v127 = 1;
        }
        else
        {
          if ( *v13 != 10 )
          {
            goto LABEL_214;
          }
          v128 = 0;
          v127 = 0;
        }
        v61 = *((_QWORD *)v13 + 1);
        *((_QWORD *)v13 + 1) = 0LL;
        v12 = DxgEscapeSuspendResumeProcess(&Destination, (unsigned __int8 *)v13, v55, v61, v127, v128);
LABEL_198:
        ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v135);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v134);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(&v139);
        goto LABEL_551;
      }
      v35 = (Destination.hAdapter >> 6) & 0xFFFFFF;
      v36 = Destination.hAdapter >> 30;
      v37 = v143;
      if ( (*((_DWORD *)v143 + 102) & 0x100) != 0 )
      {
        v146 = *((_QWORD *)v143 + 74);
        PushLock = (PULONG_PTR)(v146 + 248);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v146 + 248));
        v38 = v146;
        if ( v35 < *(_DWORD *)(v146 + 296)
          && (v40 = *(_DWORD *)(*(_QWORD *)(v146 + 280) + 16LL * v35 + 8), v36 == ((v40 >> 5) & 3))
          && (v40 & 0x2000) == 0
          && (v40 & 0x1F) != 0 )
        {
          v41 = *(_QWORD *)(v146 + 280);
          if ( (*(_BYTE *)(v41 + 16LL * v35 + 8) & 0x1F) == 1 )
          {
            v33 = *(_QWORD *)(v41 + 16LL * v35);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
            v33 = 0LL;
            v38 = v146;
          }
        }
        else
        {
          v33 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 264));
        ExReleasePushLockSharedEx(PushLock, 0);
        KeLeaveCriticalRegion();
      }
      else
      {
        if ( v35 < *((_DWORD *)v143 + 74) )
        {
          v43 = *(_DWORD *)(*((_QWORD *)v143 + 35) + 16LL * ((Destination.hAdapter >> 6) & 0xFFFFFF) + 8);
          v42 = v36 == ((v43 >> 5) & 3) && (v43 & 0x2000) == 0 && (v43 & 0x1F) != 0;
          v37 = v143;
        }
        else
        {
          v42 = 0;
        }
        if ( !v42 )
        {
          v33 = 0LL;
          goto LABEL_138;
        }
        v44 = *((_QWORD *)v37 + 35);
        if ( (*(_BYTE *)(v44 + 16LL * ((Destination.hAdapter >> 6) & 0xFFFFFF) + 8) & 0x1F) == 1 )
        {
          v33 = *(_QWORD *)(v44 + 16LL * ((Destination.hAdapter >> 6) & 0xFFFFFF));
          goto LABEL_138;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v33 = 0LL;
      }
      hAdapter = Destination.hAdapter;
LABEL_138:
      v146 = v33;
      Current = v143;
      goto LABEL_139;
    case D3DKMT_ESCAPE_DRT_TEST:
      if ( Destination.PrivateDriverDataSize < 0xC || Destination.PrivateDriverDataSize < v13[1] || *v13 != 1484026436 )
      {
        WdLogSingleEntry1(3LL, Destination.Type);
        WdLogGlobalForLineNumber = 1705;
        goto LABEL_533;
      }
      if ( !InternalEscapeEnabled((unsigned int)(Destination.Type - 8), v19) )
      {
        WdLogSingleEntry1(3LL, Destination.Type);
        WdLogGlobalForLineNumber = 1710;
        goto LABEL_204;
      }
      v22 = (unsigned int)v13[2];
      if ( !(_DWORD)v22 && !Destination.hAdapter
        || (unsigned int)v22 <= 0x34 && (v23 = 0x14001093482000LL, _bittest64(&v23, v22))
        || (_DWORD)v22 == 54
        && (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
      {
        v24 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v13, 0LL);
LABEL_73:
        v12 = v24;
        goto LABEL_551;
      }
      v25 = (unsigned int)v13[2];
      if ( (unsigned int)v25 <= 0x38 && (v26 = 0x100A00800000000LL, _bittest64(&v26, v25))
        || (_DWORD)v25 == 53
        && (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
      {
        v12 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v13, 0LL);
        if ( v12 >= 0 )
        {
          if ( v9 == 1 )
          {
LABEL_549:
            RtlCopyToUser(Destination.pPrivateDriverData, v13, Destination.PrivateDriverDataSize);
            goto LABEL_551;
          }
LABEL_550:
          memmove(Destination.pPrivateDriverData, v13, Destination.PrivateDriverDataSize);
        }
LABEL_551:
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
        goto LABEL_552;
      }
      goto LABEL_102;
    case D3DKMT_ESCAPE_DIAGNOSTICS:
LABEL_525:
      DiagnosticsBuffer = GetDiagnosticsBuffer(
                            (struct _D3DKMT_DXGK_DIAGNOSTICS *)v13,
                            Destination.PrivateDriverDataSize,
                            Destination.Type == D3DKMT_ESCAPE_DIAGNOSTICS);
      v12 = DiagnosticsBuffer;
      if ( (int)(DiagnosticsBuffer + 0x80000000) >= 0 && DiagnosticsBuffer != -2147483643 )
      {
        goto LABEL_551;
      }
      if ( v9 == 1 )
      {
        goto LABEL_549;
      }
      goto LABEL_550;
    case D3DKMT_ESCAPE_MIRACAST_DISPLAY_REQUEST:
      goto LABEL_543;
    case D3DKMT_ESCAPE_FORCE_BDDFALLBACK_HEADLESS:
      if ( g_OSTestSigningEnabled )
      {
        if ( Destination.PrivateDriverDataSize != 1 )
        {
          goto LABEL_533;
        }
        byte_14016AE9C = *(_BYTE *)v13;
        goto LABEL_539;
      }
LABEL_204:
      DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
LABEL_205:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v59, &EventProfilerExit, v60, v130);
      }
      return 3221225506LL;
  }
  if ( Destination.Type != D3DKMT_ESCAPE_REQUEST_MACHINE_CRASH )
  {
    goto LABEL_102;
  }
  if ( Destination.PrivateDriverDataSize != 24 )
  {
    goto LABEL_533;
  }
  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v137);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
  if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v130);
  }
  return 3221225473LL;
}
