/*
 * XREFs of ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3434@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?CacheDisplayModeChangeRequest@VIDPN_MGR@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@IQEBE@Z
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?CheckDdiSetTimingsViolationOnPathInfo@VIDPN_MGR@@AEAAEAEAU_DXGK_SET_TIMING_PATH_INFO@@0@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DdiSetTimingsFromVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DetermineScalingCapabilities@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?InvalidateDisplayModeListCacheOnSource@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?IsCddPrimaryStale@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?LogMonitorHandleOnOffState@@YAXQEAUHDXGMONITOR__@@AEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?MonitorSetLastWireformatAndColorspace@@YAJPEAUHDXGMONITOR__@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?NotifyMultiPlaneOverlayDisable@DXGADAPTER@@QEAAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RequestPowerStateForTargets@VIDPN_MGR@@AEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Resume@CVidSchSuspendResume@@QEAAXXZ
 *     ?SetCddDisplayMode@ADAPTER_DISPLAY@@QEAAXIAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetHdrEnabled@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetLastCddIntegerVSync@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetSuspendSourceMask@CVidSchSuspendResume@@QEAAXI@Z
 *     ?SetSyncLockGroup@ADAPTER_DISPLAY@@QEAAXIKIW4_DXGK_SYNC_LOCK_STYLE@@K@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?UpdateOneCddPrimaryPrivateDriverData@ADAPTER_DISPLAY@@QEAAXIPEAVDXGADAPTER@@@Z
 *     ?UpdateTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEAAX_KW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?VidSchRequestDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     LogSetTimingSourceMask
 *     memmove
 *     memset
 */

__int64 __fastcall VIDPN_MGR::SetTimingsFromVidPn(
        VIDPN_MGR *a1,
        int a2,
        int a3,
        __int64 a4,
        struct D3DKMT_VIDPN_SOURCE_MASKS *a5,
        _BYTE *a6,
        unsigned __int8 a7,
        struct DXGDEVICE *a8,
        __int64 a9)
{
  PERESOURCE *v12; // r14
  int v13; // eax
  int v14; // edi
  __int64 ClientCommittedVidPnRef; // r13
  SIZE_T v16; // rax
  __int64 v17; // rbx
  ADAPTER_RENDER *v18; // rdx
  bool IsLegacyDisplayStateSynchronization; // al
  __int64 v20; // rdx
  signed int v21; // r15d
  int v22; // ecx
  unsigned __int8 v23; // dl
  unsigned int v24; // r10d
  __int64 v25; // r8
  unsigned int v26; // r12d
  unsigned int v27; // r15d
  unsigned int SpinLock; // r11d
  unsigned int v29; // ecx
  int v30; // r9d
  int v31; // edx
  int v32; // edx
  unsigned int v33; // ecx
  int v34; // r9d
  int v35; // edx
  int v36; // edx
  ADAPTER_DISPLAY *v37; // r8
  int v38; // ebx
  unsigned int v39; // r15d
  signed int v40; // r13d
  int v41; // r12d
  __int64 v42; // rcx
  struct DXGDEVICE *VidPnSourceOwner; // rax
  unsigned __int8 v44; // r9
  VIDPN_MGR *v45; // r15
  int v46; // r15d
  __int64 v47; // rdi
  char *v48; // rbx
  _BYTE *v49; // r14
  __int64 v50; // r15
  char *v51; // r13
  bool v52; // zf
  char *v53; // rax
  __int128 v54; // xmm1
  __int128 v55; // xmm2
  __int64 v56; // xmm3_8
  unsigned __int8 v57; // dl
  int v58; // eax
  ADAPTER_DISPLAY *v59; // rcx
  int v60; // eax
  DMMVIDEOPRESENTTARGET *TargetById; // rax
  _OWORD *v62; // r8
  int v63; // edx
  unsigned __int8 v64; // r15
  _OWORD *v65; // rax
  __int128 v66; // xmm1
  __int128 v67; // xmm2
  __int64 v68; // xmm3_8
  ADAPTER_DISPLAY *v69; // rcx
  int v70; // eax
  unsigned int v71; // eax
  _BYTE *v72; // rdi
  int v73; // r10d
  unsigned int v74; // r9d
  char *v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rdx
  char *v78; // rax
  __int128 v79; // xmm1
  __int128 v80; // xmm2
  __int64 v81; // xmm3_8
  __int64 i; // r13
  __int64 v83; // rdi
  int v84; // r12d
  struct DMMVIDEOPRESENTTARGET *v85; // rax
  __int64 v86; // r15
  int v87; // r12d
  __int64 v88; // r8
  __int64 v89; // r9
  int TargetLinkTrainingStatus; // eax
  __int64 v91; // r9
  int v92; // eax
  int v93; // eax
  DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  ADAPTER_DISPLAY *v95; // rdi
  __int64 v96; // r15
  int v97; // r13d
  int v98; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  DMMVIDPNTOPOLOGY *v102; // rdi
  __int64 v103; // rdx
  __int64 v104; // r8
  int MostImportantVidPnPathTargetsFromSource; // eax
  unsigned int v106; // r10d
  unsigned __int8 v107; // r12
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v109; // r8
  __int64 v110; // rdi
  void *v111; // rax
  ADAPTER_RENDER *v112; // rcx
  int v113; // eax
  __int64 v114; // r9
  __int64 v115; // r8
  int v116; // edi
  int v117; // eax
  int v118; // r12d
  int v119; // edi
  __int64 CurrentProcess; // rax
  __int128 *ProcessImageFileName; // rax
  __int64 j; // r12
  __int64 v123; // r15
  DMMVIDEOPRESENTTARGET *v124; // rax
  DMMVIDEOPRESENTTARGET *v125; // r13
  _BYTE *v126; // rdx
  __int64 v127; // r10
  int v128; // r8d
  int v129; // eax
  PERESOURCE v130; // rcx
  ERESOURCE_THREAD OwnerThread; // r8
  __int64 v132; // r10
  __int64 v133; // rdi
  __int64 v134; // r15
  __int64 v135; // rbx
  DMMVIDPNTOPOLOGY *v136; // r13
  int v137; // r12d
  ADAPTER_DISPLAY *v138; // rcx
  ADAPTER_DISPLAY *v139; // rdi
  const struct _D3DKMT_DISPLAYMODE *v140; // rax
  int v141; // eax
  int v142; // r12d
  int v143; // eax
  __int64 v144; // r9
  int v145; // eax
  __int64 v146; // r8
  __int64 v147; // rdx
  PERESOURCE v148; // r10
  __int64 v149; // r9
  __int64 v150; // r8
  unsigned int v151; // ecx
  __int64 v153; // [rsp+20h] [rbp-E0h]
  bool v154; // [rsp+70h] [rbp-90h]
  char v155; // [rsp+70h] [rbp-90h]
  char v156; // [rsp+71h] [rbp-8Fh]
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v158; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v159; // [rsp+84h] [rbp-7Ch] BYREF
  int v160; // [rsp+88h] [rbp-78h]
  int v161; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v162; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v163; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v164; // [rsp+A0h] [rbp-60h] BYREF
  int v165; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v166; // [rsp+ACh] [rbp-54h] BYREF
  struct DXGDEVICE *v167; // [rsp+B0h] [rbp-50h]
  VIDPN_MGR *v168; // [rsp+B8h] [rbp-48h]
  __int64 v169; // [rsp+C0h] [rbp-40h]
  char *v170; // [rsp+C8h] [rbp-38h] BYREF
  DMMVIDPNTOPOLOGY *v171; // [rsp+D0h] [rbp-30h]
  __int64 v172; // [rsp+D8h] [rbp-28h]
  __int64 v173; // [rsp+E0h] [rbp-20h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v174; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v175; // [rsp+118h] [rbp+18h] BYREF
  __int64 v176; // [rsp+120h] [rbp+20h]
  __int64 v177; // [rsp+128h] [rbp+28h] BYREF
  PERESOURCE *ContainingAdapter; // [rsp+130h] [rbp+30h] BYREF
  ADAPTER_RENDER *v179[2]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v180; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v181[2]; // [rsp+150h] [rbp+50h] BYREF
  struct _D3DDDI_RATIONAL v182[10]; // [rsp+170h] [rbp+70h] BYREF
  GUID ActivityId; // [rsp+1C0h] [rbp+C0h] BYREF

  v167 = a8;
  v176 = a9;
  v172 = a4;
  v160 = a3;
  v166 = a2;
  v168 = a1;
  v164 = (unsigned __int64)a6;
  v159 = 0;
  ContainingAdapter = (PERESOURCE *)VIDPN_MGR::GetContainingAdapter(a1);
  v12 = ContainingAdapter;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2510;
  }
  LODWORD(v175) = 0;
  *a6 = 0;
  v158 = 0;
  Src = 0LL;
  v162 = 0LL;
  v173 = 0LL;
  v13 = VIDPN_MGR::BuildSetTimingsPathInfoFromClientVidPn(
          a1,
          a2,
          a4,
          (__int64)a5,
          (unsigned int *)&v175,
          &v158,
          &Src,
          (void **)&v162,
          (void **)&v173);
  v14 = v13;
  v161 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(2LL, a4, v13);
    WdLogGlobalForLineNumber = 2542;
    goto LABEL_285;
  }
  if ( !v158 )
  {
    WdLogSingleEntry2(3LL, *((int *)v12 + 104), *((unsigned int *)v12 + 103));
    WdLogGlobalForLineNumber = 2560;
    goto LABEL_285;
  }
  if ( *((_DWORD *)a5 + 2) || *((_DWORD *)a5 + 3) || *((_DWORD *)a5 + 6) )
  {
    v156 = 1;
  }
  else
  {
    v156 = 0;
    if ( !*((_DWORD *)a5 + 10) && !*((_DWORD *)a5 + 8) && !*((_DWORD *)a5 + 13) )
    {
      DisplayScenarioJournalSetSetTimingPathInfo(*(__int64 *)((char *)v12 + 412), 0LL, 56 * v158, v158, (__int64)Src);
      v14 = 0;
      goto LABEL_285;
    }
  }
  v165 = 0;
  ClientCommittedVidPnRef = (__int64)VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
  v180 = ClientCommittedVidPnRef;
  if ( a4 )
  {
    ClientCommittedVidPnRef = a4;
  }
  v16 = 56LL * v158;
  v177 = ClientCommittedVidPnRef;
  if ( !is_mul_ok(v158, 0x38uLL) )
  {
    v16 = -1LL;
  }
  v170 = (char *)operator new[](v16, 0x4E506456u, POOL_FLAG_PAGED);
  if ( !v170 )
  {
    WdLogSingleEntry1(6LL, v158);
    WdLogGlobalForLineNumber = 2622;
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v170);
    auto_rc<DMMVIDPN const>::reset(&v180, 0LL);
    v14 = -1073741801;
    goto LABEL_285;
  }
  v171 = (DMMVIDPNTOPOLOGY *)(ClientCommittedVidPnRef + 96);
  memmove(v170, Src, 56LL * v158);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
  v17 = *((_QWORD *)a1 + 15);
  v18 = (ADAPTER_RENDER *)v12[405];
  v169 = v17;
  v179[1] = v18;
  LODWORD(v179[0]) = 0;
  IsLegacyDisplayStateSynchronization = DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v12);
  v21 = *((_DWORD *)v12 + 779);
  v154 = IsLegacyDisplayStateSynchronization;
  v163 = v21;
  if ( v20 )
  {
    v22 = *(_DWORD *)(v20 + 756);
    v23 = a7;
    if ( a7 )
    {
      if ( v22 )
      {
        goto LABEL_27;
      }
    }
    else if ( !v22 )
    {
      goto LABEL_27;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2677;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(i_DoNotSuspend && pDisplayAdapter->GetRenderCore()->GetSchedulerSuspendSourceMask()) || (!i_DoNotSuspend && !pDis"
       "playAdapter->GetRenderCore()->GetSchedulerSuspendSourceMask())",
      2677LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v23 = a7;
LABEL_27:
    if ( v21 >= 2200 )
    {
      v24 = 0;
      v25 = 0LL;
      v26 = 0;
      v27 = 0;
      SpinLock = v12[404]->SpinLock;
      if ( v23 )
      {
        if ( SpinLock )
        {
          v29 = 0;
          v30 = *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6);
          if ( v154 )
          {
            do
            {
              v32 = 1 << v29;
              if ( (v30 & (1 << v29)) != 0 )
              {
                v24 |= v32;
              }
              else if ( (v32 & *(_DWORD *)a5) != 0 )
              {
                v25 = v32 | (unsigned int)v25;
              }
              ++v29;
            }
            while ( v29 < SpinLock );
          }
          else
          {
            do
            {
              v31 = 1 << v29;
              if ( (v30 & (1 << v29)) != 0 )
              {
                v24 |= v31;
                v26 |= v31;
              }
              else if ( (v31 & *(_DWORD *)a5) != 0 )
              {
                v25 = v31 | (unsigned int)v25;
              }
              ++v29;
            }
            while ( v29 < SpinLock );
          }
        }
      }
      else if ( SpinLock )
      {
        v33 = 0;
        v34 = *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 2);
        if ( v154 )
        {
          do
          {
            v36 = 1 << v33;
            if ( (v34 & (1 << v33)) != 0 )
            {
              v24 |= v36;
            }
            else if ( (v36 & *(_DWORD *)a5) != 0 )
            {
              v25 = v36 | (unsigned int)v25;
              v27 |= v36;
            }
            ++v33;
          }
          while ( v33 < SpinLock );
        }
        else
        {
          do
          {
            v35 = 1 << v33;
            if ( (v34 & (1 << v33)) != 0 )
            {
              v24 |= v35;
              v26 |= v35;
            }
            else if ( (v35 & *(_DWORD *)a5) != 0 )
            {
              v25 = v35 | (unsigned int)v25;
              v27 |= v35;
            }
            ++v33;
          }
          while ( v33 < SpinLock );
        }
      }
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays((ADAPTER_RENDER *)v12[405], v24, v25, v26, v27);
      *((_DWORD *)a5 + 16) |= v26;
      if ( v27 )
      {
        CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)v179, v27);
      }
    }
    else
    {
      ADAPTER_RENDER::FlushScheduler((__int64)v12[405], 8, 0xFFFFFFFFLL, 0);
    }
  }
  v37 = (ADAPTER_DISPLAY *)v12[404];
  if ( *((_DWORD *)v37 + 24) )
  {
    v38 = (int)v179[0];
    v39 = 0;
    v40 = v163;
    do
    {
      v41 = 1 << v39;
      if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3)) & (1 << v39)) != 0 )
      {
        v42 = (__int64)v12[405];
        if ( v42 && v40 < 2200 )
        {
          ADAPTER_RENDER::FlushScheduler(v42, 8, v39, 0);
          v37 = (ADAPTER_DISPLAY *)v12[404];
        }
        if ( v167 )
        {
          if ( v176 )
          {
            VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(v37, v39);
            if ( VidPnSourceOwner )
            {
              v44 = v38 || a7;
              ADAPTER_DISPLAY::DisablePrimaryOnDevice((ADAPTER_DISPLAY *)v12[404], VidPnSourceOwner, v39, v44);
            }
          }
        }
      }
      if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6)) & v41) != 0
        && v12[405]
        && *((_BYTE *)v12 + 3161)
        && v154 )
      {
        ADAPTER_DISPLAY::DisableMPOPlanes((ADAPTER_DISPLAY *)v12[404], v39, 0);
        *((_DWORD *)a5 + 16) |= v41;
      }
      v37 = (ADAPTER_DISPLAY *)v12[404];
      ++v39;
    }
    while ( v39 < *((_DWORD *)v37 + 24) );
    v17 = v169;
    v14 = v161;
    ClientCommittedVidPnRef = v177;
  }
  v45 = v168;
  if ( *((_DWORD *)a5 + 5) )
  {
    VIDPN_MGR::RequestPowerStateForTargets(v168, (const struct DMMVIDPN *)ClientCommittedVidPnRef);
  }
  if ( DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v12) )
  {
    v46 = v160;
    v155 = 0;
    if ( v156 )
    {
      v181[0] = 0LL;
      memset(&v174, 0, 40);
      if ( v160 == 4 )
      {
        DisplayLogSetMonitorPowerStage(0LL, 16LL, 0LL, (__int64)v181);
      }
      *(_QWORD *)&v174.Format = &v159;
      v174.MultisampleMethod.NumQualityLevels = v158;
      v174.hAllocation = (HANDLE)(ClientCommittedVidPnRef & -(__int64)(ClientCommittedVidPnRef != -88));
      v59 = (ADAPTER_DISPLAY *)v12[404];
      *(_QWORD *)&v174.RefreshRate.Denominator = Src;
      v60 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v59, (struct _DXGKARG_SETTIMINGSFROMVIDPN *)&v174);
      v14 = v60;
      if ( v60 < 0 )
      {
        WdLogSingleEntry3(2LL, *((int *)v12 + 104), *((unsigned int *)v12 + 103), v60);
        WdLogGlobalForLineNumber = 2847;
      }
      if ( v158 == 1
        && ((v46 - 1) & 0xFFFFFFFD) == 0
        && (v14 < 0 || (*((_DWORD *)Src + 8) & 0xF000000) == 0xD000000)
        && (*((_DWORD *)Src + 3) & 4) != 0
        && ((v159 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)&v12[27]->ActiveEntries + 3652LL) & 3) != 0) )
      {
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v17, *(_DWORD *)Src);
        if ( TargetById )
        {
          if ( !DMMVIDEOPRESENTTARGET::IsTargetForceable(TargetById) )
          {
            DisplayScenarioJournalSetSetTimingPathInfo(
              *(__int64 *)((char *)v12 + 412),
              (unsigned int)v14,
              56 * v158,
              v158,
              (__int64)Src);
            v62 = v170;
            *((_DWORD *)v170 + 3) = *((_DWORD *)v170 + 3) & 0xFFFFFFF0 | 9;
            v63 = *((_DWORD *)a5 + 1);
            *((_DWORD *)a5 + 6) = v63 & (*((_DWORD *)a5 + 5) ^ *((_DWORD *)a5 + 6));
            *((_DWORD *)a5 + 5) = 0;
            *((_DWORD *)a5 + 20) = v63;
            if ( v14 < 0 )
            {
              v64 = 0;
            }
            else
            {
              v64 = v159 & 1;
            }
            v65 = Src;
            v159 = 0;
            v66 = v62[1];
            v67 = v62[2];
            v68 = *((_QWORD *)v62 + 6);
            *(_OWORD *)Src = *v62;
            v65[1] = v66;
            v65[2] = v67;
            *((_QWORD *)v65 + 6) = v68;
            *(_QWORD *)&v174.Width = 0LL;
            v174.hAllocation = (HANDLE)(ClientCommittedVidPnRef & -(__int64)(ClientCommittedVidPnRef != -88));
            *(_QWORD *)&v174.Format = &v159;
            v174.MultisampleMethod.NumQualityLevels = v158;
            v174.RefreshRate.Numerator = 0;
            v69 = (ADAPTER_DISPLAY *)v12[404];
            *(_QWORD *)&v174.RefreshRate.Denominator = Src;
            v70 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v69, (struct _DXGKARG_SETTIMINGSFROMVIDPN *)&v174);
            v14 = v70;
            if ( v70 < 0 )
            {
              WdLogSingleEntry4(2LL, *(unsigned int *)Src, *((int *)v12 + 104), *((unsigned int *)v12 + 103), v70);
              WdLogGlobalForLineNumber = 2930;
            }
            DxgkLogCodePointPacket(
              0x68u,
              *(_DWORD *)Src,
              v14,
              HIBYTE(*((_DWORD *)Src + 8)) & 0xF,
              *(__int64 *)((char *)v12 + 412));
            v159 = v159 & 0xFFFFFFFE | ((unsigned __int8)v159 | v64) & 1;
            v46 = v160;
          }
        }
      }
      if ( v46 == 4 )
      {
        DisplayLogSetMonitorPowerStage(0LL, 2147483664LL, (unsigned int)v14, (__int64)v181);
      }
    }
  }
  else
  {
    v155 = 1;
    if ( v156 || *((_DWORD *)a5 + 10) )
    {
      v156 = 1;
      v57 = a7 || LODWORD(v179[0]);
      v58 = VIDPN_MGR::CommitVidPnOnAdapter(
              v45,
              v166,
              v160,
              ClientCommittedVidPnRef,
              v158,
              (__int64)Src,
              v162,
              a5,
              &v165,
              v173,
              &v159,
              v167,
              v176,
              v57);
      v14 = v58;
      if ( v58 < 0 )
      {
        WdLogSingleEntry3(2LL, *((int *)v12 + 104), *((unsigned int *)v12 + 103), v58);
        WdLogGlobalForLineNumber = 2992;
      }
    }
    else
    {
      v156 = 0;
    }
    v46 = v160;
  }
  DisplayScenarioJournalSetSetTimingPathInfo(
    *(__int64 *)((char *)v12 + 412),
    (unsigned int)v14,
    56 * v158,
    v158,
    (__int64)Src);
  LogSetTimingSourceMask((__int64)v12, a5);
  if ( v156 )
  {
    if ( v14 < 0 )
    {
      *((_DWORD *)a5 + 21) = -1;
      FillFailedStatus(a5, v14);
      v74 = 0;
      if ( v158 )
      {
        v75 = v170;
        do
        {
          v76 = v74++;
          v77 = 56 * v76;
          v78 = (char *)Src;
          v79 = *(_OWORD *)&v75[v77 + 16];
          v80 = *(_OWORD *)&v75[v77 + 32];
          v81 = *(_QWORD *)&v75[v77 + 48];
          *(_OWORD *)((char *)Src + v77) = *(_OWORD *)&v75[v77];
          *(_OWORD *)&v78[v77 + 16] = v79;
          *(_OWORD *)&v78[v77 + 32] = v80;
          *(_QWORD *)&v78[v77 + 48] = v81;
          *(_DWORD *)((char *)Src + v77 + 32) = *(_DWORD *)((_BYTE *)Src + v77 + 32) & 0xF0FFFFFF | 0xD000000;
          *(_DWORD *)((char *)Src + v77 + 16) |= 1u;
        }
        while ( v74 < v158 );
        v17 = v169;
      }
      v72 = (_BYTE *)v164;
      v71 = 1;
      v159 = 1;
      *(_BYTE *)v164 = *(_BYTE *)v164 & 0xFD | (((v46 + v73) & 0xFFFFFFFD) != 0 ? 2 : 0);
    }
    else
    {
      v47 = 0LL;
      if ( v158 )
      {
        v48 = v170;
        v49 = (_BYTE *)v164;
        do
        {
          v50 = 56LL * (unsigned int)v47;
          v51 = &v48[v50];
          v52 = VIDPN_MGR::CheckDdiSetTimingsViolationOnPathInfo(
                  v168,
                  (struct _DXGK_SET_TIMING_PATH_INFO *)&v48[v50],
                  (struct _DXGK_SET_TIMING_PATH_INFO *)((char *)Src + v50)) == 0;
          v53 = (char *)Src;
          if ( v52 )
          {
            v54 = *((_OWORD *)v51 + 1);
            v55 = *((_OWORD *)v51 + 2);
            v56 = *((_QWORD *)v51 + 6);
            *(_OWORD *)((char *)Src + v50) = *(_OWORD *)v51;
            *(_OWORD *)&v53[v50 + 16] = v54;
            *(_OWORD *)&v53[v50 + 32] = v55;
            *(_QWORD *)&v53[v50 + 48] = v56;
            *(_DWORD *)((char *)Src + v50 + 32) = *(_DWORD *)((_BYTE *)Src + v50 + 32) & 0xF0FFFFFF | 0xD000000;
            *((_DWORD *)a5 + *(unsigned int *)(v162 + 4 * v47) + 22) = -1073741437;
            *((_DWORD *)a5 + 21) |= 1 << *(_DWORD *)(v162 + 4 * v47);
          }
          else if ( (*(_DWORD *)((_BYTE *)Src + v50 + 32) & 0xF000000) == 0xD000000 )
          {
            *((_DWORD *)a5 + *(unsigned int *)(v162 + 4 * v47) + 22) = -1073741506;
            *((_DWORD *)a5 + 21) |= 1 << *(_DWORD *)(v162 + 4 * v47);
            *v49 = *v49 & 0xFD | (((v160 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0);
          }
          v47 = (unsigned int)(v47 + 1);
        }
        while ( (unsigned int)v47 < v158 );
        v17 = v169;
        v12 = ContainingAdapter;
      }
      v71 = v159;
      v72 = (_BYTE *)v164;
    }
    if ( v71 >> 1 )
    {
      WdLogSingleEntry1(1LL, (unsigned __int64)v71 >> 1);
      LOBYTE(v71) = v159;
      WdLogGlobalForLineNumber = 3114;
    }
    if ( (v71 & 1) != 0 )
    {
      *v72 |= 1u;
    }
  }
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  for ( i = 0LL; (unsigned int)i < v158; i = (unsigned int)(i + 1) )
  {
    v83 = 56LL * (unsigned int)i;
    v84 = *(_DWORD *)(v162 + 4 * i);
    LODWORD(v164) = v84;
    v85 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v17, *(_DWORD *)((char *)Src + v83));
    v86 = (__int64)v85;
    if ( v85 )
    {
      v87 = 1 << v84;
      if ( v156 )
      {
        LogMonitorHandleOnOffState(*((_QWORD *)v85 + 14), &ActivityId, (*(_DWORD *)((char *)Src + v83 + 12) >> 2) & 1);
        if ( !v155 )
        {
          DxgkLogCodePointPacket(
            0x58u,
            *(_DWORD *)((char *)Src + v83),
            HIBYTE(*(_DWORD *)((char *)Src + v83 + 32)) & 0xF | 0x80000000,
            *(_DWORD *)((char *)Src + v83 + 24),
            *(__int64 *)((char *)v12 + 412));
          if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x4000LL) )
          {
            v166 = HIBYTE(*(_DWORD *)((char *)Src + v83 + 32)) & 0xF | 0x80000000;
            ContainingAdapter = *(PERESOURCE **)((char *)Src + v83 + 24);
            v163 = *(_DWORD *)((char *)Src + v83);
            v177 = *(__int64 *)((char *)v12 + 412);
            v161 = 1;
            *(_QWORD *)&v181[0] = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
              (__int64)Src,
              byte_140149FE1,
              v88,
              v89,
              (__int64)v181,
              (__int64)&v161,
              (__int64)&v177,
              (__int64)&v163,
              (__int64)&ContainingAdapter,
              (__int64)&v166);
          }
          DxgkLogCodePointPacket(
            0x59u,
            *(_DWORD *)((char *)Src + v83),
            *(_DWORD *)((char *)Src + v83 + 48),
            0,
            *(__int64 *)((char *)v12 + 412));
        }
        TargetLinkTrainingStatus = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus(v86, 0LL);
        if ( TargetLinkTrainingStatus != (HIBYTE(*(_DWORD *)(v83 + v91 + 32)) & 0xF) )
        {
          *((_DWORD *)a5 + 9) |= v87;
        }
        DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus(
          v86,
          *(_QWORD *)((char *)Src + v83 + 24),
          HIBYTE(*(_DWORD *)((char *)Src + v83 + 32)) & 0xF);
        if ( (*(_DWORD *)((_BYTE *)Src + v83 + 32) & 0xF000000) == 0xC000000 )
        {
          DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer((DMMVIDEOPRESENTTARGET *)v86, 1u);
        }
        else
        {
          DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer((DMMVIDEOPRESENTTARGET *)v86);
        }
        *(_BYTE *)(v86 + 414) = 0;
      }
      else
      {
        v92 = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)v85, 0LL);
        *(_DWORD *)((char *)Src + v83 + 32) ^= (*(_DWORD *)((char *)Src + v83 + 32) ^ (v92 << 24)) & 0xF000000;
      }
      if ( (*(_DWORD *)((_BYTE *)Src + v83 + 12) & 4) != 0 && (v87 & *((_DWORD *)a5 + 18)) == 0 )
      {
        v93 = *((_DWORD *)a5 + 21) | v165;
        if ( !_bittest(&v93, v164) )
        {
          DMMVIDEOPRESENTTARGET::SetTargetActivated((DMMVIDEOPRESENTTARGET *)v86, 1, 1u);
          if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9)) & v87) != 0
            && (*(_DWORD *)((_BYTE *)Src + v83 + 32) & 0xF000000) == 0xE000000 )
          {
            PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(v171, *(_DWORD *)((char *)Src + v83));
            DMMVIDPNPRESENTPATH::SetDriverGammaRamp(PathFromTarget, 0LL);
          }
        }
      }
      if ( (*(_DWORD *)((_BYTE *)Src + v83 + 32) & 0xF000000) != 0xD000000
        && ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 4)) & v87) != 0 )
      {
        MonitorSetLastWireformatAndColorspace(
          *(struct HDXGMONITOR__ **)(v86 + 112),
          *(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)((char *)Src + v83 + 8),
          *(enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)((char *)Src + v83 + 4));
      }
    }
  }
  CVidSchSuspendResume::Resume(v179);
  v95 = (ADAPTER_DISPLAY *)v12[404];
  if ( *((_DWORD *)v95 + 24) )
  {
    v96 = 0LL;
    while ( 1 )
    {
      memset(v182, 0, sizeof(v182));
      v97 = 1 << v96;
      if ( ((1 << v96) & *((_DWORD *)a5 + 3)) != 0 )
      {
        v161 = 2;
      }
      else if ( (v97 & *((_DWORD *)a5 + 10)) != 0 )
      {
        v161 = 4;
      }
      else
      {
        v98 = ~*((_DWORD *)a5 + 8);
        v161 = 0;
        if ( (*((_DWORD *)a5 + 2) & v98 & v97) != 0 )
        {
          v161 = (*(_DWORD *)a5 & v97) != 0 ? 3 : 1;
        }
      }
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(v95, v96);
      v101 = *((_DWORD *)a5 + 2) | (unsigned int)(*((_DWORD *)a5 + 10) | *((_DWORD *)a5 + 13));
      v102 = v171;
      *(_OWORD *)&v182[0].Numerator = *(_OWORD *)DisplayModeInfo;
      *(_OWORD *)&v182[2].Numerator = *((_OWORD *)DisplayModeInfo + 1);
      *(_OWORD *)&v182[4].Numerator = *((_OWORD *)DisplayModeInfo + 2);
      *(_OWORD *)&v182[6].Numerator = *((_OWORD *)DisplayModeInfo + 3);
      *(_OWORD *)&v182[8].Numerator = *((_OWORD *)DisplayModeInfo + 4);
      if ( ((unsigned int)v101 & v97) != 0 )
      {
        DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(v171, ((v160 - 1) & 0xFFFFFFFD) == 0, v96, v182);
      }
      if ( (v97 & *((_DWORD *)a5 + 21)) != 0 )
      {
        goto LABEL_222;
      }
      if ( (v97 & v165) == 0 )
      {
        break;
      }
LABEL_224:
      v95 = (ADAPTER_DISPLAY *)v12[404];
      v96 = (unsigned int)(v96 + 1);
      if ( (unsigned int)v96 >= *((_DWORD *)v95 + 24) )
      {
        v17 = v169;
        goto LABEL_226;
      }
    }
    if ( (v97 & *((_DWORD *)a5 + 10)) != 0 )
    {
      ADAPTER_DISPLAY::SetDisplayModeInfo(
        (PERESOURCE **)v12[404],
        v96,
        (const struct _DXGK_DISPLAYMODE_INFO *const)v182);
      OUTPUTDUPL_MGR::MoveContextToPendingDestroyList((__int64)v12[404][1].OwnerTable, v96, 0LL, 0, 0, 1);
      v181[0] = 0xBuLL;
      v181[1] = 0LL;
      if ( (int)DxgkStatusChangeNotify((int *)v181, v103, v104) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3385;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NT_SUCCESS(NotificationStatus)",
          3385LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v101 = *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 8) | (unsigned int)(*((_DWORD *)a5 + 9) | *((_DWORD *)a5 + 13));
    if ( ((unsigned int)v101 & v97) == 0 )
    {
LABEL_222:
      v119 = v161;
      if ( v161 )
      {
        CurrentProcess = PsGetCurrentProcess(v101, v100);
        ProcessImageFileName = (__int128 *)PsGetProcessImageFileName(CurrentProcess);
        VIDPN_MGR::CacheDisplayModeChangeRequest(
          (__int64)v168,
          v96,
          v182,
          1,
          *((_DWORD *)a5 + v96 + 22),
          v119,
          (int)v12[404][4].SystemResourcesList.Blink,
          ProcessImageFileName);
      }
      goto LABEL_224;
    }
    v163 = 0;
    MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(v102, v96, &v163);
    if ( MostImportantVidPnPathTargetsFromSource >= 0 )
    {
      v106 = v163;
      if ( v163 != -1 )
      {
        v114 = 0LL;
        if ( v158 )
        {
          while ( 1 )
          {
            if ( (_DWORD)v96 == *(_DWORD *)(v162 + 4 * v114) )
            {
              v115 = 56LL * (unsigned int)v114;
              if ( v163 == *(_DWORD *)((char *)Src + v115)
                && (*(_DWORD *)((_BYTE *)Src + v115 + 32) & 0xF000000) == 0xE000000
                && (*(_DWORD *)((_BYTE *)Src + v115 + 12) & 4) != 0
                && (v97 & *((_DWORD *)a5 + 18)) == 0 )
              {
                break;
              }
            }
            v114 = (unsigned int)(v114 + 1);
            if ( (unsigned int)v114 >= v158 )
            {
              goto LABEL_179;
            }
          }
          *((_DWORD *)a5 + 19) |= v97;
          v107 = 1;
          goto LABEL_180;
        }
      }
    }
    else if ( MostImportantVidPnPathTargetsFromSource != -1071774919 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3420;
    }
LABEL_179:
    v106 = -1;
    v107 = 0;
LABEL_180:
    ADAPTER_DISPLAY::SetVidPnPrimaryTarget((ADAPTER_DISPLAY *)v12[404], v96, v106);
    if ( (v97 & *((_DWORD *)a5 + 2)) != 0 )
    {
      v52 = v12[405] == 0LL;
      v182[5].Denominator = 1;
      v182[6] = (struct _D3DDDI_RATIONAL)1LL;
      if ( !v52 )
      {
        DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation((ADAPTER_DISPLAY *)v12[404], v96);
        v110 = (__int64)DisplayedPrimaryAllocation;
        if ( DisplayedPrimaryAllocation )
        {
          if ( (*((_BYTE *)DisplayedPrimaryAllocation + 4) & 0x10) != 0 )
          {
            v110 = 0LL;
          }
          if ( v110 )
          {
            v111 = *(void **)(v110 + 16);
            v112 = (ADAPTER_RENDER *)v12[405];
            memset(&v174.Width, 0, 40);
            v174.hAllocation = v111;
            v113 = ADAPTER_RENDER::DdiDescribeAllocation(v112, &v174, v109);
            if ( v113 < 0 )
            {
              WdLogSingleEntry3(3LL, v110, (unsigned int)v96, v113);
              WdLogGlobalForLineNumber = 3530;
            }
            else if ( v174.Width == v182[0].Numerator
                   && v174.Height == v182[0].Denominator
                   && v174.Format == v182[1].Numerator
                   && *(_QWORD *)&v174.RefreshRate == *(_QWORD *)&v182[7]
                   && ((*(_DWORD *)(v110 + 4) & 0x1000) == 0) == ((v182[5].Numerator & 0x10) == 0) )
            {
              *(struct _D3DDDI_RATIONAL *)&v182[5].Denominator = (struct _D3DDDI_RATIONAL)v174.MultisampleMethod;
              v182[6].Denominator = v174.PrivateDriverFormatAttribute;
            }
            else if ( v155 || (*(_DWORD *)(v110 + 4) & 2) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3518;
            }
          }
        }
      }
    }
    v116 = v160;
    v117 = ADAPTER_DISPLAY::SetVidPnSourceActive(
             (PERESOURCE **)v12[404],
             v96,
             v107,
             (const struct _DXGK_DISPLAYMODE_INFO *)v182,
             v160 == 4,
             a7 != 0);
    v118 = v117;
    if ( v117 >= 0 )
    {
      ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)v12[404], v96, 0);
      if ( (v97 & *((_DWORD *)a5 + 3)) != 0 )
      {
        if ( ((v116 - 1) & 0xFFFFFFFD) != 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3564;
        }
        ADAPTER_DISPLAY::SetPartOfDesktop((PERESOURCE **)v12[404], v96, 0);
        ADAPTER_DISPLAY::SetContentRect((ADAPTER_DISPLAY *)v12[404], v96, &stru_14016B5E8);
        ADAPTER_DISPLAY::SetCddInterface((ADAPTER_DISPLAY *)v12[404], v96, 0LL);
        ADAPTER_DISPLAY::SetHdrEnabled((PERESOURCE **)v12[404], v96, 0);
      }
      else
      {
        v164 = 0LL;
        if ( (int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v171, v96, &v164) < 0 || !v164 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3577;
        }
        v101 = (unsigned int)(*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 13));
        if ( ((unsigned int)v101 & v97) != 0 )
        {
          if ( ((v116 - 1) & 0xFFFFFFFD) == 0 )
          {
            ADAPTER_DISPLAY::SetPartOfDesktop((PERESOURCE **)v12[404], v96, 1);
          }
          ADAPTER_DISPLAY::SetDisplayModeInfo(
            (PERESOURCE **)v12[404],
            v96,
            (const struct _DXGK_DISPLAYMODE_INFO *const)v182);
          ADAPTER_DISPLAY::SetLastCddIntegerVSync((ADAPTER_DISPLAY *)v12[404], v96, v182[1].Denominator);
          ADAPTER_DISPLAY::DetermineScalingCapabilities((ADAPTER_DISPLAY *)v12[404], v96);
          ADAPTER_DISPLAY::SetHdrEnabled((PERESOURCE **)v12[404], v96, (v97 & *((_DWORD *)a5 + 64)) != 0);
          if ( v167 && v176 )
          {
            ADAPTER_DISPLAY::UpdateOneCddPrimaryPrivateDriverData(
              (ADAPTER_DISPLAY *)v12[404],
              v96,
              *(struct DXGADAPTER **)(*((_QWORD *)v167 + 2) + 16LL));
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, (__int64)v12, (unsigned int)v96, v117);
      *((_DWORD *)a5 + v96 + 22) = v118;
      *((_DWORD *)a5 + 21) |= v97;
      WdLogGlobalForLineNumber = 3548;
    }
    goto LABEL_222;
  }
LABEL_226:
  for ( j = 0LL; (unsigned int)j < v158; j = (unsigned int)(j + 1) )
  {
    v123 = 56LL * (unsigned int)j;
    v124 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v17, *(_DWORD *)((char *)Src + v123));
    v125 = v124;
    if ( v124 )
    {
      v126 = Src;
      if ( (*(_DWORD *)((_BYTE *)Src + v123 + 12) & 4) == 0
        || (v127 = v162, v128 = 1 << *(_DWORD *)(v162 + 4 * j), (v128 & *((_DWORD *)a5 + 18)) != 0)
        || (v128 & *((_DWORD *)a5 + 21)) != 0 )
      {
        DMMVIDEOPRESENTTARGET::SetTargetActivated(
          v124,
          0,
          (*(_DWORD *)((_BYTE *)Src + v123 + 32) & 0xF000000) == 201326592);
        v126 = Src;
        v127 = v162;
      }
      if ( !v155
        && *((_BYTE *)v125 + 416)
        && ((*(_DWORD *)&v126[v123 + 32] & 0xF000000) != 0xE000000 || v126[v123 + 48] != 0xFF) )
      {
        v129 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(
                 (ADAPTER_DISPLAY *)v12[404],
                 *(_DWORD *)(v127 + 4 * j),
                 0LL,
                 2048,
                 a7);
        if ( v129 < 0 )
        {
          WdLogSingleEntry3(2LL, (__int64)v12, *(unsigned int *)(v162 + 4 * j), v129);
          WdLogGlobalForLineNumber = 3685;
        }
        if ( (*((_DWORD *)Src + 14 * (unsigned int)j + 8) & 0xF000000) == 0xE000000 )
        {
          v130 = v12[405];
          if ( v130 )
          {
            VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(
              (VIDSCH_EXPORT *)v130[7].SystemResourcesList.Blink,
              (struct _VIDSCH_GLOBAL *)v130[7].OwnerTable,
              *(_DWORD *)(v162 + 4 * j));
          }
          else
          {
            OwnerThread = v12[404][4].OwnerEntry.OwnerThread;
            if ( OwnerThread )
            {
              _InterlockedExchange(
                (volatile __int32 *)(3040LL * *(unsigned int *)(v162 + 4 * j) + *(_QWORD *)(OwnerThread + 8) + 1080),
                1);
            }
          }
        }
      }
      *((_BYTE *)v125 + 416) = 0;
    }
    else if ( (*(_DWORD *)((_BYTE *)Src + v123 + 12) & 4) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3729;
    }
    if ( (*((_DWORD *)Src + 14 * (unsigned int)j + 4) & 1) != 0 )
    {
      *((_DWORD *)a5 + 16) |= 1 << *(_DWORD *)(v162 + 4 * j);
    }
  }
  auto_rc<DMMVIDPN>::reset((__int64 *)v168 + 40, 0LL);
  CVidSchSuspendResume::Resume(v179);
  v132 = (__int64)v12[404];
  v133 = v172;
  if ( *(_DWORD *)(v132 + 96) )
  {
    v134 = 0LL;
    v135 = v172 + 152;
    v136 = (DMMVIDPNTOPOLOGY *)(v172 + 96);
    do
    {
      v137 = 1 << v134;
      if ( ((1 << v134) & *((_DWORD *)a5 + 15)) != 0 )
      {
        ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource((PERESOURCE **)v132, v134);
      }
      if ( (v137 & *((_DWORD *)a5 + 16)) != 0 )
      {
        DXGADAPTER::NotifyMultiPlaneOverlayDisable((DXGADAPTER *)v12, v134);
      }
      if ( v167 && !v155 )
      {
        if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)v12[404], v134, 0)
          && ADAPTER_DISPLAY::IsCddPrimaryStale((ADAPTER_DISPLAY *)v12[404], v134) )
        {
          ADAPTER_DISPLAY::DestroyCddAllocations(v138, v167, v134);
        }
        v139 = (ADAPTER_DISPLAY *)v12[404];
        v140 = (const struct _D3DKMT_DISPLAYMODE *)ADAPTER_DISPLAY::GetDisplayModeInfo(v139, v134);
        ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)v139, v134, v140);
        v133 = v172;
      }
      if ( (v137 & *((_DWORD *)a5 + 21)) != 0 )
      {
        v141 = *((_DWORD *)a5 + v134 + 40);
        if ( (v141 & 7) != 0 )
        {
          *((_DWORD *)a5 + 4 * (v141 & 7) + 56) = 0;
          DxgkLogCodePointPacket(0x65u, v134, *((_DWORD *)a5 + v134 + 40) & 7, 2u, *(__int64 *)((char *)v12 + 412));
        }
        v142 = v160;
        v143 = ADAPTER_DISPLAY::SetVidPnSourceActive((PERESOURCE **)v12[404], v134, 0, 0LL, v160 == 4, a7 != 0);
        if ( v143 < 0 )
        {
          WdLogSingleEntry3(2LL, (__int64)v12, (unsigned int)v134, v143);
          WdLogGlobalForLineNumber = 3853;
        }
        v133 = v172;
        if ( v172 )
        {
          ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
            (__int64)v181,
            v135 & ((unsigned __int128)-(__int128)(unsigned __int64)v136 >> 64),
            2u,
            v144,
            v153,
            *(_QWORD *)(v172 + 136));
          v145 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(v136, v134);
          v147 = 0x80000000LL;
          if ( (int)(v145 + 0x80000000) >= 0 && v145 != -1071774919 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3868;
          }
          ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
            (ApplyPermissionWithinThisScope *)v181,
            v147,
            v146);
        }
        if ( v167 )
        {
          ADAPTER_DISPLAY::DestroyCddAllocations((ADAPTER_DISPLAY *)v12[404], v167, v134);
        }
        if ( ((v142 - 1) & 0xFFFFFFFD) == 0 )
        {
          ADAPTER_DISPLAY::SetPartOfDesktop((PERESOURCE **)v12[404], v134, 0);
          ADAPTER_DISPLAY::SetContentRect((ADAPTER_DISPLAY *)v12[404], v134, &stru_14016B5E8);
          ADAPTER_DISPLAY::SetCddInterface((ADAPTER_DISPLAY *)v12[404], v134, 0LL);
        }
        ADAPTER_DISPLAY::SetVidPnPrimaryTarget((ADAPTER_DISPLAY *)v12[404], v134, -1);
        ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange((PERESOURCE **)v12[404], v134, 1);
        ADAPTER_DISPLAY::SetHdrEnabled((PERESOURCE **)v12[404], v134, 0);
      }
      v132 = (__int64)v12[404];
      v134 = (unsigned int)(v134 + 1);
    }
    while ( (unsigned int)v134 < *(_DWORD *)(v132 + 96) );
    v17 = v169;
  }
  if ( v133 )
  {
    ADAPTER_DISPLAY::SetSyncLockGroup(
      v132,
      1u,
      *((_DWORD *)a5 + 60),
      *((_DWORD *)a5 + 61),
      *((_DWORD *)a5 + 62),
      *((_DWORD *)a5 + 63));
    v148 = v12[404];
    if ( LODWORD(v148->SpinLock) )
    {
      v149 = 0LL;
      do
      {
        v150 = (unsigned int)v149;
        v151 = *((_DWORD *)a5 + v149 + 40) & 7;
        v149 = (unsigned int)(v149 + 1);
        *(_DWORD *)(*(_QWORD *)&v148[1].ActiveCount + 4024 * v150 + 3804) = *((_DWORD *)a5 + 4 * v151 + 56) != 0
                                                                          ? v151
                                                                          : 0;
        v148 = v12[404];
      }
      while ( (unsigned int)v149 < LODWORD(v148->SpinLock) );
    }
  }
  DxgkInvalidateQdcCache();
  CVidSchSuspendResume::Resume(v179);
  if ( v17 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v17 + 64));
  }
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v170);
  auto_rc<DMMVIDPN const>::reset(&v180, 0LL);
  v14 = 0;
LABEL_285:
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v173);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v162);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&Src);
  return (unsigned int)v14;
}
