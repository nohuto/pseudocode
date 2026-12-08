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
  __int64 v5; // rbx
  char v6; // r8
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v5 = 0LL;
  if ( v2 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v8, v3);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v8);
    LOBYTE(v5) = (v6 & 0x10) != 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
