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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9, v3, v4, v5);
  *(_QWORD *)(*(_QWORD *)(v2 + 456) + 808LL) = *(_QWORD *)(*(_QWORD *)(v2 + 456) + 808LL) & 0xFFFFFFFFFFFFFF7FuLL | (a1 != 0 ? 0x80 : 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9);
  UserSessionSwitchLeaveCrit(v7, v6);
  return 1LL;
}
