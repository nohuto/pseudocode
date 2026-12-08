/*
 * XREFs of HideAutorunCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzUpdateCursorImage
 */

void __fastcall HideAutorunCursor(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v11[32]; // [rsp+38h] [rbp-20h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  FindTimer(0LL, *(_QWORD *)(UserSessionState + 63840), 4u, 1, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v4, v3) + 63840) = 0LL;
  v5 = PtiCurrent();
  if ( v5 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v7, v6) + 19840) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 977);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v8);
  zzzUpdateCursorImage(v10, v9);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
}
