/*
 * XREFs of NtUserDwmWindowNotificationsEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?OnDwmWindowNotificationClientRegistered@@YAJH@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserDwmWindowNotificationsEnabled(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _BYTE v19[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v2);
  v9 = 0LL;
  if ( !(unsigned int)IsCurrentProcessDwm(v4, v3, v5, v6)
    || (v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20312),
        v10 != *(_QWORD *)(W32GetUserSessionState(v12, v11) + 63968)) )
  {
    v15 = 5;
    goto LABEL_7;
  }
  v14 = OnDwmWindowNotificationClientRegistered(a1, v13);
  if ( v14 < 0 )
  {
    v15 = v14;
LABEL_7:
    UserSetLastError(v15);
    goto LABEL_8;
  }
  v9 = 1LL;
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
  UserSessionSwitchLeaveCrit(v17, v16);
  return v9;
}
