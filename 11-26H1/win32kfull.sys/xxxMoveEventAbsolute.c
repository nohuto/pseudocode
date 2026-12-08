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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  unsigned int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  struct tagTHREADINFO *v27; // rdi
  __int64 v28; // rax
  _QWORD *v29; // rcx
  int v30; // ebx
  bool v31; // zf
  _QWORD *v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  const struct tagPOINT *v47; // r15
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rax
  unsigned int y; // ebx
  unsigned int x; // edi
  CursorApiRouter *v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int32 v69; // ebx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // [rsp+20h] [rbp-A1h]
  __int64 Valid; // [rsp+50h] [rbp-71h]
  const char **v77; // [rsp+58h] [rbp-69h] BYREF
  _DWORD v78[2]; // [rsp+60h] [rbp-61h] BYREF
  void *v79; // [rsp+68h] [rbp-59h]
  int v80; // [rsp+70h] [rbp-51h] BYREF
  int v81; // [rsp+74h] [rbp-4Dh]
  void *v82; // [rsp+78h] [rbp-49h]
  __int64 v83; // [rsp+80h] [rbp-41h]
  __int64 v84; // [rsp+88h] [rbp-39h]
  _QWORD *v85; // [rsp+90h] [rbp-31h] BYREF
  __int64 v86; // [rsp+98h] [rbp-29h]
  int v87; // [rsp+A0h] [rbp-21h]
  __int64 v88; // [rsp+A4h] [rbp-1Dh]
  int v89; // [rsp+ACh] [rbp-15h]
  __int64 v90; // [rsp+B0h] [rbp-11h]

  v79 = a4;
  v9 = 1;
  v10 = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 19840);
  v15 = *(_DWORD *)(v14 + 712);
  v17 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v14, v16) + 19840) + 496LL);
  v19 = *v17;
  v20 = (*(_DWORD *)(*v17 + 16) | v15) & 0x8000;
  if ( !a5 || !(unsigned int)RawInputRequestedForMouse(v19, v18) )
  {
    v9 = 0;
  }
  v21 = 2;
  if ( v20 || v9 )
  {
    EnterCrit(1LL, 0LL);
    if ( v20 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v77, "LowLevelMouseMoveHook", 0LL);
      v80 = a1;
      v81 = a2;
      HIDWORD(v82) = (a8 & 1) != 0;
      v83 = a6;
      v84 = a3;
      LODWORD(v82) = 0;
      UserSessionState = W32GetUserSessionState(0LL, v24);
      Valid = PhkFirstValid(*(_QWORD *)(UserSessionState + 19840), 14LL);
      if ( Valid )
      {
        a9[4] = PerformanceCounter;
        v27 = PtiCurrent();
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          LLHookDispatchUIPIState::Guard::Guard((__int64)&v85, (__int64)&v80);
          if ( (a8 & 1) != 0 && *(int *)(*((_QWORD *)v27 + 57) + 12LL) >= 0 )
          {
            LLHookDispatchUIPIState::SetInjector((__int64)v27 + 1600);
          }
          v28 = xxxCallHook2(Valid, 0LL, 512LL, (__int64)&v80, 1);
          v29 = v85;
          v30 = 0;
          v31 = v28 == 0;
          *v85 = v86;
          *((_DWORD *)v29 + 2) = v87;
          v32 = v85;
          *(_QWORD *)((char *)v85 + 12) = v88;
          *((_DWORD *)v32 + 5) = v89;
          v85[3] = v90;
        }
        else
        {
          v33 = *((_QWORD *)v27 + 199);
          *((_QWORD *)v27 + 199) = &v80;
          v34 = xxxCallHook2(Valid, 0LL, 512LL, (__int64)&v80, 1);
          *((_QWORD *)v27 + 199) = v33;
          v30 = 0;
          v31 = v34 == 0;
        }
        LOBYTE(v30) = !v31;
        if ( (*(_DWORD *)(*((_QWORD *)v27 + 60) + 16LL) & *(_DWORD *)(*((_QWORD *)v27 + 60) + 4LL) & 0xFFFFFDFF) != 0 )
        {
          v35 = *(unsigned int *)(*((_QWORD *)v27 + 60) + 4LL);
          LODWORD(v35) = v35 & 0xFFFFFDFF;
          SetWakeBit((__int64)v27, v35);
        }
        a9[5] = KeQueryPerformanceCounter(0LL);
        if ( v30 )
        {
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v77, v26);
          UserSessionSwitchLeaveCrit(v37, v36);
          return 0LL;
        }
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v77, v26);
    }
    if ( v9 )
    {
      if ( (unsigned int)RawInputRequestedForMouse(v23, v22) )
      {
        LODWORD(v85) = *(unsigned __int16 *)(a5 + 2);
        HIDWORD(v85) = *(_DWORD *)(a5 + 4);
        v86 = *(_QWORD *)(a5 + 8);
        v87 = *(_DWORD *)(a5 + 16);
        LODWORD(v88) = *(_DWORD *)(a5 + 20);
        v82 = v79;
        v81 = 0;
        v83 = 0LL;
        v80 = v79 != 0LL ? 2 : 0;
        if ( (unsigned int)EditionPostRawMouseInputMessage(0LL, a7, a6, (__int64)&v80, (struct tagRAWMOUSE *)&v85) )
        {
          v10 = 9;
          *(_WORD *)a5 = -1;
        }
      }
    }
    UserSessionSwitchLeaveCrit(v23, v22);
  }
  if ( (a8 & 2) != 0 )
  {
    v39 = 1;
    if ( *(_DWORD *)(W32GetUserSessionState(v19, v18) + 37516) == 2 )
    {
      EnterCrit(1LL, 0LL);
      if ( *(_DWORD *)(W32GetUserSessionState(v41, v40) + 37516) == 2 )
      {
        TransitionCursorSuppressionState(8LL, 1LL);
      }
      UserSessionSwitchLeaveCrit(v43, v42);
    }
  }
  else
  {
    v39 = 1;
  }
  v44 = W32GetUserSessionState(v19, v18);
  v47 = (const struct tagPOINT *)(v44 + 20352);
  *(_DWORD *)(v44 + 20352) = a1;
  *(_DWORD *)(v44 + 20356) = a2;
  if ( (a8 & 4) != 0 )
  {
    v46 = 0LL;
    if ( !a5 || (*(_BYTE *)(a5 + 2) & 1) != 0 )
    {
      v39 = 0;
    }
  }
  else
  {
    v39 = 2;
  }
  v48 = W32GetUserSessionState(v46, v45);
  LODWORD(v72) = 0;
  CCursorClip::BoundPoint(*(_QWORD *)(v48 + 37408), (__int64)v78, (__int64)*v47, v39, v72, (__int64)v47);
  if ( v78[0] == 2 )
  {
    v10 |= 2u;
  }
  else
  {
    v50 = 1LL;
    if ( v78[0] == 1 )
    {
      v10 |= 4u;
    }
    if ( !v78[0] )
    {
      goto LABEL_41;
    }
  }
  SetMouseMoveBoundHitFlagsForMoveSize(v78[1]);
  v50 = 1LL;
LABEL_41:
  if ( (a8 & 0x10) == 0 )
  {
    v21 = (a8 & 1) != 0;
  }
  if ( (a8 & 2) != 0 )
  {
    if ( (unsigned int)UsingPenCursors(1LL, v49) )
    {
      RestoreMouseCursors(v52, v51);
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v77, "MoveCursor", 0LL);
    EtwTraceGreMovePointerBegin(a6, (unsigned int)v47->x, (unsigned int)v47->y);
    a9[2] = KeQueryPerformanceCounter(0LL);
    v54 = W32GetUserSessionState(a9, v53);
    y = v47->y;
    x = v47->x;
    v57 = *(CursorApiRouter **)(v54 + 37480);
    v60 = W32GetUserSessionState(v59, v58);
    CursorApiRouter::MovePointer(v57, *(_QWORD *)(*(_QWORD *)(v60 + 58104) + 40LL), x, y, v21, v79, a7);
    a9[3] = KeQueryPerformanceCounter(0LL);
    EtwTraceGreMovePointerEnd(a6, (unsigned int)v47->x, (unsigned int)v47->y);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v77, v61);
    v64 = W32GetUserSessionState(v63, v62);
    CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v64 + 37520), v47, 0);
  }
  if ( !IsRemoteConnection(v50, v49) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v66, v65) + 17304) )
    {
      v69 = *(_DWORD *)(W32GetUserSessionState(v68, v67) + 17304) + 2;
      _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v71, v70) + 17308), v69);
    }
  }
  return v10;
}
