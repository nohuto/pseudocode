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

void __fastcall HideAutorunCursor(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  struct tagTHREADINFO *v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v18[32]; // [rsp+38h] [rbp-20h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  FindTimer(0LL, *(_QWORD *)(UserSessionState + 63840), 4LL, 1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 63840) = 0LL;
  v7 = PtiCurrent();
  if ( v7 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v9, v8, v10) + 19840) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 977);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, v11, v12, v13);
  zzzUpdateCursorImage(v15, v14, v16, v17);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
}
