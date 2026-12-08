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
  const struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // edi
  char v18; // bl
  __int64 v19; // rax
  int v20; // ecx
  char v21; // bl
  void *v22; // r9
  char v23; // bl
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  char v26; // bl
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r13
  char v31; // bl
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // bl
  __int64 v35; // rax
  __int64 v36; // rdx
  char v37; // bl
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // bl
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // bl
  __int64 v46; // rax
  char v47; // bl
  __int64 v48; // rax
  __int64 v49; // rdx
  char v50; // bl
  __int64 v51; // rax
  struct tagWND *v52; // rdx
  char v53; // bl
  __int64 v54; // rax
  __int64 v55; // rdx
  char v56; // bl
  __int64 v57; // rax
  unsigned int v58; // ecx
  char v59; // bl
  __int64 v60; // rax
  char v61; // al
  char v62; // bl
  void *v63; // r9
  char v64; // r12
  __int64 v65; // rax
  char v66; // r12
  __int64 v67; // rax
  __int64 v68; // rdx
  char v69; // bl
  __int64 v70; // rax
  __int64 v71; // rdx
  char v72; // bl
  __int64 v73; // rax
  char v74; // bl
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v80; // [rsp+20h] [rbp-B8h]
  __int64 v81; // [rsp+28h] [rbp-B0h]
  __int64 v82; // [rsp+38h] [rbp-A0h]
  char v83; // [rsp+60h] [rbp-78h]
  char v84; // [rsp+61h] [rbp-77h]
  char v85; // [rsp+61h] [rbp-77h]
  unsigned int v86; // [rsp+64h] [rbp-74h]
  struct tagRECT v88; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v89[16]; // [rsp+A0h] [rbp-38h] BYREF

  v86 = a4;
  v8 = a2;
  v10 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v89, v11);
  v88 = 0LL;
  v12 = PtiCurrent();
  LOBYTE(v14) = IAMThreadAccessGranted(v12, v13);
  v17 = 0;
  if ( v14 )
  {
    if ( (a5 & 0xFFFFFFC0) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v15) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v21,
          v22,
          3u,
          4u,
          0x3Au,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a5);
      }
LABEL_19:
      v20 = 87;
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
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v23,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0x3Bu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a4);
      }
      goto LABEL_19;
    }
    if ( (W32GetCurrentThreadDpiAwarenessContext(v16) & 0xF) != 2 )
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
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v26,
          *(void **)(v27 + 70528),
          3u,
          4u,
          0x3Cu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      goto LABEL_9;
    }
    v28 = ValidateHwndIAM(a1);
    v30 = v28;
    if ( !v28 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v31,
          *(void **)(v32 + 70528),
          3u,
          4u,
          0x3Du,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
      goto LABEL_19;
    }
    if ( !IsTopLevelWindow(v28) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v34,
          *(void **)(v35 + 70528),
          3u,
          4u,
          0x3Eu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
      goto LABEL_19;
    }
    if ( *(struct tagTHREADINFO **)(v30 + 16) == PtiCurrent() )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v37,
          *(void **)(v38 + 70528),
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
      v39 = ValidateHwndIAM(v8);
      if ( !v39 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v10 = 0;
        }
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            v41,
            *(void **)(v42 + 70528),
            3u,
            4u,
            0x40u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
            v8);
        }
        goto LABEL_19;
      }
      v43 = *(_QWORD *)(v39 + 40);
      v36 = *(unsigned int *)(v43 + 236);
      v44 = *(_QWORD *)(v30 + 40);
      if ( *(_DWORD *)(v44 + 236) != (_DWORD)v36 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v10 = 0;
        }
        v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
          WPP_RECORDER_AND_TRACE_SF_qdqd(
            WPP_GLOBAL_Control->Logger,
            v10,
            v45,
            *(void **)(v46 + 70528),
            v80,
            v81,
            0x41u,
            v82);
        }
        goto LABEL_9;
      }
      if ( ((*(_BYTE *)(v43 + 24) ^ *(_BYTE *)(v44 + 24)) & 8) != 0 )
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
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v36);
          WPP_RECORDER_AND_TRACE_SF_qdqd(
            WPP_GLOBAL_Control->Logger,
            v10,
            v47,
            *(void **)(v48 + 70528),
            v80,
            v81,
            0x42u,
            v82);
        }
        goto LABEL_19;
      }
    }
    if ( IsHungWindow((const struct tagTHREADINFO **)v30, v36) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v49);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v50,
          *(void **)(v51 + 70528),
          3u,
          4u,
          0x43u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
    }
    else if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
           || (*(_DWORD *)(v30 + 384) & 0x10) == 0
           || WindowActions::ReserveSystemOperationDataSlot((WindowActions *)v30, v52) )
    {
      if ( !IsGhostWindowClass((const struct tagWND *)v30, (__int64)v52) )
      {
        v58 = a5 & 0x10;
        if ( (a5 & 0x10) != 0 && v8 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v10 = 0;
          }
          v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v10,
              v59,
              *(void **)(v60 + 70528),
              3u,
              4u,
              0x46u,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
          goto LABEL_19;
        }
        v61 = 0;
        v83 = 0;
        if ( a3 )
        {
          v88 = (struct tagRECT)*UmpDetail::ReadFromUser<tagRECT>(&v88, a3);
          v61 = 1;
          v83 = 1;
          v58 = a5 & 0x10;
        }
        if ( !v61 )
        {
          if ( (a5 & 0xC) != 0 )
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
              v63 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 70528);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v10,
                v62,
                v63,
                3u,
                4u,
                0x48u,
                (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
                a5);
            }
            goto LABEL_19;
          }
          if ( v86 == 3 )
          {
            if ( v58 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v64 = 0;
              }
              v84 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v64,
                  v84,
                  *(void **)(v65 + 70528),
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
                v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v10,
                    v74,
                    *(void **)(v75 + 70528),
                    3u,
                    4u,
                    0x4Bu,
                    (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
                }
                goto LABEL_19;
              }
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v66 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v66 = 0;
              }
              v85 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v66 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v66,
                  v85,
                  *(void **)(v67 + 70528),
                  4u,
                  4u,
                  0x4Au,
                  (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
              }
            }
            if ( (*(_BYTE *)(*(_QWORD *)(v30 + 40) + 31LL) & 0x20) != 0 )
            {
              v86 = 0;
            }
            else if ( !IsArranged((const struct tagWND *)v30) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 3u )
              {
                v10 = 0;
              }
              v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v71);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v10,
                  v72,
                  *(void **)(v73 + 70528),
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
          if ( (a5 & 0x10) != 0 && !RunForegroundAccessCheck(v30, 3LL) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v10 = 0;
            }
            v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v68);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v10,
                v69,
                *(void **)(v70 + 70528),
                3u,
                4u,
                0x4Du,
                (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
            }
            goto LABEL_93;
          }
          ShellWindowPos::ShellSetWindowPosAsync(
            v30,
            v8,
            (const struct tagRECT *)((unsigned __int64)&v88 & -(__int64)(v83 != 0)),
            v86,
            a5,
            a6);
        }
        else
        {
          v76 = ShellWindowPos::PositionWindowAsyncOld((struct tagTHREADINFO **)v30, v8, &v88, v86, a5, a6) - 2;
          if ( !v76 )
          {
            v20 = 14;
            goto LABEL_10;
          }
          if ( v76 == 1 )
          {
            goto LABEL_93;
          }
        }
        v17 = 1;
        goto LABEL_184;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v55);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v56,
          *(void **)(v57 + 70528),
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
      v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v53,
          *(void **)(v54 + 70528),
          3u,
          4u,
          0x44u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1);
      }
    }
LABEL_93:
    v20 = 5023;
    goto LABEL_10;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v10 = 0;
  }
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v18,
      *(void **)(v19 + 70528),
      3u,
      4u,
      0x39u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
  }
LABEL_9:
  v20 = 5;
LABEL_10:
  UserSetLastError(v20);
LABEL_184:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v89);
  UserSessionSwitchLeaveCrit(v78, v77);
  return v17;
}
