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
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r15
  unsigned int WindowCompositedDpiContext; // eax
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  struct tagRECT v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // r10
  int v20; // ecx
  int WindowDpiLastNotify; // eax
  __int64 v22; // rax
  int DpiDependentMetric; // ebx
  __int64 v24; // rdx
  __int64 right; // r8
  int v26; // ecx
  int v27; // ecx
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  char v29; // al
  __int64 v30; // rbx
  void *v31; // r9
  const char *v32; // rax
  char v33; // al
  __int64 v34; // rax
  char v35; // al
  int v36; // ebx
  int v37; // edi
  int v38; // esi
  int v39; // r14d
  __int64 v40; // rax
  char v41; // al
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  WPP_TRACE_CONTROL_BLOCK *v45; // rdx
  bool v46; // al
  __int64 v47; // rbx
  __int64 v48; // rax
  char v49; // al
  char v50; // r12
  __int64 v51; // rax
  char v52; // al
  char v53; // r12
  int v54; // edi
  int v55; // ebx
  int v56; // esi
  int v57; // r14d
  __int64 v58; // rax
  int v59; // r12d
  int v60; // eax
  __int64 v61; // rdx
  char v62; // di
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r10
  char v67; // si
  char v68; // r14
  __int64 v69; // rbx
  __int64 v70; // rax
  char v71; // al
  int v72; // ebx
  int v73; // edi
  int v74; // esi
  int v75; // r14d
  __int64 v76; // rax
  char v77; // di
  __int64 v78; // rax
  char v79; // si
  char v80; // r14
  __int64 v81; // rbx
  __int64 UserSessionState; // rax
  char v83; // al
  int v84; // ebx
  int v85; // edi
  int v86; // esi
  int v87; // r14d
  __int64 v88; // rax
  char v89; // di
  __int64 v90; // rax
  __int64 v91; // [rsp+40h] [rbp-49h]
  __int64 v92; // [rsp+48h] [rbp-41h]
  __int64 v93; // [rsp+50h] [rbp-39h]
  __int64 v94; // [rsp+58h] [rbp-31h]
  __int64 v95; // [rsp+60h] [rbp-29h]
  __int64 v96; // [rsp+68h] [rbp-21h]
  char v97; // [rsp+70h] [rbp-19h]
  char v98; // [rsp+70h] [rbp-19h]
  char v99; // [rsp+70h] [rbp-19h]
  char v100; // [rsp+70h] [rbp-19h]
  char v101; // [rsp+71h] [rbp-18h]
  char v102; // [rsp+71h] [rbp-18h]
  char v103; // [rsp+71h] [rbp-18h]
  char v104; // [rsp+71h] [rbp-18h]
  char v105; // [rsp+71h] [rbp-18h]
  char v106; // [rsp+71h] [rbp-18h]
  char v107; // [rsp+71h] [rbp-18h]
  int v108; // [rsp+74h] [rbp-15h]
  int WindowBordersWithDpiAwareness; // [rsp+74h] [rbp-15h]
  int v110; // [rsp+74h] [rbp-15h]
  int v111; // [rsp+78h] [rbp-11h]
  struct tagRECT v112; // [rsp+80h] [rbp-9h] BYREF
  struct tagRECT v113; // [rsp+90h] [rbp+7h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+A0h] [rbp+17h] BYREF
  char v115; // [rsp+100h] [rbp+77h]
  char v116; // [rsp+100h] [rbp+77h]
  char v117; // [rsp+100h] [rbp+77h]
  char v118; // [rsp+100h] [rbp+77h]
  int v119; // [rsp+100h] [rbp+77h]
  char v120; // [rsp+100h] [rbp+77h]
  char v121; // [rsp+100h] [rbp+77h]

  v112 = 0LL;
  if ( (a3 & 0x23) != 0x23 || (result = DesktopRecalc::WindowHasPendingRecalc(a1, a2)) == 0 )
  {
    v7 = *(_QWORD *)(GetDispInfo(a1, a2) + 96);
    v12 = 1;
    if ( ***(_DWORD ***)(W32GetUserSessionState(v9, v8, v10, v11) + 58104) <= 1u )
    {
      goto LABEL_9;
    }
    WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
    GetScreenRectForDpi((__m128i *)&v113, (WindowCompositedDpiContext >> 8) & 0x1FF);
    if ( *(_DWORD *)a2 > v113.left
      || *((_DWORD *)a2 + 1) > v113.top
      || (result = LOBYTE(v113.right) - LOBYTE(v113.left), *((_DWORD *)a2 + 2) < v113.right - v113.left)
      || *((_DWORD *)a2 + 3) < v113.bottom - v113.top )
    {
      RECTFromSIZERECT(&v112, a2);
      v7 = MonitorFromRect((__int64)&v112, 1u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
LABEL_9:
      v14 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v14, v7, BugCheckParameter3);
      v113 = (struct tagRECT)*GetMonitorWorkRectForWindow((__m128i *)&v113, v7, a1);
      if ( !IsMaxedRect(&v113, a2) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
        {
          SetOrClrWF(0, a1, 0x340u, 1);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 0x40) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v79 = 0;
          }
          v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v81 = *(_QWORD *)a1;
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15, v16, 0LL);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v79,
              v80,
              *(void **)(UserSessionState + 70528),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v81);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (LOBYTE(v16) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v16) = 0;
          }
          v107 = v16;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v83 = 0;
          }
          v121 = v83;
          if ( (_BYTE)v16 || v83 )
          {
            v84 = *((_DWORD *)a2 + 3);
            v85 = *((_DWORD *)a2 + 2);
            v86 = *((_DWORD *)a2 + 1);
            v87 = *(_DWORD *)a2;
            v88 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v16, 0LL);
            LODWORD(v91) = v87;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v107,
              v121,
              *(void **)(v88 + 70528),
              5u,
              4u,
              0x20u,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v91,
              v86,
              v85 + v87,
              v84 + v86,
              v85,
              v84);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v89 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v12 = 0;
          }
          if ( v89 || v12 )
          {
            v90 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v16, 0LL);
            LODWORD(v96) = v113.bottom - v113.top;
            LODWORD(v95) = v113.right - v113.left;
            LODWORD(v94) = v113.bottom;
            LODWORD(v93) = v113.right;
            LODWORD(v92) = v113.top;
            LODWORD(v91) = v113.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v89,
              v12,
              *(void **)(v90 + 70528),
              5u,
              4u,
              0x21u,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v91,
              v92,
              v93,
              v94,
              v95,
              v96);
          }
        }
        SetOrClrWF(0, a1, 0x440u, 0);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      }
      v17 = (struct tagRECT)*GetMonitorRectForWindow((__m128i *)&v112, v7, a1);
      v18 = *((_QWORD *)a1 + 5);
      v112 = v17;
      if ( (*(_BYTE *)(v18 + 31) & 1) != 0 )
      {
        SetOrClrWF(1, a1, 0x340u, 1);
      }
      v19 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v19 + 31) & 1) == 0 || (((*(_BYTE *)(v19 + 30) & 0xC0) == 0xC0) & *(_BYTE *)(v19 + 30)) == 0 )
      {
        if ( !IsMaxedRect(&v112, a2) )
        {
          return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
        }
        if ( (*(_BYTE *)(v66 + 20) & 0x40) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v67 = 0;
          }
          v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v67 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v69 = *(_QWORD *)a1;
            v70 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v64, v65, 0LL);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v67,
              v68,
              *(void **)(v70 + 70528),
              4u,
              4u,
              0x1Cu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v69);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (LOBYTE(v65) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v65) = 0;
          }
          v106 = v65;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v71 = 0;
          }
          v120 = v71;
          if ( (_BYTE)v65 || v71 )
          {
            v72 = *((_DWORD *)a2 + 3);
            v73 = *((_DWORD *)a2 + 2);
            v74 = *((_DWORD *)a2 + 1);
            v75 = *(_DWORD *)a2;
            v76 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v65, 0LL);
            LODWORD(v91) = v75;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v106,
              v120,
              *(void **)(v76 + 70528),
              5u,
              4u,
              0x1Du,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v91,
              v74,
              v73 + v75,
              v72 + v74,
              v73,
              v72);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v77 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v77 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v12 = 0;
          }
          if ( v77 || v12 )
          {
            v78 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v65, 0LL);
            LODWORD(v96) = v112.bottom - v112.top;
            LODWORD(v95) = v112.right - v112.left;
            LODWORD(v94) = v112.bottom;
            LODWORD(v93) = v112.right;
            LODWORD(v92) = v112.top;
            LODWORD(v91) = v112.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v77,
              v12,
              *(void **)(v78 + 70528),
              5u,
              4u,
              0x1Eu,
              (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
              v91,
              v92,
              v93,
              v94,
              v95,
              v96);
          }
        }
LABEL_144:
        AddWFFULLSCREEN(a1);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      }
      v20 = *(_DWORD *)(v19 + 288) & 0xF;
      if ( v20 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v19 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v19 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v20
             && (v22 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v22 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
      }
      DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
      v108 = DpiDependentMetric;
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_DWORD *)a2 <= v112.left && *((_DWORD *)a2 + 2) + *(_DWORD *)a2 >= v112.right )
        {
          v27 = *((_DWORD *)a2 + 1);
          if ( v27 + DpiDependentMetric <= v112.top )
          {
            LOBYTE(v24) = 1;
            if ( *((_DWORD *)a2 + 3) + v27 >= v112.bottom )
            {
LABEL_34:
              v115 = v24;
              if ( (_BYTE)v24 == ((~*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 0x40) != 0) )
              {
                v28 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v29 = 0;
                }
                v97 = v29;
                v101 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v30 = *(_QWORD *)a1;
                  LOBYTE(v28) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v31 = *(void **)(W32GetUserSessionState(v28, v24, right, 0LL) + 70528);
                  v32 = "Setting";
                  if ( !v115 )
                  {
                    v32 = "Clearing";
                  }
                  WPP_RECORDER_AND_TRACE_SF_sq(
                    WPP_GLOBAL_Control->Logger,
                    v97,
                    v101,
                    v31,
                    4u,
                    4u,
                    0x14u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v32,
                    v30);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v24) = 0;
                }
                v102 = v24;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v33 = 0;
                }
                v98 = v33;
                if ( (_BYTE)v24 || v33 )
                {
                  v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, right, 0LL);
                  LODWORD(v91) = v108;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v102,
                    v98,
                    *(void **)(v34 + 70528),
                    5u,
                    4u,
                    0x15u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v91);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v24) = 0;
                }
                v99 = v24;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v35 = 0;
                }
                v103 = v35;
                if ( (_BYTE)v24 || v35 )
                {
                  v36 = *((_DWORD *)a2 + 3);
                  v37 = *((_DWORD *)a2 + 2);
                  v38 = *((_DWORD *)a2 + 1);
                  v39 = *(_DWORD *)a2;
                  v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, right, 0LL);
                  LODWORD(v92) = v38;
                  LODWORD(v91) = v39;
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v99,
                    v103,
                    *(void **)(v40 + 70528),
                    5u,
                    4u,
                    0x16u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v91,
                    v92,
                    v37 + v39,
                    v36 + v38,
                    v37,
                    v36);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v24) = 0;
                }
                v100 = v24;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v41 = 0;
                }
                v104 = v41;
                if ( (_BYTE)v24 || v41 )
                {
                  v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, right, 0LL);
                  LODWORD(v96) = v112.bottom - v112.top;
                  LODWORD(v95) = v112.right - v112.left;
                  LODWORD(v94) = v112.bottom;
                  LODWORD(v93) = v112.right;
                  LODWORD(v92) = v112.top;
                  LODWORD(v91) = v112.left;
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v100,
                    v104,
                    *(void **)(v42 + 70528),
                    5u,
                    4u,
                    0x17u,
                    (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                    v91,
                    v92,
                    v93,
                    v94,
                    v95,
                    v96);
                }
                LOBYTE(v24) = v115;
              }
              if ( !(_BYTE)v24 )
              {
                SetOrClrWF(0, a1, 0x440u, 0);
                if ( a4 )
                {
                  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, 0LL, 0, 0LL);
                  v45 = WPP_GLOBAL_Control;
                  v46 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v43 = WPP_GLOBAL_Control->Flags[0];
                    if ( (v43 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                    {
                      v46 = 1;
                    }
                  }
                  v116 = v46;
                  v105 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v47 = *(_QWORD *)a1;
                    LOBYTE(v43) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    v48 = W32GetUserSessionState(v43, WPP_GLOBAL_Control, 0LL, v44);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v116,
                      v105,
                      *(void **)(v48 + 70528),
                      4u,
                      4u,
                      0x18u,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v47);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v49 = 0;
                  }
                  v117 = v49;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v50 = 0;
                  }
                  if ( v49 || v50 )
                  {
                    v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v45, 0LL, v44);
                    LODWORD(v91) = WindowBordersWithDpiAwareness;
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v117,
                      v50,
                      *(void **)(v51 + 70528),
                      5u,
                      4u,
                      0x19u,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v91);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v52 = 0;
                  }
                  v118 = v52;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v53 = 0;
                  }
                  if ( v52 || v53 )
                  {
                    v54 = *((_DWORD *)a2 + 3);
                    v55 = *((_DWORD *)a2 + 2);
                    v56 = *((_DWORD *)a2 + 1);
                    v57 = *(_DWORD *)a2;
                    v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v45, 0LL, v44);
                    LODWORD(v96) = v54;
                    LODWORD(v95) = v55;
                    LODWORD(v94) = v54 + v56;
                    LODWORD(v93) = v55 + v57;
                    LODWORD(v92) = v56;
                    LODWORD(v91) = v57;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v118,
                      v53,
                      *(void **)(v58 + 70528),
                      5u,
                      4u,
                      0x1Au,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v91,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96);
                  }
                  v59 = v113.left - WindowBordersWithDpiAwareness;
                  v60 = v113.top - WindowBordersWithDpiAwareness;
                  *(_DWORD *)a2 = v113.left - WindowBordersWithDpiAwareness;
                  v119 = v60;
                  *((_DWORD *)a2 + 1) = v60;
                  v61 = (unsigned int)(2 * WindowBordersWithDpiAwareness - v113.top);
                  v111 = 2 * WindowBordersWithDpiAwareness - v113.left + v113.right;
                  *((_DWORD *)a2 + 2) = v111;
                  v110 = v61 + v113.bottom;
                  *((_DWORD *)a2 + 3) = v61 + v113.bottom;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v62 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v62 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v12 = 0;
                  }
                  if ( v62 || v12 )
                  {
                    v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v61, 0LL, v44);
                    LODWORD(v96) = v110;
                    LODWORD(v95) = v111;
                    LODWORD(v94) = v110 + v119;
                    LODWORD(v93) = v111 + v59;
                    LODWORD(v92) = v119;
                    LODWORD(v91) = v59;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v62,
                      v12,
                      *(void **)(v63 + 70528),
                      5u,
                      4u,
                      0x1Bu,
                      (GUID *)&WPP_39a22924bdc83e625ddd61d16d2915cf_Traceguids,
                      v91,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96);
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
        v24 = *(unsigned int *)a2;
        right = (unsigned int)v112.right;
        if ( (int)v24 + DpiDependentMetric <= v112.right && (int)v24 + *((_DWORD *)a2 + 2) >= v112.right )
        {
          v26 = *((_DWORD *)a2 + 1);
          if ( v26 + DpiDependentMetric <= v112.top && *((_DWORD *)a2 + 3) + v26 >= v112.bottom )
          {
            LOBYTE(v24) = 1;
            goto LABEL_34;
          }
        }
      }
      LOBYTE(v24) = 0;
      goto LABEL_34;
    }
  }
  return result;
}
