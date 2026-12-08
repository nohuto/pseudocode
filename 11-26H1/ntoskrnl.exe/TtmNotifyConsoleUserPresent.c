/*
 * XREFs of TtmNotifyConsoleUserPresent
 * Callers:
 *     PopNotifyConsoleUserPresent
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogConsoleUserPresent
 *     TtmiLogError
 *     TtmiResetTerminalTimeouts
 *     TtmpAcquireSessionById
 */

void __fastcall TtmNotifyConsoleUserPresent(unsigned int a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v4 = TtmpAcquireSessionById(&v5, a1);
  if ( v4 >= 0 )
  {
    TtmiResetTerminalTimeouts(v5, *(_QWORD *)(v5 + 32), a2, 1347765070, 1);
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    TtmiLogError("TtmNotifyConsoleUserPresent", 3297, v4, -1);
  }
  TtmiLogConsoleUserPresent(a1, a2);
}
