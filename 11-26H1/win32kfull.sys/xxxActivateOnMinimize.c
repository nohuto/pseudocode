/*
 * XREFs of ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     xxxMinimizeHungWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     GetLastTopMostWindow
 *     GetThreadDesktopWindow
 *     SkipWindowOnMonitor
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall xxxActivateOnMinimize(struct tagWND *a1)
{
  int v2; // r15d
  struct tagTHREADINFO *v3; // r13
  __int64 v4; // rdx
  BOOL v5; // ebp
  __int64 LastTopMostWindow; // rax
  int v7; // r14d
  const struct tagWND *v8; // rbx
  __int64 ThreadDesktopWindow; // rax
  const struct tagWND *v10; // rsi
  const struct tagWND *v11; // rdi
  __int64 v12; // r8
  __int64 v14; // r8
  char v15; // r9
  unsigned int v16; // r15d
  char v17; // bp
  char v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rax
  char v23; // di
  char v24; // bp
  unsigned int ThreadId; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v2 = 0;
  v3 = PtiCurrent();
  v4 = *((_QWORD *)a1 + 5);
  v5 = *(_QWORD *)(*((_QWORD *)v3 + 58) + 152LL) != 0LL;
  if ( *(_DWORD *)(v4 + 236) != 1 )
  {
    v7 = 0;
    goto LABEL_5;
  }
  LastTopMostWindow = GetLastTopMostWindow((__int64)a1);
  v7 = 1;
  if ( !LastTopMostWindow )
  {
LABEL_5:
    ThreadDesktopWindow = *((_QWORD *)a1 + 13);
    goto LABEL_6;
  }
  v8 = *(const struct tagWND **)(LastTopMostWindow + 88);
  while ( 1 )
  {
    v10 = v5 ? *(const struct tagWND **)(*((_QWORD *)v3 + 58) + 152LL) : v8;
    v11 = 0LL;
    while ( v10 )
    {
      if ( (*(_BYTE *)(_HMPheFromObject((__int64)v10) + 25) & 1) == 0 )
      {
        v12 = *((_QWORD *)v10 + 5);
        if ( (*(_BYTE *)(v12 + 27) & 8) == 0
          && (*(_BYTE *)(v12 + 31) & 0x18) == 0x10
          && !IsWindowCloaked(v10)
          && (v15 & 0x20) == 0
          && (!v7 || *(_DWORD *)(v14 + 236) == 1)
          && !(unsigned int)SkipWindowOnMonitor(v10) )
        {
          if ( *(char *)(*((_QWORD *)v10 + 5) + 24LL) >= 0 )
          {
            goto LABEL_30;
          }
          if ( !v11 )
          {
            v11 = v10;
          }
        }
      }
      if ( v5 )
      {
        v5 = 0;
        v10 = v8;
      }
      else
      {
        v10 = (const struct tagWND *)*((_QWORD *)v10 + 11);
      }
    }
    if ( v2 )
    {
      break;
    }
    v2 = 1;
    if ( v8 )
    {
      ThreadDesktopWindow = *((_QWORD *)v8 + 13);
      goto LABEL_6;
    }
    ThreadDesktopWindow = GetThreadDesktopWindow(0LL, v4);
    if ( ThreadDesktopWindow )
    {
LABEL_6:
      v8 = *(const struct tagWND **)(ThreadDesktopWindow + 112);
    }
    else
    {
      v8 = 0LL;
    }
  }
  v10 = v11;
  if ( !v11 )
  {
    return 0LL;
  }
LABEL_30:
  v16 = 3;
  Win32HM_LockIntoThread<0>((__int64)v3, (__int64)v10, BugCheckParameter3);
  if ( ForceForegroundChangeOnMinimize(a1, v10) )
  {
    v16 = 7;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v3);
      UserSessionState = W32GetUserSessionState(v27, v26);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0xAu,
        &WPP_bd3225d05f8539ad66064093bbafd77f_Traceguids,
        ThreadId);
    }
  }
  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = *(_QWORD *)a1;
    v21 = *(_QWORD *)v10;
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      *(void **)(v22 + 70528),
      4u,
      2u,
      0xBu,
      &WPP_bd3225d05f8539ad66064093bbafd77f_Traceguids,
      v21,
      v20);
  }
  xxxSetForegroundWindowWithOptions(v10, v16, 0LL);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
  return 1LL;
}
