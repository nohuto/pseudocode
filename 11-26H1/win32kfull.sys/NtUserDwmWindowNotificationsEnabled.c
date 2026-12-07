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

__int64 __fastcall NtUserDwmWindowNotificationsEnabled(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // r8
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _BYTE v24[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v2, v3, v4);
  v12 = 0LL;
  if ( !(unsigned int)IsCurrentProcessDwm(v6, v5, v7, v8)
    || (v13 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20312),
        v13 != *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 63968)) )
  {
    v20 = 5;
    goto LABEL_7;
  }
  v19 = OnDwmWindowNotificationClientRegistered(a1, v17, v18);
  if ( v19 < 0 )
  {
    v20 = v19;
LABEL_7:
    UserSetLastError(v20);
    goto LABEL_8;
  }
  v12 = 1LL;
LABEL_8:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
  UserSessionSwitchLeaveCrit(v22, v21);
  return v12;
}
