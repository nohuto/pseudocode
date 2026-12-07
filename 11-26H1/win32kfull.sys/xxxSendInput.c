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

__int64 __fastcall xxxSendInput(unsigned int a1, struct tagINPUT *a2, __int64 a3)
{
  char v4; // r15
  unsigned int v6; // r14d
  int v7; // r13d
  char v8; // bl
  DWORD type; // eax
  char v10; // cl
  __int64 v11; // rdx
  int v12; // ebp
  __int64 v13; // r8
  __int64 v14; // r9
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // di
  char v17; // bp
  __int64 v18; // rax
  char v19; // di
  char v20; // bp
  __int64 v21; // rax
  char v22; // di
  char v23; // bp
  __int64 v24; // rax
  LONG dy; // r8d
  WORD wScan_low; // dx
  unsigned __int8 dx; // cl
  __int64 v28; // rdx
  __int64 v29; // rcx
  void *v30; // rbp
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  char v33; // di
  __int64 UserSessionState; // rax
  int v35; // edx
  __int64 v36; // r8
  char v37; // di
  __int64 v38; // rax
  char v39; // di
  __int64 v40; // rax

  v4 = 0;
  v6 = 0;
  v7 = *(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 19936);
  if ( a1 )
  {
    v8 = 1;
    while ( 1 )
    {
      type = a2[v6].type;
      if ( type == 2 )
      {
        break;
      }
      v10 = 119;
      if ( !type )
      {
        if ( (a2[v6].mi.dwFlags & 0x50000) == 0x50000 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v8 = 0;
          }
          v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(
                                 (_DWORD)WPP_GLOBAL_Control,
                                 (unsigned int)&WPP_GLOBAL_Control,
                                 &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v8,
              v33,
              *(void **)(UserSessionState + 70528),
              2u,
              0x14u,
              0x1Au,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          return v6;
        }
        v10 = 127;
      }
      v12 = DoInputCheck(v10, (int)&WPP_GLOBAL_Control, (__int64)&WPP_RECORDER_INITIALIZED);
      switch ( v12 )
      {
        case 1:
          v15 = WPP_GLOBAL_Control;
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = W32GetUserSessionState(
                    (_DWORD)WPP_GLOBAL_Control,
                    (unsigned int)&WPP_GLOBAL_Control,
                    &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 70528),
              3u,
              0x14u,
              0x1Bu,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          break;
        case 4:
          v15 = WPP_GLOBAL_Control;
          v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(
                    (_DWORD)WPP_GLOBAL_Control,
                    (unsigned int)&WPP_GLOBAL_Control,
                    &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v21 + 70528),
              3u,
              0x14u,
              0x1Cu,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          break;
        case 5:
          MSGLUA_GPQFOREGROUND();
          v15 = WPP_GLOBAL_Control;
          v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v24 = W32GetUserSessionState(
                    (_DWORD)WPP_GLOBAL_Control,
                    (unsigned int)&WPP_GLOBAL_Control,
                    &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v24 + 70528),
              3u,
              0x14u,
              0x1Du,
              (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
          }
          break;
        default:
          if ( v12 )
          {
            UserSetLastError(5);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v8 = 0;
            }
            v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v38 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v35, v36);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v8,
                v37,
                *(void **)(v38 + 70528),
                2u,
                0x14u,
                0x1Eu,
                (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids,
                v12);
            }
            return v6;
          }
          v15 = (WPP_TRACE_CONTROL_BLOCK *)a2[v6].type;
          if ( (_DWORD)v15 )
          {
            if ( (_DWORD)v15 == 1 )
            {
              if ( v4 )
              {
                v4 = 0;
                xxxWaitForDITMouseInjectionFlush((__int64)v15, v11, v13, v14);
              }
              dy = a2[v6].mi.dy;
              if ( (dy & 4) == 0 || a2[v6].ki.wVk || (dy & 0xFFFFFFF9) != 0 )
              {
                wScan_low = LOBYTE(a2[v6].ki.wScan);
                dx = a2[v6].mi.dx;
              }
              else
              {
                wScan_low = a2[v6].ki.wScan;
                dx = -25;
              }
              xxxInternalKeyEventDirect(dx, wScan_low, dy, a2[v6].mi.mouseData, a2[v6].ki.dwExtraInfo);
            }
          }
          else
          {
            if ( (a2[v6].mi.dwFlags & 0xAA) != 0 )
            {
              v30 = (void *)ReferenceDwmApiPort(v15, v11);
              if ( v30 )
              {
                UserSessionSwitchLeaveCrit(v29, v28);
                DwmSyncFlushWindowChanges(v30, v31);
                EnterCrit(1LL, 0LL);
              }
            }
            if ( v7 )
            {
              v4 = 1;
            }
            v32 = UpconvertTime(a2[v6].mi.time);
            xxxMouseEventDirect(
              a2[v6].hi.uMsg,
              a2[v6].ki.dwFlags,
              a2[v6].mi.mouseData,
              a2[v6].mi.dwFlags,
              v32,
              gliQpcFreq * v32 / 0x3E8,
              a2[v6].mi.dwExtraInfo,
              v7 == 0);
          }
          break;
      }
      if ( ++v6 >= a1 )
      {
        if ( v4 )
        {
          xxxWaitForDITMouseInjectionFlush(
            (__int64)v15,
            (__int64)&WPP_GLOBAL_Control,
            (__int64)&WPP_RECORDER_INITIALIZED,
            v14);
        }
        return v6;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState(
              (_DWORD)WPP_GLOBAL_Control,
              (unsigned int)&WPP_GLOBAL_Control,
              &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v39,
        *(void **)(v40 + 70528),
        2u,
        0x14u,
        0x19u,
        (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
    }
  }
  return v6;
}
