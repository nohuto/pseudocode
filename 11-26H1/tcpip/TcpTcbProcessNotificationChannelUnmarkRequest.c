/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140153F78
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1401195F4 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(__int64 SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  char ProcessId; // dl
  __int16 v6; // ax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  int v9; // [rsp+28h] [rbp-60h]
  int v10; // [rsp+40h] [rbp-48h]
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int128 v12; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
  {
    v12 = 0LL;
    if ( (byte_140236828 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
      v6 = *(_WORD *)(SpinLock + 812);
      v10 = (*(_DWORD *)(SpinLock + 124) >> 1) & 1;
      v9 = *(_DWORD *)(SpinLock + 112);
      Timeout = *(PLARGE_INTEGER *)(SpinLock + 40);
      v12 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
        (const GUID *)&v12,
        SpinLock,
        (char)Timeout,
        v9,
        ProcessId,
        v6,
        v10,
        0,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
  }
  if ( *(_QWORD *)(SpinLock + 40) )
  {
    if ( (*(_DWORD *)(SpinLock + 124) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
          __fastfail(0xEu);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb(SpinLock);
        return 0;
      }
    }
  }
  return v2;
}
