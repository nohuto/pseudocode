/*
 * XREFs of NtUserIsWindowDisplayChangeSuppressed
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 */

__int64 __fastcall NtUserIsWindowDisplayChangeSuppressed(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  char v8; // r8
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v7 = 0LL;
  if ( v2 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, v3, v5, v6);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v10);
    LOBYTE(v7) = (v8 & 0x10) != 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v7;
}
