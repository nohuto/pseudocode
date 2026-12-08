/*
 * XREFs of NtUserSetMaxTouchpadSensitivity
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 */

__int64 __fastcall NtUserSetMaxTouchpadSensitivity(int a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v7, v3);
  *(_QWORD *)(*(_QWORD *)(v2 + 456) + 808LL) = *(_QWORD *)(*(_QWORD *)(v2 + 456) + 808LL) & 0xFFFFFFFFFFFFFF7FuLL | (a1 != 0 ? 0x80 : 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v7);
  UserSessionSwitchLeaveCrit(v5, v4);
  return 1LL;
}
