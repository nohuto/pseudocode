/*
 * XREFs of NtUserNotifyWinEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     xxxWindowEvent
 */

__int64 __fastcall NtUserNotifyWinEvent(unsigned int a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // rbx
  __int64 *v12; // r14
  __int64 v14; // r8
  char v15; // di
  char v16; // si
  __int64 UserSessionState; // rax

  EnterSharedCrit(0LL, 1LL);
  v8 = ValidateHwnd(a2);
  v11 = 0LL;
  v12 = (__int64 *)v8;
  if ( v8 )
  {
    if ( a1 - 32770 > 1
      || a3
      || a4
      || !ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x20000000) )
    {
      xxxWindowEvent(a1, v12, a3, a4, 1);
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v15 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v9, v14);
        WPP_RECORDER_AND_TRACE_SF_dq(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(UserSessionState + 70528),
          4u,
          0xCu,
          0xFu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          a1,
          v12);
      }
    }
    v11 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
