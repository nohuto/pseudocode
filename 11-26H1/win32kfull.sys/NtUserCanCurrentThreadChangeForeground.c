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
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v5, v0);
  v3 = (unsigned __int8)RunForegroundAccessCheck(0LL, 1LL);
  if ( v5[0] )
  {
    v2 = v6;
    --*(_DWORD *)(v6 + 28);
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
