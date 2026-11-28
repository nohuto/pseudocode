/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C012058C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0079E40 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_ppqqqqq @ 0x1C0120C08 (Template_ppqqqqq.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(unsigned __int16 *SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  char ProcessId; // dl
  int v6; // ecx
  int v7; // eax
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (dword_1C01C6D34 & 0x2000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
    v6 = SpinLock[60] >> 1;
    v10[1] = 0LL;
    v7 = (*((_DWORD *)SpinLock + 145) >> 7) & 1;
    v10[0] = SpinLock;
    Template_ppqqqqq(
      v6 & 1,
      (unsigned int)&TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
      (unsigned int)v10,
      (_DWORD)SpinLock,
      *((_QWORD *)SpinLock + 4),
      *((_DWORD *)SpinLock + 27),
      ProcessId,
      v7,
      v6 & 1);
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( (SpinLock[60] & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb((__int64)SpinLock);
        return 0;
      }
    }
  }
  return v2;
}
