/*
 * XREFs of NtUserShellSetWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReserveSystemOperationDataSlot@WindowActions@@YA_NPEAUtagWND@@@Z
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     ?ShellSetWindowPosAsync@ShellWindowPos@@YAXPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     _IsTopLevelWindow
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     IAMThreadAccessGranted
 *     SetLastNtError
 *     UserSetLastError
 *     ValidateHwndIAM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdqd
 */

__int64 __fastcall NtUserShellSetWindowPos(
        __int64 a1,
        __int64 a2,
        volatile void *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v8; // r12
  char v10; // si
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  const struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // edi
  char v23; // bl
  __int64 v24; // rax
  int v25; // ecx
  char v26; // bl
  void *v27; // r9
  char v28; // bl
  __int64 UserSessionState; // rax
  int v30; // edx
  __int64 v31; // r8
  char v32; // bl
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r13
  char v38; // bl
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // r8
  char v42; // bl
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  char v47; // bl
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // edx
  __int64 v51; // r8
  char v52; // bl
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  char v56; // bl
  __int64 v57; // rax
  char v58; // bl
  __int64 v59; // rax
  int v60; // edx
  __int64 v61; // r8
  char v62; // bl
  __int64 v63; // rax
  struct tagWND *v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  char v67; // bl
  __int64 v68; // rax
  int v69; // edx
  __int64 v70; // r8
  char v71; // bl
  __int64 v72; // rax
  int v73; // ecx
  char v74; // bl
  __int64 v75; // rax
  char v76; // al
  char v77; // bl
  void *v78; // r9
  char v79; // r12
  __int64 v80; // rax
  char v81; // r12
  __int64 v82; // rax
  __int64 v83; // r8
  int v84; // edx
  __int64 v85; // r8
  char v86; // bl
  __int64 v87; // rax
  int v88; // edx
  __int64 v89; // r8
  char v90; // bl
  __int64 v91; // rax
  char v92; // bl
  __int64 v93; // rax
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v98; // [rsp+20h] [rbp-B8h]
  __int64 v99; // [rsp+28h] [rbp-B0h]
  __int64 v100; // [rsp+38h] [rbp-A0h]
  char v101; // [rsp+60h] [rbp-78h]
  char v102; // [rsp+61h] [rbp-77h]
  char v103; // [rsp+61h] [rbp-77h]
  int v104; // [rsp+64h] [rbp-74h]
  struct tagRECT v106; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v107[16]; // [rsp+A0h] [rbp-38h] BYREF

  v104 = a4;
  v8 = a2;
  v10 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v107, v11, v12, v13);
  v106 = 0LL;
  v14 = PtiCurrent();
  LOBYTE(v18) = IAMThreadAccessGranted(v14, v15, v16, v17);
  v22 = 0;
  if ( v18 )
  {
    if ( (a5 & 0xFFFFFFC0) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v21) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v26,
          v27,
          3u,
          4u,
          0x3Au,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a5);
      }
LABEL_19:
      v25 = 87;
      goto LABEL_10;
    }
    if ( a4 > 3 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v21);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v28,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0x3Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a4);
      }
      goto LABEL_19;
    }
    if ( (W32GetCurrentThreadDpiAwarenessContext(v20) & 0xF) != 2 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v30, v31);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v32,
          *(void **)(v33 + 70528),
          3u,
          4u,
          0x3Cu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      goto LABEL_9;
    }
    v34 = ValidateHwndIAM(a1);
    v37 = v34;
    if ( !v34 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v35, v36);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v38,
          *(void **)(v39 + 70528),
          3u,
          4u,
          0x3Du,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
      goto LABEL_19;
    }
    if ( !IsTopLevelWindow(v34) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v40, v41);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v42,
          *(void **)(v43 + 70528),
          3u,
          4u,
          0x3Eu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
      goto LABEL_19;
    }
    if ( *(struct tagTHREADINFO **)(v37 + 16) == PtiCurrent() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v48 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v44, v45);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v47,
          *(void **)(v48 + 70528),
          3u,
          4u,
          0x3Fu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
      goto LABEL_19;
    }
    if ( v8 )
    {
      v49 = ValidateHwndIAM(v8);
      if ( !v49 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v10 = 0;
        }
        v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v53 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v50, v51);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            v52,
            *(void **)(v53 + 70528),
            3u,
            4u,
            0x40u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
            v8);
        }
        goto LABEL_19;
      }
      v54 = *(_QWORD *)(v49 + 40);
      v44 = *(unsigned int *)(v54 + 236);
      v55 = *(_QWORD *)(v37 + 40);
      v45 = *(unsigned int *)(v55 + 236);
      if ( (_DWORD)v45 != (_DWORD)v44 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v10 = 0;
        }
        v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v57 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v44, v45);
          WPP_RECORDER_AND_TRACE_SF_qdqd(
            WPP_GLOBAL_Control->Logger,
            v10,
            v56,
            *(void **)(v57 + 70528),
            v98,
            v99,
            0x41u,
            v100);
        }
        goto LABEL_9;
      }
      if ( ((*(_BYTE *)(v54 + 24) ^ *(_BYTE *)(v55 + 24)) & 8) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v10 = 0;
        }
        v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v59 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v44, v45);
          WPP_RECORDER_AND_TRACE_SF_qdqd(
            WPP_GLOBAL_Control->Logger,
            v10,
            v58,
            *(void **)(v59 + 70528),
            v98,
            v99,
            0x42u,
            v100);
        }
        goto LABEL_19;
      }
    }
    if ( IsHungWindow((const struct tagTHREADINFO **)v37, v44, v45, v46) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v63 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v60, v61);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v62,
          *(void **)(v63 + 70528),
          3u,
          4u,
          0x43u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
    }
    else if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
           || (*(_DWORD *)(v37 + 384) & 0x10) == 0
           || WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v37, v64, v65, v66) )
    {
      if ( !IsGhostWindowClass((const struct tagWND *)v37, (__int64)v64, v65, v66) )
      {
        v73 = a5 & 0x10;
        if ( (a5 & 0x10) != 0 && v8 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v10 = 0;
          }
          v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v75 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v69, v70);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v10,
              v74,
              *(void **)(v75 + 70528),
              3u,
              4u,
              0x46u,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
          goto LABEL_19;
        }
        v76 = 0;
        v101 = 0;
        if ( a3 )
        {
          v106 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&v106, a3);
          v76 = 1;
          v101 = 1;
          v73 = a5 & 0x10;
        }
        if ( !v76 )
        {
          if ( (a5 & 0xC) != 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v10 = 0;
            }
            v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v78 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v69, v70) + 70528);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v10,
                v77,
                v78,
                3u,
                4u,
                0x48u,
                (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
                a5);
            }
            goto LABEL_19;
          }
          if ( v104 == 3 )
          {
            if ( v73 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v79 = 0;
              }
              v102 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v80 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v69, v70);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v79,
                  v102,
                  *(void **)(v80 + 70528),
                  4u,
                  4u,
                  0x49u,
                  (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
              }
            }
            else
            {
              if ( !v8 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || WPP_GLOBAL_Control->Level < 3u )
                {
                  v10 = 0;
                }
                v92 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v93 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v69, v70);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v10,
                    v92,
                    *(void **)(v93 + 70528),
                    3u,
                    4u,
                    0x4Bu,
                    (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
                }
                goto LABEL_19;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v81 = 0;
              }
              v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v81 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v82 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v69, v70);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v81,
                  v103,
                  *(void **)(v82 + 70528),
                  4u,
                  4u,
                  0x4Au,
                  (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v37 + 40) + 31LL) & 0x20) != 0 )
            {
              v104 = 0;
            }
            else if ( !IsArranged((const struct tagWND *)v37) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 3u )
              {
                v10 = 0;
              }
              v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v91 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v88, v89);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v10,
                  v90,
                  *(void **)(v91 + 70528),
                  3u,
                  4u,
                  0x4Cu,
                  (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
              }
              goto LABEL_19;
            }
            v8 = a2;
          }
        }
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (a5 & 0x10) != 0 && !RunForegroundAccessCheck(v37, 3, v83) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v10 = 0;
            }
            v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v87 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v84, v85);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v10,
                v86,
                *(void **)(v87 + 70528),
                3u,
                4u,
                0x4Du,
                (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
            }
            goto LABEL_93;
          }
          ShellWindowPos::ShellSetWindowPosAsync(
            v37,
            v8,
            (const struct tagRECT *)((unsigned __int64)&v106 & -(__int64)(v101 != 0)),
            v104,
            a5,
            a6);
        }
        else
        {
          v94 = ShellWindowPos::PositionWindowAsyncOld((struct tagTHREADINFO **)v37, v8, &v106, v104, a5, a6) - 2;
          if ( !v94 )
          {
            v25 = 14;
            goto LABEL_10;
          }
          if ( v94 == 1 )
          {
            goto LABEL_93;
          }
        }
        v22 = 1;
        goto LABEL_184;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v72 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v69, v70);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v71,
          *(void **)(v72 + 70528),
          3u,
          4u,
          0x45u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v68 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)v64, v65);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v67,
          *(void **)(v68 + 70528),
          3u,
          4u,
          0x44u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
    }
LABEL_93:
    v25 = 5023;
    goto LABEL_10;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v10 = 0;
  }
  v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v24 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v19, v21);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v23,
      *(void **)(v24 + 70528),
      3u,
      4u,
      0x39u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
  }
LABEL_9:
  v25 = 5;
LABEL_10:
  UserSetLastError(v25);
LABEL_184:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v107);
  UserSessionSwitchLeaveCrit(v96, v95);
  return v22;
}
