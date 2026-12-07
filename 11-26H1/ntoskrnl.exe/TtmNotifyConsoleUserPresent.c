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
  unsigned int v5; // ebx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v4 = TtmpAcquireSessionById(&v6, a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    TtmiResetTerminalTimeouts(v6, *(_QWORD *)(v6 + 32), a2, 1347765070, 1);
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  else
  {
    TtmiLogError("TtmNotifyConsoleUserPresent", 3297, v4, -1);
  }
  TtmiLogConsoleUserPresent(a1, a2, v5);
}
