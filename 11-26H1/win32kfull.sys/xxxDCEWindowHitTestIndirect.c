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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // r14
  char v12; // r12
  char v13; // r15
  __int64 v14; // rdi
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  char v17; // r12
  int v18; // edi
  __int64 v19; // r8
  int v20; // r13d
  struct tagTHREADINFO *v21; // rax
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v22; // rdx
  char v23; // bl
  __int64 v24; // rax
  struct tagWND *v25; // rax
  char v26; // bl
  __int64 v27; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  char v31; // r15
  char v32; // di
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // r15
  char v37; // di
  __int64 v38; // rax
  struct tagTHREADINFO *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  void *v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  char v48; // r15
  int v49; // r13d
  const char *v50; // rdi
  __int64 v51; // rax
  struct tagTHREADINFO *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  char v57; // r15
  __int64 v58; // rdi
  __int64 v59; // rax
  __int64 v60; // rdx
  bool v61; // di
  __int64 v62; // r8
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v63; // r15
  int v64; // eax
  struct tagWND *v65; // r8
  const struct _D3DMATRIX *v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // rcx
  int *v71; // rax
  LONG y; // ecx
  _BYTE *v73; // rdx
  __int64 v74; // rax
  char v75; // di
  __int64 v76; // rbx
  __int64 v77; // rax
  char v78; // di
  __int64 v79; // rbx
  __int64 v80; // rax
  ULONG_PTR *v81; // rcx
  char v82; // di
  __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // [rsp+28h] [rbp-69h]
  __int64 v86; // [rsp+28h] [rbp-69h]
  __int64 v87; // [rsp+30h] [rbp-61h]
  __int64 v88; // [rsp+30h] [rbp-61h]
  __int64 v89; // [rsp+38h] [rbp-59h]
  __int64 v90; // [rsp+38h] [rbp-59h]
  __int64 v91; // [rsp+40h] [rbp-51h]
  __int64 v92; // [rsp+40h] [rbp-51h]
  __int64 v93; // [rsp+48h] [rbp-49h]
  __int64 v94; // [rsp+50h] [rbp-41h]
  __int64 v95; // [rsp+58h] [rbp-39h]
  __int64 v96; // [rsp+60h] [rbp-31h]
  POINT pt; // [rsp+68h] [rbp-29h] BYREF
  struct tagWND *v98; // [rsp+70h] [rbp-21h]
  __int64 v99; // [rsp+78h] [rbp-19h]
  struct tagPOINT v100; // [rsp+80h] [rbp-11h] BYREF
  __int64 v101; // [rsp+88h] [rbp-9h] BYREF
  int v102; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v103; // [rsp+94h] [rbp+3h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp+7h] BYREF
  ULONG_PTR v105[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v106; // [rsp+F8h] [rbp+67h]

  v6 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  v10 = *((unsigned int *)a4 + 8);
  v103 = CurrentThreadDpiAwarenessContext;
  v100 = a2;
  if ( (v10 & 2) != 0 )
  {
    LogicalToPhysicalDPIPoint((__int64)&v100, (__int64)&v100, CurrentThreadDpiAwarenessContext, 0LL);
  }
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    v14 = *(_QWORD *)v6;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8, v9);
    WPP_RECORDER_AND_TRACE_SF_ddq(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 70528),
      5u,
      0xFu,
      0xAu,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v100.x,
      v100.y,
      v14);
  }
  v16 = *((_QWORD *)v6 + 13);
  v17 = 0;
  v18 = 0;
  v99 = v16;
  v19 = 0LL;
  pt = v100;
  v20 = -2;
  v98 = 0LL;
  v106 = 0;
  while ( 1 )
  {
    if ( !v18 )
    {
      v61 = IsCompositionInputWindowForHitTest(v6, v16, v19, v9);
      if ( v61 )
      {
        v63 = a4;
        if ( (*((_DWORD *)a4 + 8) & 4) == 0 )
        {
          goto LABEL_110;
        }
        LOBYTE(v64) = IsMessageOnlyWindow((__int64)v6);
        if ( !v64 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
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
        v63 = a4;
      }
      if ( !(unsigned int)CoreWindowProp::IsComponent(v6, v60, v62, v9) && IsWindowCloaked(v6) )
      {
        goto LABEL_110;
      }
      if ( (*((_DWORD *)v63 + 8) & 2) != 0
        && IsTopLevelWindow((__int64)v6)
        && (((unsigned __int16)(v103 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        pt = a2;
        v65 = v6;
        v98 = v6;
      }
      else
      {
        v65 = v98;
      }
      if ( !v61 )
      {
        v66 = (const struct _D3DMATRIX *)*((_QWORD *)v6 + 27);
        if ( !v66 || v6 == v65 )
        {
          if ( !PtInRect((const RECT *)(*((_QWORD *)v6 + 5) + 88LL), pt) )
          {
            v18 = 3;
            goto LABEL_143;
          }
        }
        else if ( !DCEHitTestWindow(
                     (const struct tagRECT *)(*((_QWORD *)v6 + 5) + 88LL),
                     v66,
                     &pt,
                     *((const struct _SUBPIXELS **)v63 + 5)) )
        {
          goto LABEL_110;
        }
      }
      if ( !tagWND::PtOutsideClipRgnOrMaxClip(v6, &pt) )
      {
        v69 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v69 + 26) & 8) == 0 || (*(_DWORD *)(v69 + 232) & 2) != 0 || DCELayerHitTest(v6, pt) )
        {
          if ( !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v6, v67, v68, v9)
            || (*((_DWORD *)v63 + 8) & 1) == 0 )
          {
            if ( !v61 )
            {
              v70 = *((_QWORD *)v6 + 5);
              if ( (*(_BYTE *)(v70 + 31) & 0x20) == 0 )
              {
                if ( PtInRect((const RECT *)(v70 + 104), pt) )
                {
                  v19 = (__int64)v98;
                  v16 = v99;
                  if ( *((_QWORD *)v6 + 14) )
                  {
                    v6 = (struct tagWND *)*((_QWORD *)v6 + 14);
                    v18 = 0;
                  }
                  else
                  {
                    v18 = 2;
                  }
                  goto LABEL_144;
                }
              }
            }
            v18 = 1;
            goto LABEL_142;
          }
          if ( v61 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_59;
          }
        }
      }
LABEL_110:
      v18 = 3;
      goto LABEL_142;
    }
    if ( v18 != 1 && v18 != 2 )
    {
      break;
    }
    LODWORD(v101) = -2;
    if ( IsCompositionInputWindowForHitTest(v6, v16, v19, v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v32 = 0;
      }
      if ( v31 || v32 )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 70528),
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
        || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v36 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v37 = 0;
      }
      if ( v36 || v37 )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v35, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v36,
          v37,
          *(void **)(v38 + 70528),
          5u,
          0xFu,
          0xCu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids);
      }
LABEL_58:
      v20 = 1;
LABEL_59:
      v18 = 4;
LABEL_142:
      v19 = (__int64)v98;
LABEL_143:
      v16 = v99;
      goto LABEL_144;
    }
    if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)v6)
      || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 26LL) & 8) == 0
      || v18 == 2 )
    {
      goto LABEL_89;
    }
    v39 = PtiCurrent();
    Win32HM_LockIntoThread<1>((__int64)v39, (__int64)v6, (__int64 *)BugCheckParameter3);
    v42 = (void *)ReferenceDwmApiPort(v41, v40);
    v102 = 1;
    UserSessionSwitchLeaveCrit();
    DwmSyncHitTestQuery(
      v42,
      *(_QWORD *)v6,
      *(_DWORD *)a4,
      *(_QWORD *)&v100,
      *((_QWORD *)a4 + 1),
      LOWORD(pt.x) | (LOWORD(pt.y) << 16),
      -2,
      &v101,
      &v102);
    EnterCrit(1LL, 0LL);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v43)
      || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v11 = 0;
      }
      v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v79 = *(_QWORD *)v6;
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45, v46);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v78,
          *(void **)(v80 + 70528),
          3u,
          0xFu,
          0xDu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
          v79);
      }
      v81 = BugCheckParameter3;
      goto LABEL_171;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v17 = 1;
    }
    v47 = 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v48 = 0;
    }
    v49 = v102;
    v101 = (unsigned int)v101;
    if ( v17 || v48 )
    {
      v50 = "no";
      if ( !v102 )
      {
        v50 = "yes";
      }
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v45, v46);
      WPP_RECORDER_AND_TRACE_SF_ddds(
        WPP_GLOBAL_Control->Logger,
        v17,
        v48,
        *(void **)(v51 + 70528),
        v85,
        v87,
        v89,
        v91,
        pt.x,
        pt.y,
        v101,
        v50);
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v47);
    v17 = 0;
    if ( v49 )
    {
      v20 = v101;
    }
    else
    {
LABEL_89:
      v52 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v52, (__int64)v6, (__int64 *)v105);
      v20 = xxxSendTransformableMessageTimeout(v6, 0x84u, 0, 0, 0LL, 1, 0);
      if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v105, v53)
        || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v11 = 0;
        }
        v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v83 = *(_QWORD *)v6;
          v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v54, v55);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v11,
            v82,
            *(void **)(v84 + 70528),
            3u,
            0xFu,
            0xFu,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v83);
        }
        v81 = v105;
LABEL_171:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v81, v44);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v17 = 1;
      }
      v56 = 0LL;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v57 = 0;
      }
      if ( v17 || v57 )
      {
        v58 = *(_QWORD *)v6;
        v59 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v54, v55);
        HIDWORD(v95) = HIDWORD(v58);
        WPP_RECORDER_AND_TRACE_SF_ddqd(
          WPP_GLOBAL_Control->Logger,
          v17,
          v57,
          *(void **)(v59 + 70528),
          v86,
          v88,
          v90,
          v92);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v105, v56);
      v17 = 0;
    }
    v19 = (__int64)v98;
    v16 = v99;
    if ( v20 == -1 )
    {
      v106 = 1;
      v18 = 3;
      v20 = -2;
    }
    else
    {
      v18 = 4;
    }
LABEL_144:
    if ( v6 == (struct tagWND *)v16 )
    {
      goto LABEL_38;
    }
  }
  if ( v18 == 3 )
  {
    if ( *((_QWORD *)v6 + 27) || v6 == (struct tagWND *)v19 )
    {
      pt = v100;
      RestoreLogicalPoint(*((struct tagWND **)v6 + 13), &pt, a4);
      v16 = v99;
    }
    v25 = (struct tagWND *)*((_QWORD *)v6 + 11);
    v19 = 0LL;
    v98 = 0LL;
    if ( v25 )
    {
      v18 = 0;
      v6 = v25;
      if ( *((_QWORD *)v25 + 13) == v16 && a3 )
      {
LABEL_38:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v11 = 0;
        }
        v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v19, v9);
          LODWORD(v94) = v100.y;
          LODWORD(v93) = v100.x;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v11,
            v26,
            *(void **)(v27 + 70528),
            4u,
            0xFu,
            0x13u,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v93,
            v94);
        }
        return 0LL;
      }
    }
    else
    {
      v6 = (struct tagWND *)*((_QWORD *)v6 + 13);
      v18 = 2;
    }
    goto LABEL_144;
  }
  if ( v106 )
  {
    v21 = PtiCurrent();
    v22 = a4;
    if ( *((struct tagTHREADINFO **)v6 + 2) != v21 && (*((_DWORD *)a4 + 8) & 8) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v23 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v11 = 0;
      }
      if ( v23 || v11 )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, a4, v19, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v11,
          *(void **)(v24 + 70528),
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
    v22 = a4;
  }
  v71 = (int *)*((_QWORD *)v22 + 3);
  if ( v71 )
  {
    *v71 = v20;
    *((_BYTE *)v22 + 36) = 1;
  }
  y = pt.y;
  if ( pt != v100 )
  {
    y = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
    *((_BYTE *)v22 + 48) = 1;
    *((_QWORD *)v22 + 2) = y;
  }
  v73 = (_BYTE *)*((_QWORD *)v6 + 5);
  LOBYTE(y) = ~v73[25];
  if ( v20 == ((((unsigned __int8)v73[26] ^ (unsigned int)y) >> 6) & 1) + 16 && (v73[30] & 4) == 0 )
  {
    v74 = SizeBoxHwnd((__int64)v6);
    if ( v74 )
    {
      v6 = (struct tagWND *)v74;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v76 = *(_QWORD *)v6;
    v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v73, v19, v9);
    LODWORD(v96) = v20;
    LODWORD(v95) = pt.y;
    LODWORD(v94) = pt.x;
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v75,
      *(void **)(v77 + 70528),
      4u,
      0xFu,
      0x12u,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v76,
      v94,
      v95,
      v96);
  }
  return *(HWND *)v6;
}
