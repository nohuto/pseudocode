/*
 * XREFs of ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmGetTargetLinkTrainingStatus@@YAJPEAXIPEAW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetDisplayId@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?InvalidateDisplayModeListCacheOnSource@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 *     ?MonitorSetLastWireformatAndColorspace@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?ProcessModeChange@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?PurgeCopyProtectionOnVidPnSource@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetCurrentVirtualMode@ADAPTER_DISPLAY@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _lambda_fe0a1c8bb5d899668299a10802864297_::operator()
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkQueryDmmInterface
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopologyOnAdapter(
        CCD_TOPOLOGY *this,
        struct DXGPROCESS *a2,
        int a3,
        unsigned int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v7; // rdx
  int v8; // r13d
  struct DXGDEVICE *v9; // r14
  const struct _LUID *v10; // rbx
  PERESOURCE ***v11; // rdi
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // r12d
  int v16; // eax
  ADAPTER_DISPLAY *v17; // rcx
  int v18; // r13d
  __int64 v19; // r10
  __int64 v20; // r11
  PERESOURCE *v21; // r8
  int v22; // r9d
  __int64 v23; // r13
  __int64 v24; // rax
  int v25; // r9d
  __int64 v26; // rcx
  int v27; // r8d
  int PathModalityForAdapterWithCoreAccessHeld; // eax
  __int64 v29; // r12
  ULONG LowPart; // ecx
  const struct _LUID *v31; // r15
  LONG HighPart; // ecx
  PERESOURCE **v33; // r8
  char v34; // r14
  unsigned int v35; // r13d
  int v36; // r12d
  bool v37; // zf
  unsigned int v38; // ebx
  __int64 v40; // rax
  __int64 v41; // r15
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v43; // rcx
  __int128 v44; // xmm0
  int v45; // r11d
  int v46; // r10d
  _ERESOURCE *v47; // xmm1_8
  int v48; // r8d
  int v49; // r9d
  PERESOURCE **v50; // rcx
  __int64 v51; // rdx
  PERESOURCE *v52; // rax
  int v53; // r8d
  int v54; // eax
  __int64 v55; // rax
  unsigned int v56; // edx
  bool v57; // sf
  __int64 v58; // rax
  int v59; // eax
  int v60; // r8d
  struct DXGGLOBAL *Global; // rax
  int v62; // r8d
  unsigned int v63; // [rsp+40h] [rbp-C0h] BYREF
  char v64; // [rsp+48h] [rbp-B8h]
  int v65; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v66[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v67; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v68; // [rsp+58h] [rbp-A8h]
  __int64 v69; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v70[2]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v71; // [rsp+78h] [rbp-88h] BYREF
  __int128 v72; // [rsp+80h] [rbp-80h] BYREF
  CCD_TOPOLOGY *v73; // [rsp+90h] [rbp-70h]
  unsigned int *v74; // [rsp+98h] [rbp-68h]
  int v75; // [rsp+A0h] [rbp-60h]
  int v76; // [rsp+A4h] [rbp-5Ch]
  const struct _DXGDMM_INTERFACE *v77; // [rsp+A8h] [rbp-58h] BYREF
  char v78[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h]
  void (__fastcall *v80)(__int64, __int64); // [rsp+C0h] [rbp-40h]
  __int64 v81; // [rsp+C8h] [rbp-38h]
  int v82; // [rsp+D0h] [rbp-30h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v83; // [rsp+D8h] [rbp-28h]
  _BYTE v84[32]; // [rsp+E0h] [rbp-20h] BYREF
  char v85; // [rsp+100h] [rbp+0h]
  char v86[8]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v87[64]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v88[88]; // [rsp+158h] [rbp+58h] BYREF

  v83 = a5;
  v7 = *((_QWORD *)this + 8);
  v8 = a3;
  v63 = a4;
  v9 = 0LL;
  v65 = 0;
  v66[0] = 0;
  v10 = (const struct _LUID *)(340LL * a4 + *(_QWORD *)(v7 + 48));
  LODWORD(v69) = a3;
  v71 = 0LL;
  *(_QWORD *)&v72 = &v65;
  v70[0] = 0LL;
  v73 = this;
  *((_QWORD *)&v72 + 1) = v10 + 10;
  v74 = &v63;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v84, &v72);
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v70, v10);
  v11 = (PERESOURCE ***)v70[0];
  if ( !v70[0] )
  {
    v65 = -1073741811;
    WdLogSingleEntry4(
      2LL,
      0LL,
      *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      -1073741811LL);
    v38 = v65;
    WdLogGlobalForLineNumber = 2308;
    if ( v85 )
    {
      lambda_fe0a1c8bb5d899668299a10802864297_::operator()((__int64)v84);
    }
    return v38;
  }
  v64 = *(_BYTE *)(*((_QWORD *)v70[0] + 404) + 288LL);
  if ( v64 )
  {
    *(_BYTE *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 76) = 1;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v86, (struct DXGADAPTER *const)v11, 0LL);
    v65 = COREADAPTERACCESS::AcquireExclusive((__int64)v86, v60 + 1, v60);
    if ( v65 >= 0 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner((ADAPTER_DISPLAY *)v11[404]) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v11[404], 0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v86);
  }
  while ( 1 )
  {
    if ( v9 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession(
        (struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
        v9);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v9 + 2), v9);
      }
      v71 = 0LL;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
                                             &v71,
                                             0LL,
                                             0LL,
                                             v64);
    v65 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(
        2LL,
        *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        CddDeviceAndContextForCurrentSession);
      v37 = v85 == 0;
      WdLogGlobalForLineNumber = 2373;
      goto LABEL_46;
    }
    v9 = v71;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v72, v71);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v70, (struct DXGPROCESS *)((char *)a2 + 360), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v70);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v86, (__int64)v9, 1, v13, 0);
    v65 = COREDEVICEACCESS::AcquireExclusive((__int64)v86, 2);
    if ( !DXGDEVICE::IsExecutionStateErrorState(v9) )
    {
      break;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v88);
    COREACCESS::~COREACCESS((COREACCESS *)v87);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v70);
    if ( BYTE8(v72) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
      KeLeaveCriticalRegion();
      BYTE8(v72) = 0;
    }
  }
  v15 = 0;
  if ( v65 < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      *((_QWORD *)this + 8),
      v65);
    WdLogGlobalForLineNumber = 2421;
LABEL_84:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v86);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v70);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v72);
    goto LABEL_44;
  }
  v77 = 0LL;
  v16 = DxgkQueryDmmInterface((DXGADAPTER *)v11, v14, &v77);
  v65 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry3(
      2LL,
      *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      v16);
    WdLogGlobalForLineNumber = 2437;
    goto LABEL_84;
  }
  v17 = (ADAPTER_DISPLAY *)v11[404];
  if ( *((_DWORD *)v17 + 24) )
  {
    v18 = 1;
    v67 = 1;
    do
    {
      if ( (v18 & v10[10].LowPart) != 0 )
      {
        v59 = ADAPTER_DISPLAY::PurgeCopyProtectionOnVidPnSource(v17, v15);
        v65 = v59;
        if ( v59 < 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v15,
            *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63 + 4),
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
            v59);
          WdLogGlobalForLineNumber = 2461;
        }
        ADAPTER_DISPLAY::SetCurrentVirtualMode((ADAPTER_DISPLAY *)v11[404], v15, 0LL);
        ADAPTER_DISPLAY::ProcessModeChange((ADAPTER_DISPLAY *)v11[404], v15);
      }
      if ( (v18 & v10[10].HighPart) != 0 )
      {
        v19 = *((_QWORD *)this + 8);
        v20 = 503LL * v15;
        v21 = v11[404][16];
        v22 = (int)v21[v20 + 86];
        v75 = HIDWORD(v21[v20 + 86]);
        v76 = (int)v21[v20 + 87];
        LODWORD(v68) = HIDWORD(v21[v20 + 87]);
        v23 = 296LL * *(unsigned int *)(*(_QWORD *)(v19 + 48) + 4 * (v15 + 85LL * v63) + 8);
        *(_OWORD *)&v21[v20 + 86] = *(_OWORD *)(v19 + v23 + 224);
        v24 = *((_QWORD *)this + 8);
        if ( v22 != *(_DWORD *)(v24 + v23 + 224)
          || v75 != *(_DWORD *)(v24 + v23 + 228)
          || v76 != *(_DWORD *)(v24 + v23 + 232)
          || (_DWORD)v68 != *(_DWORD *)(v24 + v23 + 236) )
        {
          v10[15].HighPart |= v67;
        }
        *(_DWORD *)(*((_QWORD *)this + 8) + v23 + 244) = ADAPTER_DISPLAY::GetDisplayId((ADAPTER_DISPLAY *)v11[404], v15);
        v18 = v67;
      }
      v17 = (ADAPTER_DISPLAY *)v11[404];
      v18 *= 2;
      ++v15;
      v67 = v18;
    }
    while ( v15 < *((_DWORD *)v17 + 24) );
    v8 = v69;
  }
  v25 = *((_DWORD *)this + 20);
  v26 = *((_QWORD *)this + 8);
  v27 = *((_DWORD *)this + 19) & 1;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0;
  v78[0] = 0;
  v69 = 0LL;
  PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                               v26,
                                               (__int64)v11,
                                               v27,
                                               v25,
                                               v8,
                                               &v69);
  v65 = PathModalityForAdapterWithCoreAccessHeld;
  if ( PathModalityForAdapterWithCoreAccessHeld < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      *((_QWORD *)this + 8),
      *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      PathModalityForAdapterWithCoreAccessHeld);
    WdLogGlobalForLineNumber = 2549;
  }
  else
  {
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
      (struct _D3DKMT_DISPLAYMODE *)v78,
      v69,
      *((_QWORD *)v77 + 8),
      (__int64)v11);
    v29 = v79;
    v65 = DmmSetTimingsOnAdapter((__int64)v11, v79, v8, 1, (__int64)&v10[10], v66, (__int64)v9, (__int64)v86);
    DisplayScenarioJournalSetCommitVidPnStatus(
      340LL * v63 + 8 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL),
      *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63 + 168,
      340LL * v63 + 8);
    if ( v65 < 0 )
    {
      WdLogSingleEntry5(
        2LL,
        v29,
        *((_QWORD *)this + 8),
        *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        v65);
      WdLogGlobalForLineNumber = 2584;
      if ( v78[0] )
      {
        v80(v81, v29);
      }
    }
    else
    {
      if ( v78[0] )
      {
        v80(v81, v29);
      }
      if ( (v10[11].HighPart & v10[11].LowPart) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2593;
      }
      LowPart = v10[11].LowPart;
      if ( (LowPart | v10[15].LowPart) != LowPart || (LowPart & v10[15].LowPart) != v10[15].LowPart )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2599;
      }
      v31 = v10 + 10;
      if ( v10[11].LowPart != (v10[11].LowPart & (v10[10].LowPart | v10[10].HighPart)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2607;
      }
      HighPart = v10[11].HighPart;
      if ( HighPart != (v31->LowPart & HighPart) || (HighPart & v10[10].HighPart) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2614;
      }
      WdLogSingleEntry5(
        7LL,
        *(int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(340LL * v63 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        v10[11].LowPart,
        v10[15].LowPart,
        (unsigned int)v10[11].HighPart);
      WdLogGlobalForLineNumber = 2621;
      v33 = v11[404];
      if ( *((_DWORD *)v33 + 24) )
      {
        v34 = v64;
        v35 = 0;
        do
        {
          v36 = 1 << v35;
          if ( ((1 << v35) & v10[20].HighPart) != 0 )
          {
            v10[11].HighPart |= v31->LowPart & v36;
            CCD_TOPOLOGY::MarkPathsApplyFailure(
              this,
              (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
              v35,
              *(&v10[21].LowPart + v35));
          }
          else if ( (v36 & v10[10].HighPart) != 0 )
          {
            v40 = *(_QWORD *)(*((_QWORD *)this + 8) + 48LL);
            v68 = *((_QWORD *)this + 8);
            v41 = 296LL * *(unsigned int *)(v40 + 4 * (v35 + 85LL * v63) + 8);
            DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo((ADAPTER_DISPLAY *)v33, v35);
            v43 = *((_QWORD *)this + 8);
            v44 = *(_OWORD *)((char *)DisplayModeInfo + 8);
            v45 = *((_DWORD *)DisplayModeInfo + 6);
            v46 = *((_DWORD *)DisplayModeInfo + 7);
            v47 = (_ERESOURCE *)*((_QWORD *)DisplayModeInfo + 4);
            LODWORD(v69) = *((_DWORD *)DisplayModeInfo + 10);
            if ( ((v46 - 2) & 0xFFFFFFFD) != 0 )
            {
              v48 = *(_DWORD *)(v43 + v41 + 208);
              v49 = *(_DWORD *)(v43 + v41 + 212);
            }
            else
            {
              v48 = *(_DWORD *)(v43 + v41 + 212);
              v49 = *(_DWORD *)(v43 + v41 + 208);
            }
            v50 = v11[404];
            v51 = 503LL * v35;
            v52 = v50[16];
            HIDWORD(v52[v51 + 80]) = v48;
            v53 = v69;
            LODWORD(v52[v51 + 81]) = v49;
            *(_OWORD *)((char *)&v52[v51 + 81] + 4) = v44;
            HIDWORD(v52[v51 + 83]) = v45;
            LODWORD(v52[v51 + 84]) = v46;
            *(PERESOURCE *)((char *)&v52[v51 + 84] + 4) = v47;
            HIDWORD(v52[v51 + 85]) = v53;
            LODWORD(v50[16][v51 + 138]) = -1;
            v54 = ADAPTER_DISPLAY::SetCopyProtectionWithLock((ADAPTER_DISPLAY *)v11[404], v35);
            if ( v54 < 0 )
            {
              WdLogSingleEntry4(
                7LL,
                v35,
                *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63 + 4),
                *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v63),
                v54);
              WdLogGlobalForLineNumber = 2698;
            }
            if ( v34 || (v36 & v10[11].LowPart) != 0 && (v36 & v10[15].LowPart) == 0 )
            {
              Global = DXGGLOBAL::GetGlobal();
              do
              {
                v62 = _InterlockedIncrement((volatile signed __int32 *)Global + 348);
              }
              while ( !v62 );
              *(_DWORD *)(v41 + v68 + 244) = v62;
              ADAPTER_DISPLAY::SetDisplayId((ADAPTER_DISPLAY *)v11[404], v35, v62);
            }
            v55 = v68;
            if ( (v36 & v10[18].HighPart) != 0 )
            {
              *(_QWORD *)(v41 + v68 + 252) = 0LL;
            }
            v56 = *(_DWORD *)(v41 + v55 + 84);
            v67 = 0;
            v57 = (int)DmmGetTargetLinkTrainingStatus((PERESOURCE *)v11, v56, (enum _DXGK_CONNECTION_STATUS *)&v67) < 0;
            v58 = v68;
            if ( !v57 && v67 == 12 )
            {
              *(_DWORD *)(v41 + v68 + 248) = 259;
            }
            MonitorSetLastWireformatAndColorspace(
              (__int64)v11,
              *(_DWORD *)(v41 + v58 + 84),
              *(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(v41 + v58 + 260),
              *(enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)(v41 + v58 + 264));
            v31 = v10 + 10;
          }
          if ( ((v10[17].HighPart | v10[20].HighPart) & v36) != 0 )
          {
            ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource(v11[404], v35);
          }
          v33 = v11[404];
          ++v35;
        }
        while ( v35 < *((_DWORD *)v33 + 24) );
        v9 = v71;
      }
      if ( v64 )
      {
        *((_BYTE *)v33 + 288) = 0;
      }
      DmmHandleSetTimingsResult((DXGADAPTER ***)v11, (struct _DMM_SET_TIMING_RESULT *)v66, v83);
      v65 = 0;
    }
  }
  COREACCESS::~COREACCESS((COREACCESS *)v88);
  COREACCESS::~COREACCESS((COREACCESS *)v87);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v70);
  if ( BYTE8(v72) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
    KeLeaveCriticalRegion();
  }
LABEL_44:
  if ( v9 && _InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v9 + 2), v9);
  }
  v37 = v85 == 0;
LABEL_46:
  v38 = v65;
  if ( !v37 )
  {
    lambda_fe0a1c8bb5d899668299a10802864297_::operator()((__int64)v84);
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v11);
  return v38;
}
