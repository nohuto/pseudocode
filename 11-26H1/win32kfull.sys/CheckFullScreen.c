/*
 * XREFs of CheckFullScreen
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?AddWFFULLSCREEN@@YAXPEAUtagWND@@@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?IsMaxedRect@@YAHPEAUtagRECT@@PEBUtagSIZERECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetMonitorRectForWindow
 *     GetMonitorWorkRectForWindow
 *     GetScreenRectForDpi
 *     GetWindowDpiLastNotify
 *     RECTFromSIZERECT
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sq
 */

char __fastcall CheckFullScreen(struct tagWND *a1, struct tagSIZERECT *a2, char a3, char a4)
{
  char result; // al
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // r15
  unsigned int WindowCompositedDpiContext; // eax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  struct tagRECT v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // r10
  int v17; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v19; // rax
  int DpiDependentMetric; // ebx
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // ecx
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // al
  __int64 v26; // rbx
  void *v27; // r9
  const char *v28; // rax
  char v29; // al
  __int64 v30; // rax
  char v31; // al
  int v32; // ebx
  int v33; // edi
  int v34; // esi
  int v35; // r14d
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // rax
  __int64 v39; // rcx
  WPP_TRACE_CONTROL_BLOCK *v40; // rdx
  bool v41; // al
  __int64 v42; // rbx
  __int64 v43; // rax
  char v44; // al
  char v45; // r12
  __int64 v46; // rax
  char v47; // al
  char v48; // r12
  int v49; // edi
  int v50; // ebx
  int v51; // esi
  int v52; // r14d
  __int64 v53; // rax
  int v54; // r12d
  int v55; // eax
  __int64 v56; // rdx
  char v57; // di
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r10
  char v61; // si
  char v62; // r14
  __int64 v63; // rbx
  __int64 v64; // rax
  char v65; // r8
  char v66; // al
  int v67; // ebx
  int v68; // edi
  int v69; // esi
  int v70; // r14d
  __int64 v71; // rax
  char v72; // di
  __int64 v73; // rax
  char v74; // si
  char v75; // r14
  __int64 v76; // rbx
  __int64 UserSessionState; // rax
  char v78; // r8
  char v79; // al
  int v80; // ebx
  int v81; // edi
  int v82; // esi
  int v83; // r14d
  __int64 v84; // rax
  char v85; // di
  __int64 v86; // rax
  __int64 v87; // [rsp+40h] [rbp-49h]
  __int64 v88; // [rsp+48h] [rbp-41h]
  __int64 v89; // [rsp+50h] [rbp-39h]
  __int64 v90; // [rsp+58h] [rbp-31h]
  __int64 v91; // [rsp+60h] [rbp-29h]
  __int64 v92; // [rsp+68h] [rbp-21h]
  char v93; // [rsp+70h] [rbp-19h]
  char v94; // [rsp+70h] [rbp-19h]
  char v95; // [rsp+70h] [rbp-19h]
  char v96; // [rsp+70h] [rbp-19h]
  char v97; // [rsp+71h] [rbp-18h]
  char v98; // [rsp+71h] [rbp-18h]
  char v99; // [rsp+71h] [rbp-18h]
  char v100; // [rsp+71h] [rbp-18h]
  char v101; // [rsp+71h] [rbp-18h]
  char v102; // [rsp+71h] [rbp-18h]
  char v103; // [rsp+71h] [rbp-18h]
  int v104; // [rsp+74h] [rbp-15h]
  int WindowBordersWithDpiAwareness; // [rsp+74h] [rbp-15h]
  int v106; // [rsp+74h] [rbp-15h]
  int v107; // [rsp+78h] [rbp-11h]
  struct tagRECT v108; // [rsp+80h] [rbp-9h] BYREF
  struct tagRECT v109; // [rsp+90h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+A0h] [rbp+17h] BYREF
  char v111; // [rsp+100h] [rbp+77h]
  char v112; // [rsp+100h] [rbp+77h]
  char v113; // [rsp+100h] [rbp+77h]
  char v114; // [rsp+100h] [rbp+77h]
  int v115; // [rsp+100h] [rbp+77h]
  char v116; // [rsp+100h] [rbp+77h]
  char v117; // [rsp+100h] [rbp+77h]

  v108 = 0LL;
  if ( (a3 & 0x23) != 0x23 || (result = DesktopRecalc::WindowHasPendingRecalc(a1, a2)) == 0 )
  {
    v7 = *(_QWORD *)(GetDispInfo(a1, a2) + 96);
    v10 = 1;
    if ( ***(_DWORD ***)(W32GetUserSessionState(v9, v8) + 58104) <= 1u )
    {
      goto LABEL_9;
    }
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
    GetScreenRectForDpi((__m128i *)&v109, (WindowCompositedDpiContext >> 8) & 0x1FF);
    if ( *(_DWORD *)a2 > v109.left
      || *((_DWORD *)a2 + 1) > v109.top
      || (result = LOBYTE(v109.right) - LOBYTE(v109.left), *((_DWORD *)a2 + 2) < v109.right - v109.left)
      || *((_DWORD *)a2 + 3) < v109.bottom - v109.top )
    {
      RECTFromSIZERECT(&v108, a2);
      v7 = MonitorFromRect((__int64)&v108, 1u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
LABEL_9:
      v12 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v12, v7, BugCheckParameter3);
      v109 = (struct tagRECT)*GetMonitorWorkRectForWindow((__m128i *)&v109, v7, a1);
      if ( !IsMaxedRect(&v109, a2) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
        {
          SetOrClrWF(0, a1, 0x340u, 1);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 0x40) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v74 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v74 = 0;
          }
          v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v74 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v76 = *(_QWORD *)a1;
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v13);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v74,
              v75,
              *(void **)(UserSessionState + 70528),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v76);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v78 = 0;
          }
          v103 = v78;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v79 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v79 = 0;
          }
          v117 = v79;
          if ( v78 || v79 )
          {
            v80 = *((_DWORD *)a2 + 3);
            v81 = *((_DWORD *)a2 + 2);
            v82 = *((_DWORD *)a2 + 1);
            v83 = *(_DWORD *)a2;
            v84 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v87) = v83;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v103,
              v117,
              *(void **)(v84 + 70528),
              5u,
              4u,
              0x20u,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v87,
              v82,
              v81 + v83,
              v80 + v82,
              v81,
              v80);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v85 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v10 = 0;
          }
          if ( v85 || v10 )
          {
            v86 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v92) = v109.bottom - v109.top;
            LODWORD(v91) = v109.right - v109.left;
            LODWORD(v90) = v109.bottom;
            LODWORD(v89) = v109.right;
            LODWORD(v88) = v109.top;
            LODWORD(v87) = v109.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v85,
              v10,
              *(void **)(v86 + 70528),
              5u,
              4u,
              0x21u,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v87,
              v88,
              v89,
              v90,
              v91,
              v92);
          }
        }
        SetOrClrWF(0, a1, 0x440u, 0);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      }
      v14 = (struct tagRECT)*GetMonitorRectForWindow((__m128i *)&v108, v7, a1);
      v15 = *((_QWORD *)a1 + 5);
      v108 = v14;
      if ( (*(_BYTE *)(v15 + 31) & 1) != 0 )
      {
        SetOrClrWF(1, a1, 0x340u, 1);
      }
      v16 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v16 + 31) & 1) == 0 || (((*(_BYTE *)(v16 + 30) & 0xC0) == 0xC0) & *(_BYTE *)(v16 + 30)) == 0 )
      {
        if ( !IsMaxedRect(&v108, a2) )
        {
          return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
        }
        if ( (*(_BYTE *)(v60 + 20) & 0x40) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v61 = 0;
          }
          v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v63 = *(_QWORD *)a1;
            v64 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v59);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v61,
              v62,
              *(void **)(v64 + 70528),
              4u,
              4u,
              0x1Cu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v63);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v65 = 0;
          }
          v102 = v65;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v66 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v66 = 0;
          }
          v116 = v66;
          if ( v65 || v66 )
          {
            v67 = *((_DWORD *)a2 + 3);
            v68 = *((_DWORD *)a2 + 2);
            v69 = *((_DWORD *)a2 + 1);
            v70 = *(_DWORD *)a2;
            v71 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v87) = v70;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v102,
              v116,
              *(void **)(v71 + 70528),
              5u,
              4u,
              0x1Du,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v87,
              v69,
              v68 + v70,
              v67 + v69,
              v68,
              v67);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v72 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v72 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v10 = 0;
          }
          if ( v72 || v10 )
          {
            v73 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v92) = v108.bottom - v108.top;
            LODWORD(v91) = v108.right - v108.left;
            LODWORD(v90) = v108.bottom;
            LODWORD(v89) = v108.right;
            LODWORD(v88) = v108.top;
            LODWORD(v87) = v108.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v72,
              v10,
              *(void **)(v73 + 70528),
              5u,
              4u,
              0x1Eu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v87,
              v88,
              v89,
              v90,
              v91,
              v92);
          }
        }
LABEL_144:
        AddWFFULLSCREEN(a1);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      }
      v17 = *(_DWORD *)(v16 + 288) & 0xF;
      if ( v17 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v16 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v16 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v17
             && (v19 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v19 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
      }
      DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
      v104 = DpiDependentMetric;
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_DWORD *)a2 <= v108.left && *((_DWORD *)a2 + 2) + *(_DWORD *)a2 >= v108.right )
        {
          v23 = *((_DWORD *)a2 + 1);
          if ( v23 + DpiDependentMetric <= v108.top )
          {
            LOBYTE(v21) = 1;
            if ( *((_DWORD *)a2 + 3) + v23 >= v108.bottom )
            {
LABEL_34:
              v111 = v21;
              if ( (_BYTE)v21 == ((~*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 0x40) != 0) )
              {
                v24 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v25 = 0;
                }
                v93 = v25;
                v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v26 = *(_QWORD *)a1;
                  LOBYTE(v24) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v27 = *(void **)(W32GetUserSessionState(v24, v21) + 70528);
                  v28 = "Setting";
                  if ( !v111 )
                  {
                    v28 = "Clearing";
                  }
                  WPP_RECORDER_AND_TRACE_SF_sq(
                    WPP_GLOBAL_Control->Logger,
                    v93,
                    v97,
                    v27,
                    4u,
                    4u,
                    0x14u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v28,
                    v26);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v21) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v21) = 0;
                }
                v98 = v21;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v29 = 0;
                }
                v94 = v29;
                if ( (_BYTE)v21 || v29 )
                {
                  v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
                  LODWORD(v87) = v104;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v98,
                    v94,
                    *(void **)(v30 + 70528),
                    5u,
                    4u,
                    0x15u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v87);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v21) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v21) = 0;
                }
                v95 = v21;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v31 = 0;
                }
                v99 = v31;
                if ( (_BYTE)v21 || v31 )
                {
                  v32 = *((_DWORD *)a2 + 3);
                  v33 = *((_DWORD *)a2 + 2);
                  v34 = *((_DWORD *)a2 + 1);
                  v35 = *(_DWORD *)a2;
                  v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
                  LODWORD(v88) = v34;
                  LODWORD(v87) = v35;
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v95,
                    v99,
                    *(void **)(v36 + 70528),
                    5u,
                    4u,
                    0x16u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v87,
                    v88,
                    v33 + v35,
                    v32 + v34,
                    v33,
                    v32);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v21) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v21) = 0;
                }
                v96 = v21;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v37 = 0;
                }
                v100 = v37;
                if ( (_BYTE)v21 || v37 )
                {
                  v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
                  LODWORD(v92) = v108.bottom - v108.top;
                  LODWORD(v91) = v108.right - v108.left;
                  LODWORD(v90) = v108.bottom;
                  LODWORD(v89) = v108.right;
                  LODWORD(v88) = v108.top;
                  LODWORD(v87) = v108.left;
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v96,
                    v100,
                    *(void **)(v38 + 70528),
                    5u,
                    4u,
                    0x17u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v87,
                    v88,
                    v89,
                    v90,
                    v91,
                    v92);
                }
                LOBYTE(v21) = v111;
              }
              if ( !(_BYTE)v21 )
              {
                SetOrClrWF(0, a1, 0x440u, 0);
                if ( a4 )
                {
                  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, 0LL, 0, 0);
                  v40 = WPP_GLOBAL_Control;
                  v41 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v39 = WPP_GLOBAL_Control->Flags[0];
                    if ( (v39 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                    {
                      v41 = 1;
                    }
                  }
                  v112 = v41;
                  v101 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v42 = *(_QWORD *)a1;
                    LOBYTE(v39) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    v43 = W32GetUserSessionState(v39, WPP_GLOBAL_Control);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v112,
                      v101,
                      *(void **)(v43 + 70528),
                      4u,
                      4u,
                      0x18u,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v42);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v44 = 0;
                  }
                  v113 = v44;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v45 = 0;
                  }
                  if ( v44 || v45 )
                  {
                    v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
                    LODWORD(v87) = WindowBordersWithDpiAwareness;
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v113,
                      v45,
                      *(void **)(v46 + 70528),
                      5u,
                      4u,
                      0x19u,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v87);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v47 = 0;
                  }
                  v114 = v47;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v48 = 0;
                  }
                  if ( v47 || v48 )
                  {
                    v49 = *((_DWORD *)a2 + 3);
                    v50 = *((_DWORD *)a2 + 2);
                    v51 = *((_DWORD *)a2 + 1);
                    v52 = *(_DWORD *)a2;
                    v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
                    LODWORD(v92) = v49;
                    LODWORD(v91) = v50;
                    LODWORD(v90) = v49 + v51;
                    LODWORD(v89) = v50 + v52;
                    LODWORD(v88) = v51;
                    LODWORD(v87) = v52;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v114,
                      v48,
                      *(void **)(v53 + 70528),
                      5u,
                      4u,
                      0x1Au,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v87,
                      v88,
                      v89,
                      v90,
                      v91,
                      v92);
                  }
                  v54 = v109.left - WindowBordersWithDpiAwareness;
                  v55 = v109.top - WindowBordersWithDpiAwareness;
                  *(_DWORD *)a2 = v109.left - WindowBordersWithDpiAwareness;
                  v115 = v55;
                  *((_DWORD *)a2 + 1) = v55;
                  v56 = (unsigned int)(2 * WindowBordersWithDpiAwareness - v109.top);
                  v107 = 2 * WindowBordersWithDpiAwareness - v109.left + v109.right;
                  *((_DWORD *)a2 + 2) = v107;
                  v106 = v56 + v109.bottom;
                  *((_DWORD *)a2 + 3) = v56 + v109.bottom;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v57 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v10 = 0;
                  }
                  if ( v57 || v10 )
                  {
                    v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v56);
                    LODWORD(v92) = v106;
                    LODWORD(v91) = v107;
                    LODWORD(v90) = v106 + v115;
                    LODWORD(v89) = v107 + v54;
                    LODWORD(v88) = v115;
                    LODWORD(v87) = v54;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v57,
                      v10,
                      *(void **)(v58 + 70528),
                      5u,
                      4u,
                      0x1Bu,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v87,
                      v88,
                      v89,
                      v90,
                      v91,
                      v92);
                  }
                }
                return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
              }
              goto LABEL_144;
            }
          }
        }
      }
      else
      {
        v21 = *(unsigned int *)a2;
        if ( (int)v21 + DpiDependentMetric <= v108.right && (int)v21 + *((_DWORD *)a2 + 2) >= v108.right )
        {
          v22 = *((_DWORD *)a2 + 1);
          if ( v22 + DpiDependentMetric <= v108.top && *((_DWORD *)a2 + 3) + v22 >= v108.bottom )
          {
            LOBYTE(v21) = 1;
            goto LABEL_34;
          }
        }
      }
      LOBYTE(v21) = 0;
      goto LABEL_34;
    }
  }
  return result;
}
