/*
 * XREFs of ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callers:
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     NtUserSendInput
 * Callees:
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?xxxInternalKeyEventDirect@@YA_NEGKK_K@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     DwmSyncFlushWindowChanges
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxWaitForDITMouseInjectionFlush
 */

__int64 __fastcall xxxSendInput(__int64 a1, struct tagINPUT *a2)
{
  char v3; // r15
  unsigned int v4; // r12d
  unsigned int v5; // r14d
  int v6; // r13d
  char v7; // bl
  DWORD type; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ebp
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // di
  char v14; // bp
  __int64 v15; // rax
  char v16; // di
  char v17; // bp
  __int64 v18; // rax
  char v19; // di
  char v20; // bp
  __int64 v21; // rax
  LONG dy; // r8d
  WORD wScan_low; // dx
  unsigned __int8 dx; // cl
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // rbp
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  char v30; // di
  __int64 UserSessionState; // rax
  __int64 v32; // rdx
  char v33; // di
  __int64 v34; // rax
  char v35; // di
  __int64 v36; // rax

  v3 = 0;
  v4 = a1;
  v5 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 19936);
  if ( v4 )
  {
    v7 = 1;
    while ( 1 )
    {
      type = a2[v5].type;
      if ( type == 2 )
      {
        break;
      }
      v9 = 119LL;
      if ( !type )
      {
        if ( (a2[v5].mi.dwFlags & 0x50000) == 0x50000 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v7 = 0;
          }
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v30,
              *(void **)(UserSessionState + 70528),
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          return v5;
        }
        v9 = 127LL;
      }
      v11 = DoInputCheck(v9, (__int64)&WPP_GLOBAL_Control);
      switch ( v11 )
      {
        case 1:
          v12 = WPP_GLOBAL_Control;
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(v15 + 70528),
              3u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          break;
        case 4:
          v12 = WPP_GLOBAL_Control;
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 70528),
              3u,
              0x14u,
              0x1Cu,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          break;
        case 5:
          MSGLUA_GPQFOREGROUND();
          v12 = WPP_GLOBAL_Control;
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v21 + 70528),
              3u,
              0x14u,
              0x1Du,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          break;
        default:
          if ( v11 )
          {
            UserSetLastError(5);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v7 = 0;
            }
            v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v34 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v32);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v7,
                v33,
                *(void **)(v34 + 70528),
                2u,
                0x14u,
                0x1Eu,
                (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids,
                v11);
            }
            return v5;
          }
          v12 = (WPP_TRACE_CONTROL_BLOCK *)a2[v5].type;
          if ( (_DWORD)v12 )
          {
            if ( (_DWORD)v12 == 1 )
            {
              if ( v3 )
              {
                v3 = 0;
                xxxWaitForDITMouseInjectionFlush((__int64)v12, v10);
              }
              dy = a2[v5].mi.dy;
              if ( (dy & 4) == 0 || a2[v5].ki.wVk || (dy & 0xFFFFFFF9) != 0 )
              {
                wScan_low = LOBYTE(a2[v5].ki.wScan);
                dx = a2[v5].mi.dx;
              }
              else
              {
                wScan_low = a2[v5].ki.wScan;
                dx = -25;
              }
              xxxInternalKeyEventDirect(dx, wScan_low, dy, a2[v5].mi.mouseData, a2[v5].ki.dwExtraInfo);
            }
          }
          else
          {
            if ( (a2[v5].mi.dwFlags & 0xAA) != 0 )
            {
              v27 = (void *)ReferenceDwmApiPort(v12, v10);
              if ( v27 )
              {
                UserSessionSwitchLeaveCrit(v26, v25);
                DwmSyncFlushWindowChanges(v27, v28);
                EnterCrit(1LL, 0LL);
              }
            }
            if ( v6 )
            {
              v3 = 1;
            }
            v29 = UpconvertTime(a2[v5].mi.time);
            xxxMouseEventDirect(
              a2[v5].hi.uMsg,
              a2[v5].ki.dwFlags,
              a2[v5].mi.mouseData,
              a2[v5].mi.dwFlags,
              v29,
              gliQpcFreq * v29 / 0x3E8,
              a2[v5].mi.dwExtraInfo,
              v6 == 0);
          }
          break;
      }
      if ( ++v5 >= v4 )
      {
        if ( v3 )
        {
          xxxWaitForDITMouseInjectionFlush((__int64)v12, (__int64)&WPP_GLOBAL_Control);
        }
        return v5;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v35,
        *(void **)(v36 + 70528),
        2u,
        0x14u,
        0x19u,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
  }
  return v5;
}
