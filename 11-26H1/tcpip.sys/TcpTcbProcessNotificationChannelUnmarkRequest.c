/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     TcpDereferenceTcb
 *     TcpScheduleNotificationChannelWorkItemTcb
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  unsigned int ProcessId; // edx
  __int64 v6; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  int v9; // [rsp+28h] [rbp-60h]
  int v10; // [rsp+38h] [rbp-50h]
  int v11; // [rsp+40h] [rbp-48h]
  _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int128 v13; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    v13 = 0LL;
    if ( (unk_140236828 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
      v11 = (*((_DWORD *)SpinLock + 31) >> 1) & 1;
      v10 = *((unsigned __int16 *)SpinLock + 406);
      v9 = *((_DWORD *)SpinLock + 28);
      Timeout = (PLARGE_INTEGER)SpinLock[5];
      v13 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
        (const GUID *)&v13,
        SpinLock,
        Timeout,
        v9,
        ProcessId,
        v10,
        v11,
        0,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
  }
  if ( SpinLock[5] )
  {
    if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseSpinLock(SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc(SpinLock);
        TcpDereferenceTcb((__int64)SpinLock, v6);
        return 0;
      }
    }
  }
  return v2;
}
