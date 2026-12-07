/*
 * XREFs of ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callers:
 *     ?DxgkCddSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@H@Z
 *     DxgkWin32kSetPointerPosition
 * Callees:
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetPointerPosition(
        DXGADAPTER *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        __int64 a3,
        int a4,
        int a5)
{
  int v5; // ebx
  __int64 VidPnSourceId; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct DXGSESSIONDATA *SessionData; // r14
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // esi
  bool v21; // r15
  _QWORD *i; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rsi
  struct SESSION_VIEW *v27; // rsi
  _QWORD *v28; // rbx
  _QWORD *v29; // r14
  struct DISPLAY_SOURCE *v30; // rbx
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // r8
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // r8
  bool v41; // zf
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned int v47; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // r8
  _QWORD *v56; // rax
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  int v58; // [rsp+50h] [rbp-30h] BYREF
  __int64 v59; // [rsp+58h] [rbp-28h]
  char v60; // [rsp+60h] [rbp-20h]

  v58 = -1;
  v5 = a3;
  v59 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v60 = 1;
    v58 = 3011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 3011);
    }
  }
  else
  {
    v60 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v58, 3011);
  if ( a2 )
  {
    if ( v5 )
    {
      RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
      if ( RemoteOutputDuplMgr )
      {
        OUTPUTDUPL_MGR::ProcessPointerPositionChange(RemoteOutputDuplMgr, a2);
      }
LABEL_47:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
      if ( v60 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v58);
      }
      return 0LL;
    }
    VidPnSourceId = a2->VidPnSourceId;
    if ( !this )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8826;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8826LL, 0LL, 0LL, 0LL, 0LL);
    }
    v9 = *((_QWORD *)this + 404);
    if ( v9 )
    {
      if ( (unsigned int)VidPnSourceId < *(_DWORD *)(v9 + 96) )
      {
        _InterlockedIncrement64((volatile signed __int64 *)this + 3);
        if ( !*((_QWORD *)this + 404) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2060;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter->IsDisplayAdapter()",
            2060LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v10 = *(_QWORD *)((char *)this + 412);
        DXGADAPTER::ReleaseReference(this);
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( !SessionData )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v13, v12, v14, v15);
          v20 = -1073741811;
          WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
          WdLogGlobalForLineNumber = 2074;
          v53 = PsGetCurrentProcessSessionId(v50, v49, v51, v52);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
            v53,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
          if ( !v60 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
          {
            return v20;
          }
LABEL_68:
          McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v58);
          return v20;
        }
        v17 = DxgkAcquireSessionModeChangeLock(0);
        v20 = v17;
        v21 = v17 >= 0;
        if ( v17 >= 0 )
        {
          for ( i = (_QWORD *)*((_QWORD *)SessionData + 2323); ; i = (_QWORD *)*i )
          {
            if ( i == (_QWORD *)((char *)SessionData + 18584) )
            {
              goto LABEL_59;
            }
            if ( *(i - 3) == v10 )
            {
              break;
            }
          }
          if ( i == (_QWORD *)32 )
          {
            goto LABEL_59;
          }
          v23 = (_QWORD *)i[10];
          v24 = i + 10;
          while ( v23 != v24 )
          {
            v25 = v23 - 4;
            if ( *((_DWORD *)v23 - 4) == a2->VidPnSourceId )
            {
              v26 = (__int64)(v23 + 2);
              goto LABEL_23;
            }
            v23 = (_QWORD *)*v23;
          }
          v25 = 0LL;
          v26 = 48LL;
LABEL_23:
          if ( !v25 )
          {
LABEL_59:
            WdLogSingleEntry4(3LL, a2->VidPnSourceId, SHIDWORD(v10), (unsigned int)v10, (__int64)SessionData);
            WdLogGlobalForLineNumber = 4334;
          }
          else
          {
            v27 = *(struct SESSION_VIEW **)v26;
            if ( v27 )
            {
              if ( *(struct DXGSESSIONDATA **)v27 != SessionData )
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
              v28 = (_QWORD *)*((_QWORD *)v27 + 6);
              v29 = (_QWORD *)((char *)v27 + 48);
              if ( v28 == (_QWORD *)((char *)v27 + 48) )
              {
                v30 = 0LL;
              }
              else
              {
                v30 = (struct DISPLAY_SOURCE *)(v28 - 7);
              }
              if ( a5 )
              {
                while ( v30 )
                {
                  if ( *((_DWORD *)v30 + 4) == a2->VidPnSourceId
                    && this == *(DXGADAPTER **)(*((_QWORD *)v30 + 1) + 16LL) )
                  {
                    v31 = SetPointerPositionForDisplaySource(v30, v27, a2, a4, a5);
                    if ( v31 >= 0 )
                    {
                      break;
                    }
                    if ( v21 )
                    {
                      DxgkReleaseSessionModeChangeLock();
                    }
                    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
                    if ( v60 )
                    {
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                      {
                        McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v58);
                      }
                    }
                    return (unsigned int)v31;
                  }
                  v56 = (_QWORD *)*((_QWORD *)v30 + 7);
                  v30 = 0LL;
                  if ( v56 != v29 )
                  {
                    v30 = (struct DISPLAY_SOURCE *)(v56 - 7);
                  }
                }
              }
              else
              {
                while ( v30 )
                {
                  if ( (int)SetPointerPositionForDisplaySource(v30, v27, a2, a4, 0) < 0 )
                  {
                    break;
                  }
                  v35 = (_QWORD *)*((_QWORD *)v30 + 7);
                  v30 = 0LL;
                  if ( v35 != v29 )
                  {
                    v30 = (struct DISPLAY_SOURCE *)(v35 - 7);
                  }
                }
              }
              if ( v21 )
              {
                DxgkReleaseSessionModeChangeLock();
              }
              goto LABEL_47;
            }
          }
          v42 = PsGetCurrentProcessSessionId(v24, v25, v18, v19);
          v20 = -1073741811;
          WdLogSingleEntry5(2LL, a2->VidPnSourceId, SHIDWORD(v10), (unsigned int)v10, v42, -1073741811LL);
          WdLogGlobalForLineNumber = 2099;
          v47 = PsGetCurrentProcessSessionId(v44, v43, v45, v46);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x%08I64x in session 0x%I64x, returning 0x%I64x.",
            a2->VidPnSourceId,
            SHIDWORD(v10),
            (unsigned int)v10,
            v47,
            -1073741811LL);
          goto LABEL_62;
        }
        WdLogSingleEntry1(4LL, v17);
        WdLogGlobalForLineNumber = 2085;
LABEL_62:
        if ( v21 )
        {
          DxgkReleaseSessionModeChangeLock();
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
        v41 = v60 == 0;
LABEL_54:
        if ( v41 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return v20;
        }
        goto LABEL_68;
      }
      v20 = -1073741811;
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
      v38 = -1073741811LL;
    }
    else
    {
      v38 = -1073741637LL;
      WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
      WdLogGlobalForLineNumber = 8852;
      v20 = -1073741637;
    }
    WdLogSingleEntry3(4LL, (__int64)this, a2->VidPnSourceId, v38);
    WdLogGlobalForLineNumber = 2054;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
    v41 = v60 == 0;
    goto LABEL_54;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v58);
  if ( v60 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v58);
  }
  return 3221225485LL;
}
