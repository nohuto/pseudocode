/*
 * XREFs of ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 * Callers:
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     NtUserUnhookWindowsHookEx
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     FreeHook
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall zzzUnhookWindowsHookEx(PETHREAD **a1)
{
  int v2; // edx
  __int64 v3; // r8
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  tagDomLock *v8; // [rsp+50h] [rbp-48h] BYREF
  char v9; // [rsp+58h] [rbp-40h]
  char v10; // [rsp+78h] [rbp-20h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v8);
  if ( (*((_DWORD *)a1 + 16) & 0x80u) != 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v2, v3);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70528),
        3u,
        5u,
        0x18u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
        a1);
    }
    if ( v10 && v8 )
    {
      if ( v9 )
      {
        tagDomLock::UnLockExclusive(v8);
      }
      else
      {
        tagDomLock::UnLockShared(v8);
      }
    }
    return 0LL;
  }
  else
  {
    FreeHook(a1);
    if ( v10 && v8 )
    {
      if ( v9 )
      {
        tagDomLock::UnLockExclusive(v8);
      }
      else
      {
        tagDomLock::UnLockShared(v8);
      }
    }
    return 1LL;
  }
}
