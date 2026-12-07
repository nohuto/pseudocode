/*
 * XREFs of PopSystemIdleWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopExecuteSystemIdleAction
 *     PopIsSystemIdle
 *     PopProcessPendingSystemIdleResets
 *     PopReleaseRwLock
 *     PopScanIdleList
 *     PopUpdateLastUserInputTime
 */

__int64 PopSystemIdleWorker()
{
  LONG SignalState; // edi
  int v1; // ebx
  unsigned __int8 IsSystemIdle; // si
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  SignalState = PopIdleLoopExecuted.Header.SignalState;
  v4 = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
  PopProcessPendingSystemIdleResets();
  PopUpdateLastUserInputTime();
  v1 = dword_140E0B818;
  IsSystemIdle = PopIsSystemIdle((__int64)&unk_140E0B828, dword_140E0B818, &v4, (__int64)&unk_140E0B928);
  dword_140E0B908 = dword_140E0B814;
  PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
  if ( PsWin32CalloutsEstablished )
  {
    PopScanIdleList(v1, v4 / (unsigned int)PopIdleScanInterval);
  }
  PopExecuteSystemIdleAction(dword_140E0B908, IsSystemIdle, (__int64)&unk_140E0B910);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
  dword_140E0B908 = 0;
  PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
  if ( !SignalState )
  {
    KeSetEvent(&PopIdleLoopExecuted, 0, 0);
  }
  return 0LL;
}
