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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v5, v0);
  v3 = (int)RegisterDManipHook();
  if ( v5[0] )
  {
    v2 = v6;
    --*(_DWORD *)(v6 + 28);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
