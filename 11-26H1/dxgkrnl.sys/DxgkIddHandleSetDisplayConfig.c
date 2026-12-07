/*
 * XREFs of DxgkIddHandleSetDisplayConfig
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddMapping@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_HOST@1@PEAUPATH_IDENTIFIER_GUEST@1@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CacheIddDisplayConfigRequest@DXGSESSIONDATA@@QEAAKAEAV?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?MonitorEnableDisableHdr@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorEnableDisableWcg@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?MonitorSetDriverColorimetryOverride@@YAJPEAXIAEBU_DXGK_COLORIMETRY@@@Z
 *     ?MonitorSetLastWireformat@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorSetPhysicalSizeOverride@@YAJPEAXIII@Z
 *     ?MonitorSetScaleFactorOverride@@YAJPEAXII@Z
 *     ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     ?SetDisplayConfigDone@DXGSESSIONDATA@@QEAAXK@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_e00235a175486d97d5bf408a89135e2a_::operator()
 *     DpiFdoWaitConnectionChangeComplete
 *     DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4___
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForPnPTransitionDone
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a__&DxgkSampleDisplayState_
 *     memset
 */

__int64 __fastcall DxgkIddHandleSetDisplayConfig(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        int *a7)
{
  unsigned int v7; // r13d
  unsigned int v8; // r14d
  unsigned __int64 v10; // rbx
  const wchar_t *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct _LUID *v14; // rdx
  int v15; // r8d
  int v16; // esi
  __int64 v17; // rcx
  const wchar_t *v18; // r9
  void *v19; // rbx
  __int64 v20; // r15
  int v21; // eax
  struct DXGADAPTER *v22; // rdx
  unsigned int *v23; // r8
  unsigned int v24; // ebx
  int v25; // eax
  struct DXGGLOBAL *Global; // rax
  unsigned int *v27; // r15
  __int64 v28; // rbx
  int v29; // eax
  int v30; // eax
  unsigned int v31; // ecx
  DXGK_STANDARD_COLORIMETRY_FLAGS v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  int MonitorHandle; // eax
  void *v36; // r8
  unsigned int v37; // eax
  char v38; // al
  char v39; // al
  int v40; // eax
  int v41; // eax
  struct DXGGLOBAL *v42; // rax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 CurrentProcess; // rax
  struct DXGGLOBAL *v47; // rax
  int v48; // eax
  __int64 v49; // rbx
  const wchar_t *v50; // r9
  PVOID v51; // r12
  const wchar_t *v52; // r9
  DXGGLOBAL *v53; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v55; // rcx
  __int64 v56; // r15
  ReferenceCounted *v57; // rax
  ReferenceCounted *v58; // rbx
  int v59; // eax
  int v60; // r15d
  int v61; // eax
  int v62; // eax
  __int64 v64; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+20h] [rbp-E0h]
  __int64 v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+28h] [rbp-D8h]
  __int64 v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+28h] [rbp-D8h]
  __int64 v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+30h] [rbp-D0h]
  __int64 v79; // [rsp+30h] [rbp-D0h]
  __int64 v80; // [rsp+30h] [rbp-D0h]
  bool v81; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v82[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v83; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v85; // [rsp+78h] [rbp-88h] BYREF
  ReferenceCounted *v86; // [rsp+80h] [rbp-80h] BYREF
  int v87; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v88; // [rsp+90h] [rbp-70h] BYREF
  DXGSESSIONDATA *v89; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v90; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v91[6]; // [rsp+B0h] [rbp-50h] BYREF
  struct _LUID v92; // [rsp+E0h] [rbp-20h] BYREF
  const void *v93; // [rsp+E8h] [rbp-18h]
  _BYTE v94[48]; // [rsp+F0h] [rbp-10h] BYREF
  union _LARGE_INTEGER v95; // [rsp+120h] [rbp+20h] BYREF
  __int64 v96; // [rsp+128h] [rbp+28h] BYREF
  struct DXGADAPTER **v97; // [rsp+130h] [rbp+30h] BYREF
  bool *v98; // [rsp+138h] [rbp+38h]
  char *v99; // [rsp+140h] [rbp+40h]
  unsigned __int64 CurrentProcessSessionId; // [rsp+148h] [rbp+48h] BYREF
  struct _DXGK_COLORIMETRY ApcState; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v102[144]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v103[88]; // [rsp+220h] [rbp+120h] BYREF

  v7 = 0;
  v8 = a4;
  v96 = 0LL;
  v10 = (unsigned int)a2;
  v90 = a1;
  v89 = 0LL;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(a1, a2, a3, a4);
  v91[1] = &v96;
  v91[2] = &CurrentProcessSessionId;
  v91[3] = &v89;
  v91[4] = &v90;
  v91[0] = a7;
  DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4_((__int64)v94, (__int64)v91);
  *a7 = -1073741823;
  if ( (unsigned int)v10 < 4 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v10, -1073741789LL);
    v11 = L"Input buffer size (0x%I64x) was too small for DXGK_IDD_SET_DISPLAY_CONFIGURATION, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 737;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, -1073741789LL, 0LL, 0LL, 0LL);
LABEL_4:
    *a7 = -1073741789;
    return DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v94);
  }
  v85 = a3;
  v12 = *a3;
  if ( (unsigned int)v12 >= 0x10 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v12, -1073741811LL);
    v64 = *v85;
    WdLogGlobalForLineNumber = 750;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IddSetDisplayConfig has too many paths (0x%I64x), returning 0x%I64x.",
      v64,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    *a7 = -1073741811;
    return DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v94);
  }
  if ( v10 < 132 * v12 + 4 )
  {
    WdLogSingleEntry3(2LL, v10, *a3, -1073741789LL);
    v71 = *v85;
    WdLogGlobalForLineNumber = 764;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input buffer (size = 0x%I64x) was too small for 0x%I64x paths of DXGK_IDD_PATH_CONFIG, returning 0x%I64x.",
      v10,
      v71,
      -1073741789LL,
      0LL,
      0LL);
    goto LABEL_4;
  }
  if ( v8 < 8 )
  {
    WdLogSingleEntry2(2LL, v10, -1073741789LL);
    v11 = L"Output buffer size (0x%I64x) was too small for DXGK_IDD_SET_DISPLAY_CONFIGURATION_OUTPUT, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 776;
    goto LABEL_3;
  }
  v13 = v90;
  *a5 = 0;
  *a6 = 8;
  v82[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v82, v13);
  if ( !v82[0] )
  {
    WdLogSingleEntry2(3LL, v90, -1071775725LL);
    WdLogGlobalForLineNumber = 794;
    *a7 = -1071775725;
    goto LABEL_140;
  }
  v96 = *(_QWORD *)((char *)v82[0] + 412);
  Object = 0LL;
  DXGADAPTER::IsAdapterSessionized(v82[0], v14, 0LL, (unsigned __int64 *)&Object);
  v16 = v15 + 1;
  CurrentProcessSessionId = (unsigned __int64)Object;
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v91, v82[0], v15 + 1);
  if ( *((_DWORD *)v82[0] + 50) != v16 || *((_BYTE *)v82[0] + 3129) )
  {
    WdLogSingleEntry2(3LL, (__int64)v82[0], -1071775725LL);
    WdLogGlobalForLineNumber = 812;
    goto LABEL_26;
  }
  v17 = *((_QWORD *)v82[0] + 404);
  if ( !v17 || (*((_DWORD *)v82[0] + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v82[0], -1073741811LL);
    v18 = L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 821;
    goto LABEL_18;
  }
  if ( *v85 > *(_DWORD *)(v17 + 96) )
  {
    WdLogSingleEntry2((unsigned int)(v16 + 1), (__int64)v82[0], -1073741811LL);
    v18 = L"Caller specified PathCount exceeds the number of VidPn sourrce on adapter (0x%I64x), returning 0x%I64x.";
    WdLogGlobalForLineNumber = 830;
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, (__int64)v82[0], -1073741811LL, 0LL, 0LL, 0LL);
    *a7 = -1073741811;
    goto LABEL_19;
  }
  if ( !*(_QWORD *)((char *)v82[0] + 4940) )
  {
    WdLogSingleEntry2(
      (unsigned int)((*((_DWORD *)v82[0] + 1235) | *((_DWORD *)v82[0] + 1236)) + 2),
      (__int64)v82[0],
      -1073741811LL);
    v18 = L"Caller specified adapter (0x%I64x) is not a sessionized adapter, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 845;
    goto LABEL_18;
  }
  v19 = (void *)*((_QWORD *)v82[0] + 27);
  LODWORD(v86) = *((_DWORD *)v82[0] + 1237);
  v20 = (unsigned int)v86;
  ObfReferenceObject(v19);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
  v21 = DxgkWaitForPnPTransitionDone(Executive, 0, v20, 2u);
  *a7 = v21;
  if ( v21 < 0 )
  {
    ObfDereferenceObject(v19);
    WdLogSingleEntry2(2LL, (unsigned int)v20, *a7);
    v72 = *a7;
    WdLogGlobalForLineNumber = 880;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to wait for all pending PnP transition to be done in session 0x%I64x (ntStatus = 0x%I64x).",
      v20,
      v72,
      0LL,
      0LL,
      0LL);
    goto LABEL_19;
  }
  *a7 = DpiFdoWaitConnectionChangeComplete((__int64)v19);
  ObfDereferenceObject(v19);
  if ( *a7 < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v82[0], *a7, -1071775725LL);
    v73 = *a7;
    WdLogGlobalForLineNumber = 902;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to wait for all pending connection changes to be completed on adapter 0x%I64x with ntStatus 0x%I64x, returning 0x%I64x.",
      (__int64)v82[0],
      v73,
      -1071775725LL,
      0LL,
      0LL);
LABEL_26:
    *a7 = -1071775725;
    goto LABEL_19;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
  v22 = v82[0];
  if ( *((_DWORD *)v82[0] + 50) != v16 || *((_BYTE *)v82[0] + 3129) )
  {
    WdLogSingleEntry2(3LL, (__int64)v82[0], -1071775725LL);
    WdLogGlobalForLineNumber = 919;
    goto LABEL_26;
  }
  v23 = v85;
  v97 = v82;
  v24 = 0;
  v87 = 0;
  v98 = (bool *)&v87;
  v83 = 0;
  v99 = &v83;
  if ( *v85 )
  {
    do
    {
      v25 = lambda_e00235a175486d97d5bf408a89135e2a_::operator()((__int64 **)&v97, v24, (int *)&v23[33 * v24 + 1]);
      *a7 = v25;
      if ( v25 < 0 )
      {
        goto LABEL_19;
      }
      v23 = v85;
      v24 += v16;
    }
    while ( v24 < *v85 );
    if ( v87 )
    {
      if ( v87 != *v85 )
      {
        *a7 = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)v82[0], -1073741811LL);
        v74 = *a7;
        WdLogGlobalForLineNumber = 1017;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Some but not all paths contained a mode in DXGK_IDD_SET_DISPLAY_CONFIGURATION on adapter 0x%I64x, returning 0x%I64x.",
          (__int64)v82[0],
          v74,
          0LL,
          0LL,
          0LL);
        goto LABEL_19;
      }
      if ( !v83 )
      {
        *a7 = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)v82[0], -1073741811LL);
        v75 = *a7;
        WdLogGlobalForLineNumber = 1026;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Did not find primary path from DXGK_IDD_SET_DISPLAY_CONFIGURATION on adapter 0x%I64x, returning 0x%I64x.",
          (__int64)v82[0],
          v75,
          0LL,
          0LL,
          0LL);
        goto LABEL_19;
      }
      Global = DXGGLOBAL::GetGlobal();
      REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)Global + 38161, 0LL);
    }
    v22 = v82[0];
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v102, v22, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v102, 0LL) < 0 )
  {
    WdLogSingleEntry2(3LL, SHIDWORD(v96), (unsigned int)v96);
    WdLogGlobalForLineNumber = 1040;
    goto LABEL_41;
  }
  if ( !*v85 )
  {
LABEL_96:
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v102);
    if ( !v87 )
    {
      goto LABEL_41;
    }
    *(_BYTE *)&ApcState.StandardColorimetryFlags.0 = 0;
    CurrentProcess = PsGetCurrentProcess(v45, v44);
    if ( (unsigned int)PsGetProcessSessionId(CurrentProcess) != (_DWORD)v20 )
    {
      Object = 0LL;
      v47 = DXGGLOBAL::GetGlobal();
      v48 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
              *((DXGSESSIONMGR **)v47 + 123),
              v20,
              (struct _KPROCESS **)&Object);
      *a7 = v48;
      if ( v48 < 0 )
      {
        v49 = (unsigned int)v20;
        WdLogSingleEntry2(2LL, (unsigned int)v20, v48);
        v50 = L"Failed to get CSRSS process from session 0x%I64x, (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 1300;
        goto LABEL_100;
      }
      CPROCESSATTACHHELPER::Attach((PRKAPC_STATE)&ApcState, (PRKPROCESS)Object);
      ObfDereferenceObject(Object);
    }
    v53 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v53);
    v89 = SessionData;
    if ( *((_BYTE *)SessionData + 18992) && *((_BYTE *)SessionData + 18496) )
    {
      if ( !KeReadStateEvent(*(PRKEVENT *)(*((_QWORD *)v82[0] + 404) + 672LL)) )
      {
        LOBYTE(v55) = 1;
        if ( (unsigned __int8)WdIsDebuggerPresent(v55) )
        {
          DbgPrintEx(0x65u, 0, "Breaking in to allow debug of missing GDOs when PnP transition is done.");
          __debugbreak();
        }
        Object = 0LL;
        DxgkLogCodePointPacketForSession(114, (unsigned int)v20, 0, 0, 0, 0LL);
      }
      if ( !KeReadStateEvent(*(PRKEVENT *)(*((_QWORD *)v82[0] + 404) + 672LL)) )
      {
        Object = 0LL;
        DxgkLogCodePointPacketForSession(114, (unsigned int)v20, 0, 0, 0, 0LL);
      }
      memset(v103, 0, sizeof(v103));
      v56 = 216LL * *v85;
      v57 = (ReferenceCounted *)operator new[](v56 + 112, 0x4B677844u, POOL_FLAG_PAGED);
      v58 = v57;
      if ( v57 )
      {
        v86 = v57;
        *(_QWORD *)v57 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
        *((_DWORD *)v57 + 2) = 1;
        *(_QWORD *)v57 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
        v81 = 0;
        LOBYTE(v92.LowPart) = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)&v92, 0LL, 0x47u, 0);
        v97 = (struct DXGADAPTER **)&v85;
        v98 = &v81;
        v59 = InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a___DxgkSampleDisplayState_(
                (_WORD *)v58 + 8,
                v93,
                (unsigned int ***)&v97,
                v56);
        *a7 = v59;
        if ( v59 >= 0 )
        {
          v60 = DXGSESSIONDATA::CacheIddDisplayConfigRequest((__int64)v89, &v86);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
          v88 = 88LL;
          v95.QuadPart = (-(__int64)(g_bSkuSupportMultipleUsers != 0) & 0xFFFFFFFF8EC04D00uLL) - 100000000;
          *a7 = DxgkSendDisplayBrokerMessage(
                  0x120000u,
                  (struct _PORT_MESSAGE *)((char *)v58 + 16),
                  0LL,
                  (struct _PORT_MESSAGE *)v103,
                  &v88,
                  0LL,
                  &v95);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
          if ( *((_DWORD *)v82[0] + 50) != 1 || *((_BYTE *)v82[0] + 3129) )
          {
            WdLogSingleEntry2(3LL, (__int64)v82[0], -1071775725LL);
            WdLogGlobalForLineNumber = 1611;
            *a7 = -1071775725;
          }
          else
          {
            v61 = *a7;
            if ( *a7 == -1073741772 )
            {
              WdLogSingleEntry1(3LL, *(unsigned int *)v89);
              WdLogGlobalForLineNumber = 1624;
              *a7 = 0;
            }
            else if ( v61 == 192 )
            {
              *a7 = -1073741749;
              WdLogSingleEntry2(3LL, *(unsigned int *)v89, -1073741749LL);
              WdLogGlobalForLineNumber = 1632;
            }
            else if ( v61 >= 0 )
            {
              v62 = *(_DWORD *)&v103[80];
              if ( *(int *)&v103[80] >= 0 )
              {
                DXGSESSIONDATA::SetDisplayConfigDone(v89, v60);
                v62 = *(_DWORD *)&v103[80];
              }
              *a7 = v62;
            }
            else
            {
              WdLogSingleEntry2(2LL, *(unsigned int *)v89, *a7);
              v76 = *a7;
              v70 = *(unsigned int *)v89;
              WdLogGlobalForLineNumber = 1638;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to send Display broker message in session 0x%I64x, status 0x%I64x",
                v70,
                v76,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v59);
          v69 = *a7;
          WdLogGlobalForLineNumber = 1565;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initialize display broker message, (Status = 0x%I64x).",
            v69,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v92);
        auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v86, 0LL);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1392;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Cannot allocate buffer to hold the SetDisplayConfig ALPC message",
          1392LL,
          0LL,
          0LL,
          0LL,
          0LL);
        *a7 = -1073741801;
      }
      goto LABEL_101;
    }
    *a7 = -1071775725;
    v49 = (unsigned int)v86;
    WdLogSingleEntry2(2LL, (unsigned int)v86, -1071775725LL);
    v50 = L"Sending SetDisplayConfig ALPC message from display broker disabled session 0x%I64x, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 1322;
LABEL_100:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v50, v49, *a7, 0LL, 0LL, 0LL);
LABEL_101:
    CPROCESSATTACHHELPER::Detach((_KAPC_STATE *)&ApcState);
    goto LABEL_41;
  }
  while ( 1 )
  {
    v27 = v85;
    v28 = 33LL * v7;
    Object = (PVOID)v7;
    if ( (v85[v28 + 1] & 2) != 0 )
    {
      v29 = MonitorSetScaleFactorOverride((__int64)v82[0], v85[v28 + 4], v85[v28 + 14]);
      *a7 = v29;
      if ( v29 < 0 )
      {
        v51 = Object;
        WdLogSingleEntry3(2LL, v27[v28 + 4], (__int64)Object, v29);
        v52 = L"Failed to set monitor DPI override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 1060;
LABEL_103:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v52, v27[v28 + 4], (__int64)v51, *a7, 0LL, 0LL);
        goto LABEL_41;
      }
    }
    if ( (v27[v28 + 1] & 4) != 0 )
    {
      v30 = MonitorSetPhysicalSizeOverride((__int64)v82[0], v27[v28 + 4], v27[v28 + 15], v27[v28 + 16]);
      *a7 = v30;
      if ( v30 < 0 )
      {
        v51 = Object;
        WdLogSingleEntry3(2LL, v27[v28 + 4], (__int64)Object, v30);
        v52 = L"Failed to set monitor size override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 1076;
        goto LABEL_103;
      }
    }
    if ( (v27[v28 + 1] & 8) != 0 )
    {
      v31 = v27[v28 + 29];
      ApcState.RedPoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 17];
      ApcState.GreenPoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 19];
      ApcState.BluePoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 21];
      ApcState.WhitePoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 23];
      *(_QWORD *)&ApcState.MinLuminance = *(_QWORD *)&v27[v28 + 25];
      ApcState.MaxFullFrameLuminance = v27[v28 + 27];
      ApcState.FormatBitDepths.Value = v27[v28 + 28];
      v32.Value = (v31 & 1) != 0;
      ApcState.StandardColorimetryFlags = v32;
      if ( (v31 & 2) != 0 )
      {
        v32.Value |= 2u;
        ApcState.StandardColorimetryFlags = v32;
      }
      if ( (v31 & 4) != 0 )
      {
        ApcState.StandardColorimetryFlags.Value = v32.Value | 4;
      }
      v33 = MonitorSetDriverColorimetryOverride((__int64)v82[0], v27[v28 + 4], &ApcState);
      *a7 = v33;
      if ( v33 < 0 )
      {
        WdLogSingleEntry3(2LL, v27[v28 + 4], v7, v33);
        v77 = *a7;
        v65 = v27[v28 + 4];
        WdLogGlobalForLineNumber = 1116;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set monitor colorimetry override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
          v65,
          v7,
          v77,
          0LL,
          0LL);
        goto LABEL_41;
      }
      *a7 = MonitorSetLastWireformat(
              (__int64)v82[0],
              v27[v28 + 4],
              (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE)v27[v28 + 28]);
    }
    if ( (v27[v28 + 1] & 1) == 0 )
    {
      goto LABEL_87;
    }
    v34 = v27[v28 + 4];
    Object = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(
                      (_QWORD *)v82[0],
                      v34,
                      0LL,
                      DxgkIddHandleSetDisplayConfig,
                      (struct HDXGMONITOR__ **)&Object);
    *a7 = MonitorHandle;
    if ( MonitorHandle >= 0 )
    {
      v37 = v27[v28 + 13];
      if ( v37 == 3 )
      {
        v95.LowPart = 0;
        LODWORD(v88) = 0;
        *a7 = MonitorIsMonitorAndLinkHDRCapable(
                (struct HDXGMONITOR__ *)Object,
                (union MONITOR_AND_LINK_HDR_CAPS *)&v95,
                (enum MonitorAndLinkHDRIncapableReason *)&v88);
        v38 = v88;
        if ( (_DWORD)v88 )
        {
          if ( (v95.LowPart & 1) != 0 )
          {
            WdLogSingleEntry0();
            WdLogGlobalForLineNumber = 1139;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"!MonitorAndLinkCaps.HDR10",
              1139LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v38 = v88;
          }
          *a7 = -1073741637;
          if ( (v38 & 2) != 0 )
          {
            *a5 |= 1u;
          }
          if ( (v38 & 4) != 0 )
          {
            *a5 |= 2u;
          }
          if ( (v38 & 8) != 0 )
          {
            *a5 |= 8u;
          }
          if ( (v38 & 0x10) != 0 )
          {
            *a5 |= 0x10u;
          }
          if ( (v38 & 0x20) != 0 )
          {
            *a5 |= 0x20u;
          }
          goto LABEL_80;
        }
      }
      else if ( v37 == 2 )
      {
        v81 = 0;
        LODWORD(v88) = 0;
        *a7 = MonitorIsMonitorAndDriverWCGCapable(
                (struct HDXGMONITOR__ *)Object,
                &v81,
                (enum MonitorAndLinkWCGIncapableReason *)&v88);
        v39 = v88;
        if ( (_DWORD)v88 )
        {
          if ( v81 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1177;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"!MonitorAndDriverWCGCapable",
              1177LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v39 = v88;
          }
          *a7 = -1073741637;
          if ( (v39 & 2) != 0 )
          {
            *a5 |= 4u;
          }
          if ( (v39 & 4) != 0 )
          {
            *a5 |= 0x40u;
          }
          if ( (v39 & 8) != 0 )
          {
            *a5 |= 0x80u;
          }
LABEL_80:
          a5[1] = v7;
        }
      }
      if ( *a7 >= 0 )
      {
        v40 = MonitorEnableDisableHdr((struct HDXGMONITOR__ *)Object, v27[v28 + 13] == 3);
        *a7 = v40;
        if ( v40 >= 0 )
        {
          *a7 = MonitorEnableDisableWcg((struct HDXGMONITOR__ *)Object, v27[v28 + 13] == 2);
        }
      }
      if ( (int)MonitorReleaseMonitorHandle((_QWORD *)v82[0], (struct HDXGMONITOR__ *)Object, v36) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1210;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(TempStatus)", 1210LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    if ( *a7 < 0 )
    {
      WdLogSingleEntry3(2LL, v27[v28 + 4], v7, *a7);
      v78 = *a7;
      v66 = v27[v28 + 4];
      WdLogGlobalForLineNumber = 1218;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to set monitor color mode on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
        v66,
        v7,
        v78,
        0LL,
        0LL);
      goto LABEL_41;
    }
LABEL_87:
    if ( (v27[v28 + 1] & 0x10) != 0 )
    {
      v41 = MonitorSetSDRWhiteLevelOverride((__int64)v82[0], v27[v28 + 4], v27[v28 + 30]);
      *a7 = v41;
      if ( v41 < 0 )
      {
        WdLogSingleEntry3(2LL, v27[v28 + 4], v7, v41);
        v79 = *a7;
        v67 = v27[v28 + 4];
        WdLogGlobalForLineNumber = 1234;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set monitor SDR white level override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
          v67,
          v7,
          v79,
          0LL,
          0LL);
        goto LABEL_41;
      }
    }
    if ( v87 == *v85 && (v27[v28 + 31] || v27[v28 + 32] || v27[v28 + 33]) )
    {
      v97 = *(struct DXGADAPTER ***)&v27[v28 + 2];
      LODWORD(v98) = v27[v28 + 4];
      v92 = *(struct _LUID *)&v27[v28 + 31];
      LODWORD(v93) = v27[v28 + 33];
      HIDWORD(v98) = v7;
      v42 = DXGGLOBAL::GetGlobal();
      v43 = REMOTEMONITORMAPPING::AddMapping(
              (struct _KTHREAD **)v42 + 38161,
              &v92,
              (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v97);
      *a7 = v43;
      if ( v43 < 0 )
      {
        break;
      }
    }
    if ( ++v7 >= *v85 )
    {
      LODWORD(v20) = (_DWORD)v86;
      goto LABEL_96;
    }
  }
  WdLogSingleEntry3(2LL, v27[v28 + 4], v7, v43);
  v80 = *a7;
  v68 = v27[v28 + 4];
  WdLogGlobalForLineNumber = 1269;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to set monitor mapping override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
    v68,
    v7,
    v80,
    0LL,
    0LL);
LABEL_41:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v102);
LABEL_19:
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v91);
LABEL_140:
  DXGADAPTER_REFERENCE::Assign(v82, 0LL);
  return DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v94);
}
