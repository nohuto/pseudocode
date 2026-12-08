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
  __int64 v2; // rdx
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  tagDomLock *v7; // [rsp+50h] [rbp-48h] BYREF
  char v8; // [rsp+58h] [rbp-40h]
  char v9; // [rsp+78h] [rbp-20h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v7);
  if ( (*((_DWORD *)a1 + 16) & 0x80u) != 0 )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        3u,
        5u,
        0x18u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
        a1);
    }
    if ( v9 && v7 )
    {
      if ( v8 )
      {
        tagDomLock::UnLockExclusive(v7);
      }
      else
      {
        tagDomLock::UnLockShared(v7);
      }
    }
    return 0LL;
  }
  else
  {
    FreeHook(a1);
    if ( v9 && v7 )
    {
      if ( v8 )
      {
        tagDomLock::UnLockExclusive(v7);
      }
      else
      {
        tagDomLock::UnLockShared(v7);
      }
    }
    return 1LL;
  }
}
