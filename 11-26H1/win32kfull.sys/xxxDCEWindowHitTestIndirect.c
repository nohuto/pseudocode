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
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  char v44; // r15
  int v45; // r13d
  const char *v46; // rdi
  __int64 v47; // rax
  struct tagTHREADINFO *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rdx
  char v51; // r15
  __int64 v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rdx
  bool v55; // di
  struct tagDCE_WINDOW_HIT_TEST_ARGS *v56; // r15
  int v57; // eax
  struct tagWND *v58; // r8
  const struct _D3DMATRIX *v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  int *v63; // rax
  LONG y; // ecx
  _BYTE *v65; // rdx
  __int64 v66; // rax
  char v67; // di
  __int64 v68; // rbx
  __int64 v69; // rax
  char v70; // di
  __int64 v71; // rbx
  __int64 v72; // rax
  ULONG_PTR *v73; // rcx
  char v74; // di
  __int64 v75; // rbx
  __int64 v76; // rax
  __int64 v77; // [rsp+28h] [rbp-69h]
  __int64 v78; // [rsp+28h] [rbp-69h]
  __int64 v79; // [rsp+30h] [rbp-61h]
  __int64 v80; // [rsp+30h] [rbp-61h]
  __int64 v81; // [rsp+38h] [rbp-59h]
  __int64 v82; // [rsp+38h] [rbp-59h]
  __int64 v83; // [rsp+40h] [rbp-51h]
  __int64 v84; // [rsp+40h] [rbp-51h]
  __int64 v85; // [rsp+48h] [rbp-49h]
  __int64 v86; // [rsp+50h] [rbp-41h]
  __int64 v87; // [rsp+58h] [rbp-39h]
  __int64 v88; // [rsp+60h] [rbp-31h]
  POINT pt; // [rsp+68h] [rbp-29h] BYREF
  struct tagWND *v90; // [rsp+70h] [rbp-21h]
  __int64 v91; // [rsp+78h] [rbp-19h]
  POINT v92; // [rsp+80h] [rbp-11h] BYREF
  __int64 v93; // [rsp+88h] [rbp-9h] BYREF
  int v94; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v95; // [rsp+94h] [rbp+3h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp+7h] BYREF
  ULONG_PTR v97[8]; // [rsp+A8h] [rbp+17h] BYREF
  char v98; // [rsp+F8h] [rbp+67h]

  v6 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1);
  v8 = *((unsigned int *)a4 + 8);
  v95 = CurrentThreadDpiAwarenessContext;
  v92 = a2;
  if ( (v8 & 2) != 0 )
  {
    LogicalToPhysicalDPIPoint((__int64)&v92, (__int64)&v92, CurrentThreadDpiAwarenessContext, 0LL);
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
      v92.x,
      v92.y,
      v12);
  }
  v14 = *((_QWORD *)v6 + 13);
  v15 = 0;
  v16 = 0;
  v91 = v14;
  v17 = 0LL;
  pt = v92;
  v18 = -2;
  v90 = 0LL;
  v98 = 0;
  while ( 1 )
  {
    if ( !v16 )
    {
      v55 = IsCompositionInputWindowForHitTest(v6, v14);
      if ( v55 )
      {
        v56 = a4;
        if ( (*((_DWORD *)a4 + 8) & 4) == 0 )
        {
          goto LABEL_110;
        }
        LOBYTE(v57) = IsMessageOnlyWindow((__int64)v6);
        if ( !v57 && (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) == 0 )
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
        v56 = a4;
      }
      if ( !(unsigned int)CoreWindowProp::IsComponent(v6, v54) && IsWindowCloaked(v6) )
      {
        goto LABEL_110;
      }
      if ( (*((_DWORD *)v56 + 8) & 2) != 0
        && IsTopLevelWindow((__int64)v6)
        && (((unsigned __int16)(v95 >> 8) ^ (unsigned __int16)(*(_DWORD *)(*((_QWORD *)v6 + 5) + 288LL) >> 8)) & 0x1FF) == 0 )
      {
        pt = a2;
        v58 = v6;
        v90 = v6;
      }
      else
      {
        v58 = v90;
      }
      if ( !v55 )
      {
        v59 = (const struct _D3DMATRIX *)*((_QWORD *)v6 + 27);
        if ( !v59 || v6 == v58 )
        {
          if ( !PtInRect((const RECT *)(*((_QWORD *)v6 + 5) + 88LL), pt) )
          {
            v16 = 3;
            goto LABEL_143;
          }
        }
        else if ( !DCEHitTestWindow(
                     (const struct tagRECT *)(*((_QWORD *)v6 + 5) + 88LL),
                     v59,
                     &pt,
                     *((const struct _SUBPIXELS **)v56 + 5)) )
        {
          goto LABEL_110;
        }
      }
      if ( !tagWND::PtOutsideClipRgnOrMaxClip(v6, &pt) )
      {
        v61 = *((_QWORD *)v6 + 5);
        if ( (*(_BYTE *)(v61 + 26) & 8) == 0 || (*(_DWORD *)(v61 + 232) & 2) != 0 || DCELayerHitTest(v6, pt) )
        {
          if ( !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v6, v60) || (*((_DWORD *)v56 + 8) & 1) == 0 )
          {
            if ( !v55 )
            {
              v62 = *((_QWORD *)v6 + 5);
              if ( (*(_BYTE *)(v62 + 31) & 0x20) == 0 )
              {
                if ( PtInRect((const RECT *)(v62 + 104), pt) )
                {
                  v17 = v90;
                  v14 = v91;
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
          if ( v55 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0xC0) != 0x40 )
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
    LODWORD(v93) = -2;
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
      v17 = v90;
LABEL_143:
      v14 = v91;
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
    v94 = 1;
    UserSessionSwitchLeaveCrit(v40, v39);
    DwmSyncHitTestQuery(
      v38,
      *(_QWORD *)v6,
      *(_DWORD *)a4,
      *(_QWORD *)&v92,
      *((_QWORD *)a4 + 1),
      LOWORD(pt.x) | (LOWORD(pt.y) << 16),
      -2,
      &v93,
      &v94);
    EnterCrit(1LL, 0LL);
    if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v41)
      || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v71 = *(_QWORD *)v6;
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v9,
          v70,
          *(void **)(v72 + 70528),
          3u,
          0xFu,
          0xDu,
          (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
          v71);
      }
      v73 = BugCheckParameter3;
      goto LABEL_171;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v15 = 1;
    }
    v43 = 0LL;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v44 = 0;
    }
    v45 = v94;
    v93 = (unsigned int)v93;
    if ( v15 || v44 )
    {
      v46 = "no";
      if ( !v94 )
      {
        v46 = "yes";
      }
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_ddds(
        WPP_GLOBAL_Control->Logger,
        v15,
        v44,
        *(void **)(v47 + 70528),
        v77,
        v79,
        v81,
        v83,
        pt.x,
        pt.y,
        v93,
        v46);
    }
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v43);
    v15 = 0;
    if ( v45 )
    {
      v18 = v93;
    }
    else
    {
LABEL_89:
      v48 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v48, (__int64)v6, (__int64 *)v97);
      v18 = xxxSendTransformableMessageTimeout(
              (_SLIST_HEADER **)v6,
              132LL,
              0LL,
              (void **)(LOWORD(pt.x) | (LOWORD(pt.y) << 16)),
              0,
              0,
              0LL,
              1,
              0);
      if ( !Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v97, v49)
        || (*(_BYTE *)(_HMPheFromObject((__int64)v6) + 25) & 1) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v9 = 0;
        }
        v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v75 = *(_QWORD *)v6;
          v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v9,
            v74,
            *(void **)(v76 + 70528),
            3u,
            0xFu,
            0xFu,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v75);
        }
        v73 = v97;
LABEL_171:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v73, v42);
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v15 = 1;
      }
      v50 = 0LL;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v51 = 0;
      }
      if ( v15 || v51 )
      {
        v52 = *(_QWORD *)v6;
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        HIDWORD(v87) = HIDWORD(v52);
        WPP_RECORDER_AND_TRACE_SF_ddqd(
          WPP_GLOBAL_Control->Logger,
          v15,
          v51,
          *(void **)(v53 + 70528),
          v78,
          v80,
          v82,
          v84);
      }
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v97, v50);
      v15 = 0;
    }
    v17 = v90;
    v14 = v91;
    if ( v18 == -1 )
    {
      v98 = 1;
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
      pt = v92;
      RestoreLogicalPoint(*((struct tagWND **)v6 + 13), &pt, a4);
      v14 = v91;
    }
    v23 = (struct tagWND *)*((_QWORD *)v6 + 11);
    v17 = 0LL;
    v90 = 0LL;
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
          LODWORD(v86) = v92.y;
          LODWORD(v85) = v92.x;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v9,
            v24,
            *(void **)(v25 + 70528),
            4u,
            0xFu,
            0x13u,
            (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
            v85,
            v86);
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
  if ( v98 )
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
  v63 = (int *)*((_QWORD *)v20 + 3);
  if ( v63 )
  {
    *v63 = v18;
    *((_BYTE *)v20 + 36) = 1;
  }
  y = pt.y;
  if ( pt != v92 )
  {
    y = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
    *((_BYTE *)v20 + 48) = 1;
    *((_QWORD *)v20 + 2) = y;
  }
  v65 = (_BYTE *)*((_QWORD *)v6 + 5);
  LOBYTE(y) = ~v65[25];
  if ( v18 == ((((unsigned __int8)v65[26] ^ (unsigned int)y) >> 6) & 1) + 16 && (v65[30] & 4) == 0 )
  {
    v66 = SizeBoxHwnd((__int64)v6);
    if ( v66 )
    {
      v6 = (struct tagWND *)v66;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v68 = *(_QWORD *)v6;
    v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v65);
    LODWORD(v88) = v18;
    LODWORD(v87) = pt.y;
    LODWORD(v86) = pt.x;
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v67,
      *(void **)(v69 + 70528),
      4u,
      0xFu,
      0x12u,
      (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
      v68,
      v86,
      v87,
      v88);
  }
  return *(HWND *)v6;
}
