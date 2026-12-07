/*
 * XREFs of ?RegisterShell@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserSetShellWindowEx
 * Callees:
 *     ?GenerateIAMKey@@YAXPEAUtagDESKTOP@@@Z
 *     _IsTopLevelWindow
 *     CleanupIAMAccess
 *     DwmAsyncShellWindowChange
 *     SetOrClrWF
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSetWindowPos
 */

char __fastcall RegisterShell(struct tagWND *a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx
  struct tagWND **v4; // r14
  int v5; // edx
  __int64 v6; // r8
  char v7; // si
  char v8; // di
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 *v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rbx
  void *v26; // rax
  int v28; // edx
  __int64 v29; // r8
  char v30; // si
  char v31; // bp
  __int64 v32; // rbx
  __int64 v33; // rax
  _QWORD v34[2]; // [rsp+50h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v3 = *(_QWORD *)(v1 + 8);
  v4 = (struct tagWND **)(v3 + 168);
  if ( *(_QWORD *)(v3 + 168) )
  {
    UserSetLastError(5);
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)*v4;
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v5, v6);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70528),
        2u,
        0xDu,
        0x2Du,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
        v9);
    }
    return 0;
  }
  if ( !IsTopLevelWindow((__int64)a1) || *((_QWORD *)a1 + 15) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) != 0 )
  {
    UserSetLastError(87);
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v32 = *(_QWORD *)a1;
      v33 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v28, v29);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v33 + 70528),
        2u,
        0xDu,
        0x2Eu,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
        v32);
    }
    return 0;
  }
  v13 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL);
  if ( v13 && (!*(_QWORD *)(v3 + 176) || (*(_BYTE *)(v13 + 808) & 0x30) == 0x20) )
  {
    *(_QWORD *)(v3 + 176) = v13;
    if ( *(_QWORD *)(W32GetUserSessionState(v13, v11, v12) + 20312) )
    {
      if ( v3 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20312) + 8LL) )
      {
        SynchronizeContext();
      }
    }
  }
  v17 = *(__int64 **)v3;
  v18 = *((_QWORD *)a1 + 6);
  v34[0] = v3 + 168;
  v34[1] = a1;
  v17[3] = v18;
  HMAssignmentLock((__int64)v34, 0LL);
  SetOrClrWF(1, *v4, 0x420u, 1);
  xxxSetWindowPos(*v4, 1LL, 0LL, 0LL, 0, 0, 402451);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v23 = *(__int64 **)v3;
    v24 = *(_QWORD *)a1;
    v25 = **(_QWORD **)v3;
    v26 = (void *)ReferenceDwmApiPort(v20, v23);
    DwmAsyncShellWindowChange(v26, v24, v25);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v1, v19, v21, v22);
  GenerateIAMKey((struct tagDESKTOP *)v1);
  return 1;
}
