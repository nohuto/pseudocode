/*
 * XREFs of DxgkGetAllMonitorDevicesFromSessionView
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetAllMonitorDevicesFromSessionView(
        struct _LUID *a1,
        unsigned int a2,
        bool *a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 v6; // r14
  struct _LUID *v8; // rsi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  DXGSESSIONDATA **v20; // rdi
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r14
  unsigned int v22; // ecx
  __int64 v23; // rbx
  bool v24; // al
  DXGSESSIONDATA **v25; // rdx
  __int64 v26; // rcx
  DXGSESSIONDATA **v27; // rax
  bool v28; // cf
  __int64 result; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // edi
  __int64 v46; // rdi
  __int64 v47; // rax
  int v48; // edx
  unsigned int v49; // edx
  MONITOR_MGR *v50; // r10
  int MonitorInstance; // eax
  char v52; // dl
  __int64 v53; // rcx
  __int64 v54; // rdi
  bool v55; // al
  __int64 v56; // rcx
  struct DXGGLOBAL *v57; // rax
  int v58; // r8d
  DXGADAPTERSOURCEHASH *v59; // rcx
  __int64 v60; // rax
  int HashForAdapterAndSource; // eax
  DXGADAPTERSOURCEHASH *v62; // rcx
  unsigned int v63; // esi
  unsigned int v64; // edi
  char HashBitShift; // al
  __int32 v66; // edx
  __int64 v67; // rbx
  __int64 v68; // rax
  const wchar_t *v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdi
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  char v81; // [rsp+50h] [rbp-B0h]
  unsigned int v82; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v83; // [rsp+58h] [rbp-A8h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v84; // [rsp+5Ch] [rbp-A4h] BYREF
  DXGADAPTERSOURCEHASH *v85; // [rsp+60h] [rbp-A0h]
  unsigned int v86; // [rsp+68h] [rbp-98h]
  __int64 v87; // [rsp+70h] [rbp-90h]
  DXGSESSIONDATA **v88; // [rsp+78h] [rbp-88h]
  void *v89; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+88h] [rbp-78h]
  __int64 v91; // [rsp+90h] [rbp-70h]
  unsigned int *v92; // [rsp+98h] [rbp-68h]
  struct _LUID *v93; // [rsp+A0h] [rbp-60h]
  _BYTE v94[144]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v6 = a2;
  v92 = a4;
  v8 = a1;
  v86 = a2;
  v87 = a5;
  v93 = a1;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12, v11, v13, v14);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1266;
    v35 = PsGetCurrentProcessSessionId(v32, v31, v33, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v35,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, v8, v6);
  v20 = SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    v36 = PsGetCurrentProcessSessionId(v17, v16, v18, v19);
    WdLogSingleEntry4(4LL, v6, v8->HighPart, v8->LowPart, v36);
    *a3 = 1;
    result = 0LL;
    *a4 = 0;
    WdLogGlobalForLineNumber = 1289;
    return result;
  }
  v83 = 0;
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  if ( !PrimaryDisplaySource )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1306;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplaySource != NULL", 1306LL, 0LL, 0LL, 0LL, 0LL);
  }
  v22 = v86;
  v23 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL);
  v24 = *((_DWORD *)PrimaryDisplaySource + 4) == v86 && *v8 == v23;
  *a3 = v24;
  v88 = v20 + 6;
  v25 = v20 + 6;
  while ( 1 )
  {
    if ( *((_DWORD *)PrimaryDisplaySource + 4) == v22 )
    {
      v26 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
      if ( v8->LowPart == *(_DWORD *)(v26 + 412) && v8->HighPart == *(_DWORD *)(v26 + 416) )
      {
        goto LABEL_12;
      }
    }
    v37 = *((_QWORD *)PrimaryDisplaySource + 1);
    v82 = 0;
    v84 = D3DKMDT_VOT_HD15;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v94, *(struct DXGADAPTER *const *)(v37 + 16), 0LL);
    v38 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v94, 0LL);
    v39 = *((_QWORD *)PrimaryDisplaySource + 1);
    if ( v38 < 0 )
    {
      WdLogSingleEntry3(
        4LL,
        *(int *)(*(_QWORD *)(v39 + 16) + 416LL),
        *(unsigned int *)(*(_QWORD *)(v39 + 16) + 412LL),
        v38);
      WdLogGlobalForLineNumber = 1344;
      goto LABEL_43;
    }
    if ( !*(_BYTE *)(v39 + 290) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1352;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplaySource->GetDisplayCore()->IsVirtualTopologyEnabled()",
        1352LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v40 = v83;
    if ( v87 )
    {
      if ( v83 < *v92 )
      {
        break;
      }
    }
LABEL_42:
    v83 = v40 + 1;
LABEL_43:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v94);
LABEL_44:
    v25 = v88;
LABEL_12:
    v27 = (DXGSESSIONDATA **)*((_QWORD *)PrimaryDisplaySource + 7);
    PrimaryDisplaySource = 0LL;
    if ( v27 != v25 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v27 - 7);
    }
    if ( !PrimaryDisplaySource )
    {
      v28 = *v92 < v83;
      *v92 = v83;
      return v28 ? 0x80000005 : 0;
    }
    v22 = v86;
  }
  if ( (int)DmmEnumClientVidPnPathTargetsFromSource(
              *(_QWORD **)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL),
              *((_DWORD *)PrimaryDisplaySource + 4),
              1LL,
              &v82) < 0
    || v82 != -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1370;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NT_SUCCESS(DmmEnumClientVidPnPathTargetsFromSource( pDisplaySource->GetAdapter(), pDisplaySource->GetVidPnSourceId"
       "(), 1, &VidPnTargetId)) && (VidPnTargetId == D3DDDI_ID_UNINITIALIZED)",
      1370LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v41 = DmmEnumClientVidPnPathTargetsFromSource(
          *(_QWORD **)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL),
          *((_DWORD *)PrimaryDisplaySource + 4),
          0LL,
          &v82);
  v44 = *((_QWORD *)PrimaryDisplaySource + 1);
  v45 = v41;
  if ( v41 < 0 )
  {
    v67 = v41;
    WdLogSingleEntry4(
      2LL,
      *((unsigned int *)PrimaryDisplaySource + 4),
      *(int *)(*(_QWORD *)(v44 + 16) + 416LL),
      *(unsigned int *)(*(_QWORD *)(v44 + 16) + 412LL),
      v41);
    v68 = *((_QWORD *)PrimaryDisplaySource + 1);
    v69 = L"Failed to get the attached target from VidPn source 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
    WdLogGlobalForLineNumber = 1382;
    v70 = *(_QWORD *)(v68 + 16);
    v71 = *(unsigned int *)(v70 + 412);
    v72 = *(int *)(v70 + 416);
    v73 = *((unsigned int *)PrimaryDisplaySource + 4);
LABEL_50:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v69, v73, v72, v71, v67, 0LL);
    goto LABEL_51;
  }
  LODWORD(v85) = v82;
  if ( v82 != -1 )
  {
    v46 = *(_QWORD *)(v44 + 16);
    v47 = WdLogNewEntry5_WdTrace(v44, v42, v43);
    v48 = (int)v85;
    *(_QWORD *)(v47 + 24) = (unsigned int)v85;
    *(_QWORD *)(v47 + 32) = v46;
    WdLogGlobalForLineNumber = 2175;
    if ( !v46 || v48 == -1 )
    {
      v52 = 0;
    }
    else
    {
      v81 = 0;
      if ( !*(_QWORD *)(v46 + 3232) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2197;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v46 + 3232) + 112LL) )
      {
        v89 = retaddr;
        v90 = 0LL;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v89);
        MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v50, v49, 1, (struct MONITOR_REF_ACCESSOR *)&v89);
        v45 = MonitorInstance;
        if ( MonitorInstance == -1073741275 )
        {
          if ( v90 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2221;
          }
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v89);
          v45 = 0;
          v52 = 0;
        }
        else
        {
          if ( MonitorInstance >= 0 )
          {
            if ( !v90 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2228;
            }
            v81 = 1;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v89);
            v45 = 0;
          }
          else
          {
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v89);
          }
          v52 = v81;
        }
        goto LABEL_37;
      }
      WdLogSingleEntry1(2LL, v46);
      v52 = 0;
      WdLogGlobalForLineNumber = 2207;
    }
    v45 = -1073741811;
LABEL_37:
    v53 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
    if ( v45 < 0 )
    {
      v67 = v45;
      WdLogSingleEntry4(2LL, v82, *(int *)(v53 + 416), *(unsigned int *)(v53 + 412), v45);
      v78 = *((_QWORD *)PrimaryDisplaySource + 1);
      v69 = L"Failed to check monitor connection to target 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
      WdLogGlobalForLineNumber = 1412;
      v79 = *(_QWORD *)(v78 + 16);
      v71 = *(unsigned int *)(v79 + 412);
      v72 = *(int *)(v79 + 416);
      v73 = v82;
      goto LABEL_50;
    }
    if ( !v52 )
    {
      WdLogSingleEntry4(4LL, v82, *(int *)(v53 + 416), *(unsigned int *)(v53 + 412), v45);
      WdLogGlobalForLineNumber = 1421;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v94);
      goto LABEL_44;
    }
    DmmGetVideoOutputTechnology((_QWORD *)v53, v82, &v84, 0LL);
    v54 = 5LL * v83;
    v91 = v54;
    v55 = IsInternalVideoOutput(v84);
    v56 = v87;
    v84 = D3DKMDT_VOT_HD15;
    *(_BYTE *)(v87 + 4 * v54 + 16) = v55;
    *(_DWORD *)(v56 + 4 * v54) = 536870913;
    v57 = DXGGLOBAL::GetGlobal();
    v58 = *((_DWORD *)PrimaryDisplaySource + 4);
    v59 = (struct DXGGLOBAL *)((char *)v57 + 1400);
    v60 = *((_QWORD *)PrimaryDisplaySource + 1);
    v85 = v59;
    HashForAdapterAndSource = DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
                                (struct _KTHREAD **)v59,
                                (const struct _LUID *)(*(_QWORD *)(v60 + 16) + 412LL),
                                v58,
                                (unsigned int *)&v84);
    if ( HashForAdapterAndSource < 0 )
    {
      v74 = HashForAdapterAndSource;
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)PrimaryDisplaySource + 4),
        *(int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 416LL),
        *(unsigned int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL),
        HashForAdapterAndSource);
      v75 = *((_QWORD *)PrimaryDisplaySource + 1);
      WdLogGlobalForLineNumber = 1453;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find hash for VidPn source (0x%I64x) on adapter (0x%I64x%08I64x), status 0x%lx",
        *((unsigned int *)PrimaryDisplaySource + 4),
        *(int *)(*(_QWORD *)(v75 + 16) + 416LL),
        *(unsigned int *)(*(_QWORD *)(v75 + 16) + 412LL),
        v74,
        0LL);
      v76 = v87;
      v77 = v91;
      *(_QWORD *)(v87 + 4 * v91 + 8) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL);
      *(_DWORD *)(v76 + 4 * v77 + 4) = v82;
    }
    else
    {
      v62 = v85;
      v63 = v82;
      *(_QWORD *)(v87 + 4 * v54 + 8) = v23;
      v64 = ~(unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v62);
      HashBitShift = DXGADAPTERSOURCEHASH::GetHashBitShift(v85);
      v66 = (v64 & v63) + (v84 << HashBitShift);
      v8 = v93;
      *(_DWORD *)(v87 + 4 * v91 + 4) = v66;
    }
    v40 = v83;
    goto LABEL_42;
  }
  WdLogSingleEntry4(
    2LL,
    *((unsigned int *)PrimaryDisplaySource + 4),
    *(int *)(*(_QWORD *)(v44 + 16) + 416LL),
    *(unsigned int *)(*(_QWORD *)(v44 + 16) + 412LL),
    -1073741811LL);
  v80 = *((_QWORD *)PrimaryDisplaySource + 1);
  WdLogGlobalForLineNumber = 1392;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the attached target from VidPn source 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.",
    *((unsigned int *)PrimaryDisplaySource + 4),
    *(int *)(*(_QWORD *)(v80 + 16) + 416LL),
    *(unsigned int *)(*(_QWORD *)(v80 + 16) + 412LL),
    -1073741811LL,
    0LL);
  v45 = -1073741811;
LABEL_51:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v94);
  return (unsigned int)v45;
}
