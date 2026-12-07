/*
 * XREFs of NtUserCanCurrentThreadChangeForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 */

BOOL NtUserCanCurrentThreadChangeForeground(void)
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v8, v0, v1, v2);
  v6 = (unsigned __int8)RunForegroundAccessCheck(0LL, 1, v3);
  if ( v8[0] )
  {
    v5 = v9;
    --*(_DWORD *)(v9 + 28);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
