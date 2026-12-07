/*
 * XREFs of DxgkSetDisplayMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmCacheInvalidDisplayModeChangeRequest@@YAJQEAXIW4_DMM_CLIENT_TYPE@@W4_DMM_DISPMODECHANGE_TYPE@@JQEBE@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsAllocationPinnableOrNoNeedPin@DXGDEVICE@@QEAAHIPEBVDXGALLOCATION@@@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PinPrimaryAllocations@DXGDEVICE@@QEAAJI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiPollDisplayChildren
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkSetDisplayMode(char *Source)
{
  unsigned int v2; // r13d
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGDEVICE *v13; // rdi
  __int64 v14; // r9
  int v15; // r14d
  __int64 v16; // r15
  struct DXGALLOCATION *v17; // rax
  __int64 v18; // rcx
  struct DXGADAPTERALLOCATION *v19; // rbx
  unsigned int v20; // r13d
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  ADAPTER_RENDER **v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  bool v30; // zf
  __int64 v32; // r8
  __int64 v33; // r9
  ADAPTER_RENDER **v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r9
  ADAPTER_RENDER **v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 CurrentProcess; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // r8
  unsigned int v55; // ebx
  __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rbx
  void *v68; // rdi
  int v69; // [rsp+20h] [rbp-1E8h]
  struct DXGALLOCATION *v70; // [rsp+50h] [rbp-1B8h] BYREF
  int v71; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v72; // [rsp+60h] [rbp-1A8h]
  char v73; // [rsp+68h] [rbp-1A0h]
  struct DXGDEVICE *v74; // [rsp+70h] [rbp-198h] BYREF
  _BYTE v75[16]; // [rsp+78h] [rbp-190h] BYREF
  char v76[8]; // [rsp+88h] [rbp-180h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v77; // [rsp+90h] [rbp-178h] BYREF
  struct DXGDEVICE *Sourcea; // [rsp+98h] [rbp-170h] BYREF
  _BYTE v79[24]; // [rsp+A0h] [rbp-168h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v80; // [rsp+B8h] [rbp-150h]
  struct DXGPROCESS *v81; // [rsp+C0h] [rbp-148h]
  char *v82; // [rsp+C8h] [rbp-140h]
  struct DXGPROCESS *v83; // [rsp+D0h] [rbp-138h]
  _OWORD Destination[2]; // [rsp+D8h] [rbp-130h] BYREF
  _QWORD v85[2]; // [rsp+F8h] [rbp-110h] BYREF
  __int128 v86; // [rsp+108h] [rbp-100h]
  GUID v87; // [rsp+118h] [rbp-F0h] BYREF
  _BYTE v88[160]; // [rsp+130h] [rbp-D8h] BYREF

  v82 = Source;
  v2 = 0;
  v76[0] = 0;
  v87 = 0LL;
  EtwActivityIdControl(3u, &v87);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v87, 49LL, 0LL, (__int64)&v77, (__int64)v76);
  v80 = v77;
  v71 = -1;
  v72 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v73 = 1;
    v71 = 2018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v3, &EventProfilerEnter, v4, 2018);
    }
  }
  else
  {
    v73 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v71, 2018);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  v83 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6435;
    v48 = PsGetCurrentProcess(v47, v46);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v48,
      0LL,
      0LL,
      0LL);
LABEL_70:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v71);
    }
    v30 = v76[0] == 0;
    goto LABEL_49;
  }
  v81 = Current;
  memset(Destination, 0, 28);
  RtlCopyFromUser(Destination, Source, 0x1CuLL);
  Sourcea = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v74, Destination[0], v10, &Sourcea);
  v13 = Sourcea;
  if ( !Sourcea )
  {
    v55 = Destination[0];
    v56 = PsGetCurrentProcess(v12, v11);
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v56, v55);
    WdLogGlobalForLineNumber = 6465;
    v57 = LODWORD(Destination[0]);
    v60 = PsGetCurrentProcess(v59, v58);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x returned due to an invalid device handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v60,
      v57,
      0LL,
      0LL);
    goto LABEL_78;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v87, Sourcea);
  DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v79, v10);
  DXGUSERCRIT::Acquire((DXGUSERCRIT *)v79, 1u);
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75, v10);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v75);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v88, (__int64)v13, 1, v14, 0);
  v15 = COREDEVICEACCESS::AcquireExclusive((__int64)v88, 2);
  if ( v15 < 0 )
  {
LABEL_77:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v88);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v79);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v87);
LABEL_78:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v74);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v53, &EventProfilerExit, v54, v71);
    }
    goto LABEL_75;
  }
  v16 = *((_QWORD *)v13 + 237);
  if ( !v16 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v13, -1073741811LL);
    WdLogGlobalForLineNumber = 6499;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Set display mode on render only device 0x%I64x, returning 0x%I64x.",
      (__int64)v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_77;
  }
  ++*(_DWORD *)(*(_QWORD *)(v16 + 3232) + 424LL);
  DXGPROCESS::GetAllocationSafe((__int64)v10, (DXGALLOCATIONREFERENCE *)&v70, DWORD1(Destination[0]));
  v17 = v70;
  if ( !v70 )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, DWORD1(Destination[0]));
    WdLogGlobalForLineNumber = 6512;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid primary specified: 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest((DXGADAPTER *)v16, -1, v61, v62, -1071775468);
LABEL_76:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v70);
    goto LABEL_77;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v70 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v13, (__int64)v70, -1073741811LL);
    WdLogGlobalForLineNumber = 6527;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)v13,
      (__int64)v70,
      -1073741811LL,
      0LL,
      0LL);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      v32,
      v33,
      -1071775467);
LABEL_53:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v70);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v88);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v79);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v87);
    v34 = (ADAPTER_RENDER **)v74;
    if ( v74 && _InterlockedExchangeAdd64((volatile signed __int64 *)v74 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v34[2], (struct DXGDEVICE *)v34);
    }
    goto LABEL_70;
  }
  v18 = *((_QWORD *)v70 + 6);
  if ( (*(_DWORD *)(v18 + 4) & 1) == 0 )
  {
    v15 = -1073741811;
    WdLogSingleEntry5(
      2LL,
      -1073741811LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      (__int64)v70,
      (*(_DWORD *)(v18 + 4) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Only primary can be used 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      (__int64)v70,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF);
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      v51,
      v52,
      -1071775482);
    goto LABEL_53;
  }
  if ( v16 != *((_QWORD *)v13 + 237) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6553;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter == pDevice->GetDisplayAdapter(PrimaryAllocationReference.m_pAllocation->m_pAllocation->m_VidPnSourceId)",
      6553LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v17 = v70;
  }
  if ( (unsigned int)(DWORD2(Destination[0]) - 1) > 2 )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, SDWORD2(Destination[0]));
    WdLogGlobalForLineNumber = 6560;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid ScanLineOrdering specified 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      SDWORD2(Destination[0]),
      0LL,
      0LL);
    v69 = -1071774894;
LABEL_89:
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      v63,
      v64,
      v69);
    goto LABEL_76;
  }
  if ( (unsigned int)(HIDWORD(Destination[0]) - 1) > 3 )
  {
    v15 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v13, SHIDWORD(Destination[0]));
    WdLogGlobalForLineNumber = 6577;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Invalid DisplayOrientation specified 0x%I64x",
      -1073741811LL,
      (__int64)v13,
      SHIDWORD(Destination[0]),
      0LL,
      0LL);
    v69 = -1071774907;
    goto LABEL_89;
  }
  if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner(
          *(ADAPTER_DISPLAY **)(v16 + 3232),
          v13,
          (*(_DWORD *)(*((_QWORD *)v17 + 6) + 4LL) >> 6) & 0xF) )
  {
    v15 = -1071775744;
    WdLogSingleEntry5(
      7LL,
      -1071775744LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      (__int64)v70,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6593;
LABEL_88:
    v69 = v15;
    goto LABEL_89;
  }
  if ( ((unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                        *(ADAPTER_DISPLAY **)(v16 + 3232),
                        (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF) == 2
     || *((_DWORD *)v13 + 116) == 1)
    && ADAPTER_DISPLAY::GetCddPrimaryAllocation(
         *(ADAPTER_DISPLAY **)(v16 + 3232),
         (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
         0) )
  {
    v15 = -1071774910;
    WdLogSingleEntry5(
      7LL,
      -1071774910LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      (__int64)v70,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6611;
    goto LABEL_88;
  }
  if ( !ADAPTER_DISPLAY::IsPartOfDesktop(
          *(ADAPTER_DISPLAY **)(v16 + 3232),
          (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF) )
  {
    v15 = -1071774972;
    WdLogSingleEntry5(
      7LL,
      -1071774972LL,
      (__int64)v13,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      DWORD1(Destination[0]),
      (__int64)v70);
    WdLogGlobalForLineNumber = 6627;
    goto LABEL_88;
  }
  if ( *((struct DXGDEVICE **)v70 + 1) != v13 )
  {
    v15 = -1073741811;
    WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v13, DWORD1(Destination[0]), (__int64)v70, *((_QWORD *)v70 + 1));
    WdLogGlobalForLineNumber = 6642;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: Primary (0x%I64x 0x%I64x) must be on allocated on the specified device (0x%I64x)",
      -1073741811LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      (__int64)v70,
      *((_QWORD *)v70 + 1));
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      v65,
      v66,
      -1071775467);
    DxgCreateLiveDumpWithWdLogs(
      0x193u,
      2055LL,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      *((_QWORD *)v70 + 1),
      (__int64)v13,
      0);
    goto LABEL_76;
  }
  if ( *((_DWORD *)v13 + 116) != 1 )
  {
    v35 = *((_QWORD *)v70 + 6);
    if ( (*(_DWORD *)(v35 + 4) & 0x10) == 0 )
    {
LABEL_27:
      v22 = 0LL;
      WdLogSingleEntry2(7LL, (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF, v16);
      WdLogGlobalForLineNumber = 6714;
      if ( v15 >= 0 )
      {
        LODWORD(Sourcea) = 0;
        if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896) )
        {
          BYTE4(Destination[1]) |= 1u;
        }
        v23 = DXGDEVICE::SetDisplayMode(
                v13,
                v70,
                DWORD2(Destination[0]),
                SHIDWORD(Destination[0]),
                *(struct _D3DKMT_SETDISPLAYMODE_FLAGS *)((char *)&Destination[1] + 4),
                (unsigned int *)&Sourcea,
                v80);
        v15 = v23;
        if ( v23 == -1071774891 )
        {
          RtlCopyToUser(v82 + 16, &Sourcea, 4uLL);
        }
        else if ( v23 >= 0 )
        {
          v24 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(
                  *(ADAPTER_DISPLAY **)(v16 + 3232),
                  (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF);
          if ( v24 < 0 )
          {
            v67 = v24;
            WdLogSingleEntry3(2LL, v16, (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF, v24);
            WdLogGlobalForLineNumber = 6750;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on DXGADAPTER 0x%I64x (status = 0x%I64x)",
              v16,
              (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
              v67,
              0LL,
              0LL);
          }
          v85[0] = 7LL;
          v85[1] = 0LL;
          v86 = 0LL;
          if ( (int)DxgkStatusChangeNotify((int *)v85, v25, v26) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 6758;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NT_SUCCESS(NotificationStatus)",
              6758LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v22 = *(_QWORD *)(v16 + 412);
          v2 = (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF;
        }
      }
      if ( v15 == -1071774920 )
      {
        v68 = *(void **)(v16 + 216);
        ObfReferenceObject(v68);
        WdLogSingleEntry1(7LL, (__int64)v68);
        WdLogGlobalForLineNumber = 6775;
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)v88);
        DpiPollDisplayChildren((__int64)v68, 4u, (__int128 *)v80);
        ObfDereferenceObject(v68);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v70);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v88);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v79);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v87);
      v27 = (ADAPTER_RENDER **)v74;
      if ( v74 && _InterlockedExchangeAdd64((volatile signed __int64 *)v74 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v27[2], (struct DXGDEVICE *)v27);
      }
      if ( v15 >= 0 && (*(int (__fastcall **)(__int64, _QWORD))(*((_QWORD *)v83 + 11) + 424LL))(v22, v2) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6791;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 6791LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
      if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v71);
      }
      v30 = v76[0] == 0;
      goto LABEL_49;
    }
    WdLogSingleEntry5(
      7LL,
      -1071775482LL,
      (__int64)v13,
      DWORD1(Destination[0]),
      (__int64)v70,
      (*(_DWORD *)(v35 + 4) >> 6) & 0xF);
    WdLogGlobalForLineNumber = 6702;
    DmmCacheInvalidDisplayModeChangeRequest(
      (DXGADAPTER *)v16,
      (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
      v36,
      v37,
      -1071775482);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v70);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v88);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
    DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v79);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v87);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v74);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v71);
    }
    v15 = -1071775482;
LABEL_75:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v76);
    return (unsigned int)v15;
  }
  v19 = (struct DXGADAPTERALLOCATION *)*((_QWORD *)v70 + 6);
  v20 = (*((_DWORD *)v19 + 1) >> 6) & 0xF;
  if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v16 + 3232), v20, 0) == v19
    || (unsigned int)DXGDEVICE::IsAllocationPinnableOrNoNeedPin(v13, v20, v70) )
  {
    v21 = DXGDEVICE::PinPrimaryAllocations(v13, v20);
    v15 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry5(7LL, v21, (__int64)v13, DWORD1(Destination[0]), (__int64)v70, v20);
      WdLogGlobalForLineNumber = 6695;
    }
    v2 = 0;
    goto LABEL_27;
  }
  v15 = -1073741811;
  WdLogSingleEntry5(
    7LL,
    -1073741811LL,
    (__int64)v13,
    DWORD1(Destination[0]),
    (__int64)v70,
    (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF);
  WdLogGlobalForLineNumber = 6670;
  DmmCacheInvalidDisplayModeChangeRequest(
    (DXGADAPTER *)v16,
    (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
    v40,
    v41,
    -1071774928);
  DxgCreateLiveDumpWithWdLogs(
    0x193u,
    2056LL,
    (*(_DWORD *)(*((_QWORD *)v70 + 6) + 4LL) >> 6) & 0xF,
    *((_QWORD *)v70 + 1),
    (__int64)v13,
    0);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v70);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v88);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v79);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v87);
  v42 = (ADAPTER_RENDER **)v74;
  if ( v74 && _InterlockedExchangeAdd64((volatile signed __int64 *)v74 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v42[2], (struct DXGDEVICE *)v42);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
  if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v71);
  }
  v30 = v76[0] == 0;
LABEL_49:
  if ( !v30 )
  {
    DisplayScenarioContextDissociate((__int64)&v77);
  }
  return (unsigned int)v15;
}
