/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x14017E87C
 * Callers:
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpRegOpenKey @ 0x14018675C (WfpRegOpenKey.c)
 *     WfpInitializeTimerManager @ 0x1401869F4 (WfpInitializeTimerManager.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(&Handle);
    if ( !started )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_14022FC40 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_14022FC48);
        if ( !started )
          dword_14022FCF0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, "WfpAleBfeWatchDogInitalize");
  }
  return started;
}
