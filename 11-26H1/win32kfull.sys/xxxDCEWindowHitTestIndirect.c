/*
 * XREFs of ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callers:
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     _IsTopLevelWindow
 *     DwmSyncHitTestQuery
 *     IsMessageOnlyWindow
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 *     SizeBoxHwnd
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddds
 *     WPP_RECORDER_AND_TRACE_SF_ddq
 *     WPP_RECORDER_AND_TRACE_SF_ddqd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     xxxSendTransformableMessageTimeout
 */

HWND __fastcall xxxDCEWindowHitTestIndirect(
        struct tagWND *a1,
        POINT a2,
        char a3,
        struct tagDCE_WINDOW_HIT_TEST_ARGS *a4)
{
  struct tagWND *v6; // rsi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v8; // rdx
  char v9; // r14
  char v10; // r12
  char v11; // r15
  __int64 v12; // rdi
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  char v15; // r12
  int v16; // edi
  struct tagWND *v17; // r8
  int v18; // r13d
  struct tagTHREADINFO *v19; // rax
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v20; // rdx
  char v21; // bl
  __int64 v22; // rax
  struct tagWND *v23; // rax
  char v24; // bl
  __int64 v25; // rax
  __int64 v27; // rdx
  char v28; // r15
  char v29; // di
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // r15
  char v33; // di
  __int64 v34; // rax
  struct tagTHREADINFO *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  void *v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  char v42; // r15
  int v43; // r13d
  const char *v44; // rdi
  __int64 v45; // rax
  struct tagTHREADINFO *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  char v49; // r15
  __int64 v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rdx
  bool v53; // di
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v54; // r15
  int v55; // eax
  struct tagWND *v56; // r8
  const struct _D3DMATRIX *v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  int *v61; // rax
  LONG y; // ecx
  _BYTE *v63; // rdx
  __int64 v64; // rax
  char v65; // di
  __int64 v66; // rbx
  __int64 v67; // rax
  char v68; // di
  __int64 v69; // rbx
  __int64 v70; // rax
  ULONG_PTR *v71; // rcx
  char v72; // di
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // [rsp+28h] [rbp-69h]
  __int64 v76; // [rsp+28h] [rbp-69h]
  __int64 v77; // [rsp+30h] [rbp-61h]
  __int64 v78; // [rsp+30h] [rbp-61h]
  __int64 v79; // [rsp+38h] [rbp-59h]
  __int64 v80; // [rsp+38h] [rbp-59h]
  __int64 v81; // [rsp+40h] [rbp-51h]
  __int64 v82; // [rsp+40h] [rbp-51h]
  __int64 v83; // [rsp+48h] [rbp-49h]
  __int64 v84; // [rsp+50h] [rbp-41h]
  __int64 v85; // [rsp+58h] [rbp-39h]
  __int64 v86; // [rsp+60h] [rbp-31h]
  POINT pt; // [rsp+68h] [rbp-29h] BYREF
  struct tagWND *v88; // [rsp+70h] [rbp-21h]
  __int64 v89; // [rsp+78h] [rbp-19h]
  struct tagPOINT v90; // [rsp+80h] [rbp-11h] BYREF
  __int64 v91; // [rsp+88h] [rbp-9h] BYREF
  int v92; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v93; // [rsp+94h] [rbp+3h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp+7h] BYREF
  ULONG_PTR v95[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v96; // [rsp+F8h] [rbp+67h]

  v6 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  v8 = *((unsigned int *)a4 + 8);
  v93 = CurrentThreadDpiAwarenessContext;
  v90 = a2;
  if ( (v8 & 2) != 0 )
  {
    LogicalToPhysicalDPIPoint((__int64)&v90, (__int64)&v90, CurrentThreadDpiAwarenessContext, 0LL);
  }
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v12 = *(_QWORD *)v6;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_ddq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      5u,
      0xFu,
      0xAu,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v90.x,
      v90.y,
      v12);
  }
  v14 = *((_QWORD *)v6 + 13);
  v15 = 0;
  v16 = 0;
  v89 = v14;
  v17 = 0LL;
  pt = v90;
  v18 = -2;
  v88 = 0LL;
  v96 = 0;
  while ( 1 )
  {
    if ( !v16 )
    {
      v53 = IsCompositionInputWindowForHitTest(v6, v14);
      if ( v53 )
      {
        v54 = a4;
        if ( (*((_DWORD *)a4 + 8) & 4) == 0 )
        {
          goto LABEL_110;
        }
        LOBYTE(v55) = IsMessageOnlyWindow((__int64)v6);
        if ( !v55 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
        {
          goto LABEL_110;
        }
      }
      else
      {
        if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
        {
          goto LABEL_110;
        }
        v54 = a4;
      }
      if ( !(unsigned int)CoreWindowProp::IsComponent(v6, v52) && IsWindowCloaked(v6) )
      {
        goto LABEL_110;
      }
      if ( (*((_DWORD *)v54 + 8) & 2) != 0
        && IsTopLevelWindow((__int64)v6)
        && (((unsigned __int16)(v93 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        pt = a2;
        v56 = v6;
        v88 = v6;
      }
      else
      {
        v56 = v88;
      }
      if ( !v53 )
      {
        v57 = (const struct _D3DMATRIX *)*((_QWORD *)v6 + 27);
        if ( !v57 || v6 == v56 )
        {
          if ( !PtInRect((const RECT *)(*((_QWORD *)v6 + 5) + 88LL), pt) )
          {
            v16 = 3;
            goto LABEL_143;
          }
        }
        else if ( !DCEHitTestWindow(
                     (const struct tagRECT *)(*((_QWORD *)v6 + 5) + 88LL),
                     v57,
                     &pt,
                     *((const struct _SUBPIXELS **)v54 + 5)) )
        {
          goto LABEL_110;
        }
      }
      if ( !tagWND::PtOutsideClipRgnOrMaxClip(v6, &pt) )
      {
        v59 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v59 + 26) & 8) == 0 || (*(_DWORD *)(v59 + 232) & 2) != 0 || DCELayerHitTest(v6, pt) )
        {
          if ( !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v6, v58) || (*((_DWORD *)v54 + 8) & 1) == 0 )
          {
            if ( !v53 )
            {
              v60 = *((_QWORD *)v6 + 5);
              if ( (*(_BYTE *)(v60 + 31) & 0x20) == 0 )
              {
                if ( PtInRect((const RECT *)(v60 + 104), pt) )
                {
                  v17 = v88;
                  v14 = v89;
                  if ( *((_QWORD *)v6 + 14) )
                  {
                    v6 = (struct tagWND *)*((_QWORD *)v6 + 14);
                    v16 = 0;
                  }
                  else
                  {
                    v16 = 2;
                  }
                  goto LABEL_144;
                }
              }
            }
            v16 = 1;
            goto LABEL_142;
          }
          if ( v53 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_59;
          }
        }
      }
LABEL_110:
      v16 = 3;
      goto LABEL_142;
    }
    if ( v16 != 1 && v16 != 2 )
    {
      break;
    }
    LODWORD(v91) = -2;
    if ( IsCompositionInputWindowForHitTest(v6, v14) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v28 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v29 = 0;
      }
      if ( v28 || v29 )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 70528),
          5u,
          0xFu,
          0xBu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
      goto LABEL_58;
    }
    if ( *((struct tagTHREADINFO **)v6 + 2) != PtiCurrent() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v32 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v33 = 0;
      }
      if ( v32 || v33 )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 70528),
          5u,
          0xFu,
          0xCu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
LABEL_58:
      v18 = 1;
LABEL_59:
      v16 = 4;
LABEL_142:
      v17 = v88;
LABEL_143:
      v14 = v89;
      goto LABEL_144;
    }
    if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)v6)
      || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 26LL) & 8) == 0
      || v16 == 2 )
    {
      goto LABEL_89;
    }
    v35 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v35, (__int64)v6, (__int64 *)BugCheckParameter3);
    v38 = (void *)ReferenceDwmApiPort(v37, v36);
    v92 = 1;
    UserSessionSwitchLeaveCrit();
    DwmSyncHitTestQuery(
      v38,
      *(_QWORD *)v6,
      *(_DWORD *)a4,
      *(_QWORD *)&v90,
      *((_QWORD *)a4 + 1),
      LOWORD(pt.x) | (LOWORD(pt.y) << 16),
      -2,
      &v91,
      &v92);
    EnterCrit(1LL, 0LL);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v39)
      || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v69 = *(_QWORD *)v6;
        v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v68,
          *(void **)(v70 + 70528),
          3u,
          0xFu,
          0xDu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
          v69);
      }
      v71 = BugCheckParameter3;
      goto LABEL_171;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v15 = 1;
    }
    v41 = 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    v43 = v92;
    v91 = (unsigned int)v91;
    if ( v15 || v42 )
    {
      v44 = "no";
      if ( !v92 )
      {
        v44 = "yes";
      }
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_ddds(
        WPP_GLOBAL_Control->Logger,
        v15,
        v42,
        *(void **)(v45 + 70528),
        v75,
        v77,
        v79,
        v81,
        pt.x,
        pt.y,
        v91,
        v44);
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v41);
    v15 = 0;
    if ( v43 )
    {
      v18 = v91;
    }
    else
    {
LABEL_89:
      v46 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v46, (__int64)v6, (__int64 *)v95);
      v18 = xxxSendTransformableMessageTimeout(v6, 0x84u, 0, 0, 0LL, 1, 0);
      if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v95, v47)
        || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v73 = *(_QWORD *)v6;
          v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v72,
            *(void **)(v74 + 70528),
            3u,
            0xFu,
            0xFu,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v73);
        }
        v71 = v95;
LABEL_171:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v71, v40);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v15 = 1;
      }
      v48 = 0LL;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v49 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v49 = 0;
      }
      if ( v15 || v49 )
      {
        v50 = *(_QWORD *)v6;
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        HIDWORD(v85) = HIDWORD(v50);
        WPP_RECORDER_AND_TRACE_SF_ddqd(
          WPP_GLOBAL_Control->Logger,
          v15,
          v49,
          *(void **)(v51 + 70528),
          v76,
          v78,
          v80,
          v82);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v95, v48);
      v15 = 0;
    }
    v17 = v88;
    v14 = v89;
    if ( v18 == -1 )
    {
      v96 = 1;
      v16 = 3;
      v18 = -2;
    }
    else
    {
      v16 = 4;
    }
LABEL_144:
    if ( v6 == (struct tagWND *)v14 )
    {
      goto LABEL_38;
    }
  }
  if ( v16 == 3 )
  {
    if ( *((_QWORD *)v6 + 27) || v6 == v17 )
    {
      pt = v90;
      RestoreLogicalPoint(*((struct tagWND **)v6 + 13), &pt, a4);
      v14 = v89;
    }
    v23 = (struct tagWND *)*((_QWORD *)v6 + 11);
    v17 = 0LL;
    v88 = 0LL;
    if ( v23 )
    {
      v16 = 0;
      v6 = v23;
      if ( *((_QWORD *)v23 + 13) == v14 && a3 )
      {
LABEL_38:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
          LODWORD(v84) = v90.y;
          LODWORD(v83) = v90.x;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v24,
            *(void **)(v25 + 70528),
            4u,
            0xFu,
            0x13u,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v83,
            v84);
        }
        return 0LL;
      }
    }
    else
    {
      v6 = (struct tagWND *)*((_QWORD *)v6 + 13);
      v16 = 2;
    }
    goto LABEL_144;
  }
  if ( v96 )
  {
    v19 = PtiCurrent();
    v20 = a4;
    if ( *((struct tagTHREADINFO **)v6 + 2) != v19 && (*((_DWORD *)a4 + 8) & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v21 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( v21 || v9 )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a4);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v9,
          *(void **)(v22 + 70528),
          5u,
          0xFu,
          0x11u,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
      return 0LL;
    }
  }
  else
  {
    v20 = a4;
  }
  v61 = (int *)*((_QWORD *)v20 + 3);
  if ( v61 )
  {
    *v61 = v18;
    *((_BYTE *)v20 + 36) = 1;
  }
  y = pt.y;
  if ( pt != v90 )
  {
    y = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
    *((_BYTE *)v20 + 48) = 1;
    *((_QWORD *)v20 + 2) = y;
  }
  v63 = (_BYTE *)*((_QWORD *)v6 + 5);
  LOBYTE(y) = ~v63[25];
  if ( v18 == ((((unsigned __int8)v63[26] ^ (unsigned int)y) >> 6) & 1) + 16 && (v63[30] & 4) == 0 )
  {
    v64 = SizeBoxHwnd((__int64)v6);
    if ( v64 )
    {
      v6 = (struct tagWND *)v64;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v66 = *(_QWORD *)v6;
    v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v63);
    LODWORD(v86) = v18;
    LODWORD(v85) = pt.y;
    LODWORD(v84) = pt.x;
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v65,
      *(void **)(v67 + 70528),
      4u,
      0xFu,
      0x12u,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v66,
      v84,
      v85,
      v86);
  }
  return *(HWND *)v6;
}
