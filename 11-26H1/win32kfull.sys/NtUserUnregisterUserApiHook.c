/*
 * XREFs of NtUserUnregisterUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _UnregisterUserApiHook
 */

__int64 NtUserUnregisterUserApiHook()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v0, v1, v2);
  v6 = (int)UnregisterUserApiHook(v4, v3, v5);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
