/*
 * XREFs of ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callers:
 *     EditionCommitMousePosAndMove
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHKPEAX_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RestoreMouseCursors@@YAXXZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     __security_check_cookie
 *     EditionPostRawMouseInputMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsRemoteConnection
 *     PhkFirstValid
 *     RawInputRequestedForMouse
 *     SetWakeBit
 *     TransitionCursorSuppressionState
 *     UsingPenCursors
 */

__int64 __fastcall xxxMoveEventAbsolute(
        int a1,
        int a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int64 a7,
        char a8,
        LARGE_INTEGER *a9)
{
  char v9; // r15
  unsigned int v10; // r12d
  LARGE_INTEGER PerformanceCounter; // rdi
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // edx
  __int64 v18; // r8
  __int64 *v19; // rax
  int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // ebx
  unsigned int v24; // r14d
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // edx
  __int64 v29; // r8
  __int64 UserSessionState; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  struct tagTHREADINFO *v34; // rdi
  __int64 v35; // rax
  __int64 v36; // r9
  _QWORD *v37; // rcx
  __int64 v38; // r8
  int v39; // ebx
  bool v40; // zf
  _QWORD *v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int v48; // ebx
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  const struct tagPOINT *v60; // r15
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  int v66; // edx
  int v67; // ecx
  __int64 v68; // r8
  int v69; // edx
  __int64 v70; // r8
  __int64 v71; // rax
  unsigned int y; // ebx
  unsigned int x; // edi
  CursorApiRouter *v74; // rsi
  int v75; // edx
  int v76; // ecx
  __int64 v77; // r8
  __int64 v78; // rax
  __int64 v79; // rdx
  int v80; // edx
  int v81; // ecx
  __int64 v82; // r8
  __int64 v83; // rax
  int v84; // edx
  int v85; // ecx
  __int64 v86; // r8
  int v87; // edx
  int v88; // ecx
  __int64 v89; // r8
  __int32 v90; // ebx
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  __int64 v94; // [rsp+20h] [rbp-A1h]
  __int64 Valid; // [rsp+50h] [rbp-71h]
  const char **v99; // [rsp+58h] [rbp-69h] BYREF
  _DWORD v100[2]; // [rsp+60h] [rbp-61h] BYREF
  void *v101; // [rsp+68h] [rbp-59h]
  int v102; // [rsp+70h] [rbp-51h] BYREF
  int v103; // [rsp+74h] [rbp-4Dh]
  void *v104; // [rsp+78h] [rbp-49h]
  __int64 v105; // [rsp+80h] [rbp-41h]
  __int64 v106; // [rsp+88h] [rbp-39h]
  _QWORD *v107; // [rsp+90h] [rbp-31h] BYREF
  __int64 v108; // [rsp+98h] [rbp-29h]
  int v109; // [rsp+A0h] [rbp-21h]
  __int64 v110; // [rsp+A4h] [rbp-1Dh]
  int v111; // [rsp+ACh] [rbp-15h]
  __int64 v112; // [rsp+B0h] [rbp-11h]

  v101 = a4;
  v9 = 1;
  v10 = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 19840);
  v16 = *(_DWORD *)(v15 + 712);
  v19 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v15, v17, v18) + 19840) + 496LL);
  v22 = *v19;
  v23 = (*(_DWORD *)(*v19 + 16) | v16) & 0x8000;
  if ( !a5 || !(unsigned int)RawInputRequestedForMouse(v22, v20, v21) )
  {
    v9 = 0;
  }
  v24 = 2;
  if ( v23 || v9 )
  {
    EnterCrit(1LL, 0LL);
    if ( v23 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v99, "LowLevelMouseMoveHook", 0LL);
      v102 = a1;
      v103 = a2;
      HIDWORD(v104) = (a8 & 1) != 0;
      v105 = a6;
      v106 = a3;
      LODWORD(v104) = 0;
      UserSessionState = W32GetUserSessionState(0, v28, v29);
      Valid = PhkFirstValid(*(_QWORD *)(UserSessionState + 19840), 14LL, v31, v32);
      if ( Valid )
      {
        a9[4] = PerformanceCounter;
        v34 = PtiCurrent();
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          LLHookDispatchUIPIState::Guard::Guard((__int64)&v107, (__int64)&v102);
          if ( (a8 & 1) != 0 && *(int *)(*((_QWORD *)v34 + 57) + 12LL) >= 0 )
          {
            LLHookDispatchUIPIState::SetInjector((__int64)v34 + 1600);
          }
          v35 = xxxCallHook2(Valid, 0LL, 512LL, (__int64)&v102, 1u);
          v37 = v107;
          v38 = 0LL;
          v39 = 0;
          v40 = v35 == 0;
          *v107 = v108;
          *((_DWORD *)v37 + 2) = v109;
          v41 = v107;
          *(_QWORD *)((char *)v107 + 12) = v110;
          *((_DWORD *)v41 + 5) = v111;
          v107[3] = v112;
        }
        else
        {
          v42 = *((_QWORD *)v34 + 199);
          *((_QWORD *)v34 + 199) = &v102;
          v43 = xxxCallHook2(Valid, 0LL, 512LL, (__int64)&v102, 1u);
          *((_QWORD *)v34 + 199) = v42;
          v39 = 0;
          v40 = v43 == 0;
        }
        LOBYTE(v39) = !v40;
        if ( (*(_DWORD *)(*((_QWORD *)v34 + 60) + 16LL) & *(_DWORD *)(*((_QWORD *)v34 + 60) + 4LL) & 0xFFFFFDFF) != 0 )
        {
          v44 = *(unsigned int *)(*((_QWORD *)v34 + 60) + 4LL);
          LODWORD(v44) = v44 & 0xFFFFFDFF;
          SetWakeBit((__int64)v34, v44, v38, v36);
        }
        a9[5] = KeQueryPerformanceCounter(0LL);
        if ( v39 )
        {
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v99, v33);
          UserSessionSwitchLeaveCrit(v46, v45);
          return 0LL;
        }
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v99, v33);
    }
    if ( v9 )
    {
      if ( (unsigned int)RawInputRequestedForMouse(v26, v25, v27) )
      {
        LODWORD(v107) = *(unsigned __int16 *)(a5 + 2);
        HIDWORD(v107) = *(_DWORD *)(a5 + 4);
        v108 = *(_QWORD *)(a5 + 8);
        v109 = *(_DWORD *)(a5 + 16);
        LODWORD(v110) = *(_DWORD *)(a5 + 20);
        v104 = v101;
        v103 = 0;
        v105 = 0LL;
        v102 = v101 != 0LL ? 2 : 0;
        if ( (unsigned int)EditionPostRawMouseInputMessage(0LL, a7, a6, (__int64)&v102, (struct tagRAWMOUSE *)&v107) )
        {
          v10 = 9;
          *(_WORD *)a5 = -1;
        }
      }
    }
    UserSessionSwitchLeaveCrit(v26, v25);
  }
  if ( (a8 & 2) != 0 )
  {
    v48 = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(v22, v20, v21) + 37516) == 2 )
    {
      EnterCrit(1LL, 0LL);
      if ( *(_DWORD *)(W32GetUserSessionState(v50, v49, v51) + 37516) == 2 )
      {
        TransitionCursorSuppressionState(8LL, 1LL, v54, v55);
      }
      UserSessionSwitchLeaveCrit(v53, v52);
    }
  }
  else
  {
    v48 = 1;
  }
  v56 = W32GetUserSessionState(v22, v20, v21);
  v60 = (const struct tagPOINT *)(v56 + 20352);
  *(_DWORD *)(v56 + 20352) = a1;
  *(_DWORD *)(v56 + 20356) = a2;
  if ( (a8 & 4) != 0 )
  {
    v58 = 0;
    if ( !a5 || (*(_BYTE *)(a5 + 2) & 1) != 0 )
    {
      v48 = 0;
    }
  }
  else
  {
    v48 = 2;
  }
  v61 = W32GetUserSessionState(v58, v57, v59);
  LODWORD(v94) = 0;
  CCursorClip::BoundPoint(*(_QWORD *)(v61 + 37408), (__int64)v100, (__int64)*v60, v48, v94, (__int64)v60);
  if ( v100[0] == 2 )
  {
    v10 |= 2u;
  }
  else
  {
    v65 = 1LL;
    if ( v100[0] == 1 )
    {
      v10 |= 4u;
    }
    if ( !v100[0] )
    {
      goto LABEL_41;
    }
  }
  SetMouseMoveBoundHitFlagsForMoveSize(v100[1]);
  v65 = 1LL;
LABEL_41:
  if ( (a8 & 0x10) == 0 )
  {
    v24 = (a8 & 1) != 0;
  }
  if ( (a8 & 2) != 0 )
  {
    if ( (unsigned int)UsingPenCursors(1LL, v62, v63, v64) )
    {
      RestoreMouseCursors(v67, v66, v68);
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v99, "MoveCursor", 0LL);
    EtwTraceGreMovePointerBegin(a6, (unsigned int)v60->x, (unsigned int)v60->y);
    a9[2] = KeQueryPerformanceCounter(0LL);
    v71 = W32GetUserSessionState((_DWORD)a9, v69, v70);
    y = v60->y;
    x = v60->x;
    v74 = *(CursorApiRouter **)(v71 + 37480);
    v78 = W32GetUserSessionState(v76, v75, v77);
    CursorApiRouter::MovePointer(v74, *(_QWORD *)(*(_QWORD *)(v78 + 58104) + 40LL), x, y, v24, v101, a7);
    a9[3] = KeQueryPerformanceCounter(0LL);
    EtwTraceGreMovePointerEnd(a6, (unsigned int)v60->x, (unsigned int)v60->y);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v99, v79);
    v83 = W32GetUserSessionState(v81, v80, v82);
    CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v83 + 37520), v60, 0);
  }
  if ( !IsRemoteConnection(v65, v62, v63, v64) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v85, v84, v86) + 17304) )
    {
      v90 = *(_DWORD *)(W32GetUserSessionState(v88, v87, v89) + 17304) + 2;
      _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v92, v91, v93) + 17308), v90);
    }
  }
  return v10;
}
