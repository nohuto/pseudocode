/*
 * XREFs of ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 * Callers:
 *     ?DxgkCddSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIH@Z
 *     DxgkWin32kSetPointerShape
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessPointerShapeChange@OUTPUTDUPL_MGR@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetPointerShape(
        DXGADAPTER *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        unsigned int a4,
        UINT a5,
        int a6,
        int a7,
        int a8)
{
  unsigned int v12; // edi
  __int64 VidPnSourceId; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // zf
  __int64 v20; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct DXGSESSIONDATA *SessionData; // r13
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // r12d
  bool v31; // di
  _QWORD *i; // rcx
  int v33; // edi
  _QWORD *v34; // rdx
  _QWORD *j; // rax
  _QWORD *v36; // rcx
  __int64 v37; // r15
  struct SESSION_VIEW *v38; // r15
  _QWORD *v39; // rdi
  struct DISPLAY_SOURCE *v40; // rdi
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned int CurrentProcessSessionId; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // eax
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r15
  __int64 v59; // r13
  ADAPTER_DISPLAY **v60; // rdi
  int v61; // eax
  __int64 v62; // r8
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v63; // eax
  _QWORD *v64; // rax
  __int64 v65; // rdi
  _QWORD *v66; // rax
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rcx
  __int64 Value; // [rsp+20h] [rbp-E0h]
  int v69; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+58h] [rbp-A8h]
  char v71; // [rsp+60h] [rbp-A0h]
  unsigned int v72; // [rsp+68h] [rbp-98h]
  BOOL v73; // [rsp+6Ch] [rbp-94h]
  __int64 v74; // [rsp+70h] [rbp-90h]
  struct _DXGKARG_SETPOINTERPOSITION *v75[2]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v76; // [rsp+88h] [rbp-78h]
  struct _DXGKARG_SETPOINTERPOSITION v77; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v78[144]; // [rsp+A0h] [rbp-60h] BYREF

  v72 = a4;
  v75[0] = (struct _DXGKARG_SETPOINTERPOSITION *)a2;
  v69 = -1;
  v70 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v71 = 1;
    v69 = 3012;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 3012);
    }
  }
  else
  {
    v71 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v69, 3012);
  v12 = -1073741811;
  v77 = 0LL;
  if ( !a3 || !a2 )
  {
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
    if ( v71 )
    {
      v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_16;
    }
    return v12;
  }
  v77 = *a2;
  if ( a6 )
  {
    v30 = 0;
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    if ( RemoteOutputDuplMgr )
    {
      OUTPUTDUPL_MGR::ProcessPointerShapeChange(RemoteOutputDuplMgr, a2, a3, a4, a5);
    }
    goto LABEL_49;
  }
  if ( a3->Flags.Value >= 8 )
  {
    WdLogSingleEntry2(2LL, a3->Flags.Value, (__int64)this);
    Value = a3->Flags.Value;
    WdLogGlobalForLineNumber = 1449;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"invalid Flags specified: 0x%I64x DXGADAPTER=0x%I64x",
      Value,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    goto LABEL_14;
  }
  VidPnSourceId = a3->VidPnSourceId;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8826;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8826LL, 0LL, 0LL, 0LL, 0LL);
  }
  v14 = *((_QWORD *)this + 404);
  if ( !v14 )
  {
    v15 = -1073741637LL;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8852;
    v12 = -1073741637;
LABEL_13:
    WdLogSingleEntry3(4LL, (__int64)this, a3->VidPnSourceId, v15);
    WdLogGlobalForLineNumber = 1468;
    goto LABEL_14;
  }
  if ( (unsigned int)VidPnSourceId >= *(_DWORD *)(v14 + 96) )
  {
    WdLogSingleEntry2(2LL, VidPnSourceId, -1073741811LL);
    WdLogGlobalForLineNumber = 8839;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      VidPnSourceId,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v15 = -1073741811LL;
    goto LABEL_13;
  }
  _InterlockedAdd64((volatile signed __int64 *)this + 3, 1uLL);
  if ( !*((_QWORD *)this + 404) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1474;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1474LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = *(_QWORD *)((char *)this + 412);
  v74 = v20;
  DXGADAPTER::ReleaseReference(this);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v23, v22, v24, v25);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1488;
    v57 = PsGetCurrentProcessSessionId(v54, v53, v55, v56);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v57,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
    if ( v71 )
    {
      v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_16:
      if ( !v18 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v69);
      }
    }
    return v12;
  }
  v27 = DxgkAcquireSessionModeChangeLock(0);
  v30 = v27;
  v31 = v27 >= 0;
  v73 = v27 >= 0;
  if ( v27 < 0 )
  {
    WdLogSingleEntry1(4LL, v27);
    WdLogGlobalForLineNumber = 1499;
    if ( v31 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
LABEL_49:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
    if ( v71 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v69);
    }
    return (unsigned int)v30;
  }
  for ( i = (_QWORD *)*((_QWORD *)SessionData + 2323); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)((char *)SessionData + 18584) )
    {
      v33 = HIDWORD(v74);
LABEL_57:
      WdLogSingleEntry4(3LL, a3->VidPnSourceId, v33, (unsigned int)v20, (__int64)SessionData);
      WdLogGlobalForLineNumber = 4334;
      goto LABEL_58;
    }
    if ( *((_DWORD *)i - 6) == (_DWORD)v20 )
    {
      v33 = HIDWORD(v74);
      if ( *((_DWORD *)i - 5) == HIDWORD(v74) )
      {
        break;
      }
    }
  }
  if ( i == (_QWORD *)32 )
  {
    goto LABEL_57;
  }
  v34 = i + 10;
  for ( j = (_QWORD *)i[10]; j != v34; j = (_QWORD *)*j )
  {
    v36 = j - 4;
    if ( *((_DWORD *)j - 4) == a3->VidPnSourceId )
    {
      v37 = (__int64)(j + 2);
      goto LABEL_33;
    }
  }
  v36 = 0LL;
  v37 = 48LL;
LABEL_33:
  if ( !v36 )
  {
    goto LABEL_57;
  }
  v38 = *(struct SESSION_VIEW **)v37;
  if ( v38 && *(struct DXGSESSIONDATA **)v38 != SessionData )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4344;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pSessionView == NULL) || (&pSessionView->GetOwnedSession() == this)",
      4344LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v38 )
  {
    v39 = (_QWORD *)*((_QWORD *)v38 + 6);
    v76 = (_QWORD *)((char *)v38 + 48);
    if ( v39 == (_QWORD *)((char *)v38 + 48) )
    {
      v40 = 0LL;
    }
    else
    {
      v40 = (struct DISPLAY_SOURCE *)(v39 - 7);
    }
    if ( a8 )
    {
      v30 = -1073741823;
      while ( v40 )
      {
        if ( *((_DWORD *)v40 + 4) == a3->VidPnSourceId && this == *(DXGADAPTER **)(*((_QWORD *)v40 + 1) + 16LL) )
        {
          v30 = SetPointerShapeForDisplaySource(v40, v75[0], a3, v38, this, v72, a5, 0, a7 != 0, 1);
LABEL_46:
          if ( v30 < 0 )
          {
            break;
          }
          goto LABEL_47;
        }
        v66 = (_QWORD *)*((_QWORD *)v40 + 7);
        v40 = 0LL;
        if ( v66 != (_QWORD *)((char *)v38 + 48) )
        {
          v40 = (struct DISPLAY_SOURCE *)(v66 - 7);
        }
      }
LABEL_70:
      PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v38);
      if ( PrimaryDisplaySource )
      {
        v59 = SHIDWORD(v74);
        do
        {
          v60 = *(ADAPTER_DISPLAY ***)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
          if ( !v60 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1557;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter != NULL",
              1557LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( !v60[404] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1558;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter()",
              1558LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v78, (struct DXGADAPTER *const)v60, 0LL);
          v61 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v78, 0LL);
          if ( v61 < 0 )
          {
            v65 = v61;
            WdLogSingleEntry3(2LL, v59, (unsigned int)v20, v61);
            WdLogGlobalForLineNumber = 1591;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to aquire adapter access on adapter = 0x%I64x%08I64x , Status = 0x%I64x.",
              v59,
              (unsigned int)v20,
              v65,
              0LL,
              0LL);
          }
          else
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v75, (ADAPTER_DISPLAY *)((char *)v60[404] + 480), 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v75);
            if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v60[404], *((_DWORD *)PrimaryDisplaySource + 4)) )
            {
              v63 = *((_DWORD *)PrimaryDisplaySource + 4);
              v77.Flags.Value &= ~1u;
              v77.VidPnSourceId = v63;
              *(_QWORD *)&v77.X = 0LL;
              ADAPTER_DISPLAY::DdiSetPointerPosition(v60[404], &v77, v62);
            }
            *((_DWORD *)PrimaryDisplaySource + 949) = -1;
            *((_DWORD *)PrimaryDisplaySource + 950) = -1;
            *((_BYTE *)PrimaryDisplaySource + 766) = 0;
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v75);
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v78);
          v64 = (_QWORD *)*((_QWORD *)PrimaryDisplaySource + 7);
          PrimaryDisplaySource = 0LL;
          if ( v64 != v76 )
          {
            PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v64 - 7);
          }
        }
        while ( PrimaryDisplaySource );
      }
    }
    else if ( v40 )
    {
      while ( 1 )
      {
        v30 = SetPointerShapeForDisplaySource(v40, v75[0], a3, v38, this, v72, a5, 0, a7 != 0, 0);
        if ( v30 < 0 )
        {
          goto LABEL_70;
        }
        v41 = (_QWORD *)*((_QWORD *)v40 + 7);
        v40 = 0LL;
        if ( v41 != (_QWORD *)((char *)v38 + 48) )
        {
          v40 = (struct DISPLAY_SOURCE *)(v41 - 7);
        }
        if ( !v40 )
        {
          goto LABEL_46;
        }
      }
    }
LABEL_47:
    if ( v73 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    goto LABEL_49;
  }
LABEL_58:
  v44 = PsGetCurrentProcessSessionId(v36, v34, v28, v29);
  WdLogSingleEntry5(2LL, a3->VidPnSourceId, v33, (unsigned int)v20, v44, -1071774937LL);
  WdLogGlobalForLineNumber = 1514;
  v49 = PsGetCurrentProcessSessionId(v46, v45, v47, v48);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x%08I64x in session 0x%I64x, returning 0x%I64x.",
    a3->VidPnSourceId,
    v33,
    (unsigned int)v20,
    v49,
    -1071774937LL);
  if ( v73 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
  if ( v71 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v69);
  }
  return 3223192359LL;
}
