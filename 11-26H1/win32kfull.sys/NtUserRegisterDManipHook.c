/*
 * XREFs of NtUserRegisterDManipHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     _RegisterDManipHook
 */

__int64 NtUserRegisterDManipHook()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v7, v0, v1, v2);
  v5 = (int)RegisterDManipHook();
  if ( v7[0] )
  {
    v4 = v8;
    --*(_DWORD *)(v8 + 28);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
