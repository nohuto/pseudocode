/*
 * XREFs of ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 * Callers:
 *     NtUserUnhookWindowsHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     PhkFirstValid
 *     PhkNextValid
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall zzzUnhookWindowsHook(unsigned int a1, __int64 (*a2)(void))
{
  struct tagTHREADINFO *v4; // rbp
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 Valid; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 (*v13)(void); // rax
  int v14; // edx
  __int64 v15; // r8
  char v16; // di
  char v17; // si
  __int64 v18; // rax
  int v20; // edx
  __int64 v21; // r8
  char v22; // di
  char v23; // si
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // r8
  char v27; // di
  char v28; // bp
  __int64 UserSessionState; // rax
  _BYTE v30[48]; // [rsp+50h] [rbp-58h] BYREF

  if ( a1 + 1 > 0xF )
  {
    UserSetLastError(1426);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v27 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v25, v26);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(UserSessionState + 70528),
        3u,
        5u,
        0x15u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
        a1);
    }
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v30);
    v4 = PtiCurrent();
    Valid = PhkFirstValid((__int64)v4, a1, v5, v6);
    v11 = 0;
    while ( 1 )
    {
      v12 = Valid;
      if ( !Valid )
      {
        break;
      }
      if ( *(_DWORD *)(Valid + 68) == -1 )
      {
        v13 = *(__int64 (**)(void))(Valid + 56);
      }
      else
      {
        v13 = (__int64 (*)(void))(*(_QWORD *)(Valid + 56)
                                + *(_QWORD *)(*((_QWORD *)PtiCurrent() + 57) + 8LL * *(int *)(Valid + 68) + 416));
      }
      if ( v13 == a2 )
      {
        if ( *(struct tagTHREADINFO **)(v12 + 16) == v4 )
        {
          v11 = zzzUnhookWindowsHookEx((PETHREAD **)v12);
        }
        else
        {
          UserSetLastError(5);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v16 = 0;
          }
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v14, v15);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 70528),
              3u,
              5u,
              0x16u,
              (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
          }
        }
        DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v30);
        return v11;
      }
      Valid = PhkNextValid(v12, v8, v9, v10);
    }
    UserSetLastError(1431);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70528),
        3u,
        5u,
        0x17u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v30);
  }
  return 0LL;
}
