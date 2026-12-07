/*
 * XREFs of xxxClearForegroundThread
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall xxxClearForegroundThread(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20072)
    || (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20072) + 520LL),
          0,
          0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4186);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11, v6, v7, v8);
  xxxSetForegroundThreadWithWindowHint(0LL, 0LL, v9, v10);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v11);
}
