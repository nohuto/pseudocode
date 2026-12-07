/*
 * XREFs of ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     DestroyThreadsObjects
 *     HMDestroyUnlockedObject
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall HMDestroyUnlockedObjectWorker(struct _HANDLEENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20928) || !PsGetCurrentThreadWin32Thread() )
  {
    if ( PsGetCurrentThreadWin32Thread() && (*(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 70304) & 0x80u) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4060);
    }
    HMDestroyUnlockedObjectWorkerAtomic(a1, v6, v8);
  }
  else
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9);
    HMDestroyUnlockedObjectWorkerAtomic(a1, v4, v5);
    if ( v9[0] )
    {
      --*(_DWORD *)(v10 + 28);
    }
  }
}
