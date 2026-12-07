/*
 * XREFs of PopIdleInitAoAcDozeS4Timer
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeInitializeIRTimer
 *     PoRegisterPowerSettingCallback
 */

NTSTATUS PopIdleInitAoAcDozeS4Timer()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 131080;
  PopIdleAoAcDozeS4Lock = 0LL;
  KeInitializeIRTimer(
    (unsigned __int64)&PopIdleAoAcDozeS4Timer,
    (__int64)PopIdleAoAcDozeS4TimerCallback,
    0LL,
    (unsigned __int16 *)&v1,
    2);
  PopIdleAoAcDozeS4WorkItem.Parameter = 0LL;
  PopIdleAoAcDozeS4WorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopIdleAoAcDozeToS4;
  PopIdleAoAcDozeS4WorkItem.List.Flink = 0LL;
  return PoRegisterPowerSettingCallback(0LL, &GUID_GLOBAL_USER_PRESENCE, PopIdleGlobalUserPresenceCallback, 0LL, 0LL);
}
