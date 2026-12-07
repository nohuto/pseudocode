/*
 * XREFs of ?DxgkCddDisable@@YAJIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireExclusiveUncheck@COREDEVICEACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     __security_check_cookie
 *     DpiFdoIsMsBddAnchoredDevice
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 *     DxgkRemoveSessionViewForCurrentSession
 *     Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddDisable(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 *v15; // r15
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // edx
  int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // r9
  const wchar_t *v22; // r9
  __int64 v23; // rbx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rdi
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  int v31; // eax
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned int v35; // r13d
  struct _LUID *v36; // r15
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  bool v40; // zf
  __int64 v41; // rdx
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r13
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned int v46; // r15d
  __int64 v47; // rdi
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v49; // rbx
  __int64 v50; // r9
  unsigned int v51; // ebx
  unsigned int LowPart; // edx
  ADAPTER_RENDER *v53; // r10
  int v54; // eax
  char v55; // r8
  int v56; // eax
  ADAPTER_DISPLAY *v57; // rcx
  __int64 v58; // [rsp+20h] [rbp-E0h]
  __int64 v59; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+28h] [rbp-D8h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D0h]
  _BYTE v63[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v64; // [rsp+54h] [rbp-ACh]
  int v65; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A0h]
  char v67; // [rsp+68h] [rbp-98h]
  int v68; // [rsp+70h] [rbp-90h]
  struct DXGDEVICE *v69; // [rsp+78h] [rbp-88h] BYREF
  int v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  struct _LUID *v72; // [rsp+90h] [rbp-70h]
  _BYTE v73[16]; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT v74; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v75[20]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v76[160]; // [rsp+110h] [rbp+10h] BYREF

  v64 = a3;
  v68 = a2;
  v4 = (unsigned int)a1;
  v65 = -1;
  v66 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v67 = 1;
    v65 = 3003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3003);
    }
  }
  else
  {
    v67 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v65, 3003);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 615;
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v14,
      0LL,
      0LL,
      0LL);
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( v67 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v65);
      }
    }
    return 3221225485LL;
  }
  v15 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v16 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  if ( v16 < *(_DWORD *)(v10 + 296)
    && (v17 = *(_QWORD *)(v10 + 280), v18 = *(_DWORD *)(v17 + 16LL * v16 + 8),
                                      (unsigned int)v4 >> 30 == ((v18 >> 5) & 3))
    && (v18 & 0x2000) == 0
    && (v19 = v18 & 0x1F) != 0 )
  {
    if ( v19 == 3 )
    {
      v20 = *(_QWORD *)(v17 + 16LL * v16);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v20 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v20 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
  ExReleasePushLockSharedEx(v15, 0);
  KeLeaveCriticalRegion();
  v69 = (struct DXGDEVICE *)v20;
  if ( !v20 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v4, v10);
    v22 = L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x";
    v62 = v10;
    v60 = v4;
    v58 = -1073741811LL;
    WdLogGlobalForLineNumber = 623;
LABEL_31:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v58, v60, v62, 0LL, 0LL);
    goto LABEL_32;
  }
  v23 = *(_QWORD *)(v20 + 1896);
  if ( !v23 || !*(_QWORD *)(v23 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      629LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (a2 & 0x40000000) == 0 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v76, v20, 1, v21, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v76);
    if ( a2 == 1 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v23 + 3232)) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*(PERESOURCE ***)(v23 + 3232), *(struct ADAPTER_RENDER **)(v20 + 16));
    }
    if ( *(_DWORD *)(v23 + 200) == 1 )
    {
      ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v23 + 3232), v64, 0LL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
    DxgkInvalidateQdcCache();
    goto LABEL_60;
  }
  if ( ((a2 - 0x40000000) & 0xFFFFFFFB) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 670;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(OLD_MODE_CHANGE == Win32kCommand) || ((PRESERVE_ACTIVE_VIDPN | OLD_MODE_CHANGE) == Win32kCommand)",
      670LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 680;
    v27 = PsGetCurrentProcessSessionId();
    v22 = L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.";
    v62 = 0LL;
    v60 = -1073741811LL;
    v58 = v27;
    goto LABEL_31;
  }
  v63[0] = 0;
  v31 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v63, 1);
  v32 = v31;
  if ( v31 < 0 )
  {
    WdLogSingleEntry1(2LL, v31);
    WdLogGlobalForLineNumber = 694;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v32,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v63);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v65);
    }
    return (unsigned int)v32;
  }
  v35 = v64;
  v36 = (struct _LUID *)(v23 + 412);
  v72 = (struct _LUID *)(v23 + 412);
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, (const struct _LUID *)(v23 + 412), v64);
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry3(4LL, v35, *(int *)(v23 + 416), v36->LowPart);
    WdLogGlobalForLineNumber = 710;
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v63);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    v40 = v67 == 0;
    goto LABEL_61;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  if ( !PrimaryDisplaySource )
  {
    goto LABEL_56;
  }
  v43 = v41 + 48;
  v70 = v68 & 4;
  v71 = v43;
  do
  {
    v44 = *((_QWORD *)PrimaryDisplaySource + 1);
    v45 = *((_QWORD *)PrimaryDisplaySource + 7);
    v46 = *((_DWORD *)PrimaryDisplaySource + 4);
    PrimaryDisplaySource = 0LL;
    v47 = *(_QWORD *)(v44 + 16);
    if ( v45 != v43 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v45 - 56);
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v47 + 412),
                                             &v69,
                                             0LL,
                                             0LL,
                                             0);
    v32 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(2LL, *(int *)(v47 + 416), *(unsigned int *)(v47 + 412), CddDeviceAndContextForCurrentSession);
      v61 = *(unsigned int *)(v47 + 412);
      v59 = *(int *)(v47 + 416);
      WdLogGlobalForLineNumber = 759;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Fail to get CDD device on DXGADAPTER 0x%I64x%08I64x (Status = 0x%I64x).",
        v59,
        v61,
        v32,
        0LL,
        0LL);
      goto LABEL_54;
    }
    v49 = v69;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v73, v69);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v76, (__int64)v49, 1, v50, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v76);
    if ( *(_DWORD *)(v47 + 200) != 1 && *((_DWORD *)v49 + 152) == 4 )
    {
      if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline() )
      {
        LODWORD(v32) = ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v47 + 3232), v49, v46);
      }
LABEL_53:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v73);
      goto LABEL_54;
    }
    if ( *(_DWORD *)(v47 + 200) == 4 || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v49 + 2) + 16LL) + 200LL) == 4 )
    {
      goto LABEL_53;
    }
    if ( *(_QWORD *)(v47 + 3240) )
    {
      if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(*(DXGADAPTER **)(*((_QWORD *)v49 + 2) + 16LL)) )
      {
        ADAPTER_RENDER::FlushScheduler((__int64)v53, 8, v46, 0);
      }
      else
      {
        ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(v53, 1 << v46, 0LL, 1 << v46, 0);
      }
    }
    if ( *(_DWORD *)(v47 + 200) != 1 )
    {
      v54 = ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v47 + 3232), v49, v46);
LABEL_75:
      LODWORD(v32) = v54;
      goto LABEL_83;
    }
    if ( v70 )
    {
      v54 = DmmDisablePathsFromVidPnSource(v49, v46);
      goto LABEL_75;
    }
    v55 = *(_BYTE *)(v47 + 3129)
       && *(_BYTE *)(v47 + 3048)
       && *(_DWORD *)(v47 + 420) != 1297040209
       && DpiFdoIsMsBddAnchoredDevice(*(_QWORD *)(v47 + 216));
    v56 = DmmRemovePathsFromVidPnSource(v49, v46, v55);
    memset(v75, 0, sizeof(v75));
    LODWORD(v32) = v56;
    ADAPTER_DISPLAY::SetDisplayModeInfo(
      *(PERESOURCE ***)(v47 + 3232),
      v46,
      (const struct _DXGK_DISPLAYMODE_INFO *const)v75);
LABEL_83:
    ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v47 + 3232), v46, 0);
    ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v47 + 3232), v46, 0);
    v57 = *(ADAPTER_DISPLAY **)(v47 + 3232);
    v74 = 0LL;
    ADAPTER_DISPLAY::SetContentRect(v57, v46, &v74);
    ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v47 + 3232), v46, 0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v76);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v73);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v49 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49 + 2), v49);
    }
LABEL_54:
    v43 = v71;
  }
  while ( PrimaryDisplaySource );
  v36 = v72;
LABEL_56:
  v51 = v64;
  if ( ((v68 - 0x40000000) & 0xFFFFFFFB) == 0 )
  {
    DxgkRemoveSessionViewForCurrentSession(v36, v64, 1);
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v63);
  DxgkInvalidateQdcCache();
  if ( (int)v32 < 0 )
  {
    LowPart = v36->LowPart;
    v69 = 0LL;
    DxgkLogCodePointPacket(0x41u, LowPart, v51, v32, 0LL);
  }
LABEL_60:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
  v40 = v67 == 0;
LABEL_61:
  if ( !v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v65);
  }
  return 0LL;
}
