/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x14016CA70
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x140137028 (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     McTemplateK0pqqbr1qh_EtwWriteTransfer @ 0x14016C148 (McTemplateK0pqqbr1qh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(__int64 a1, __int64 a2, struct _KLOCK_QUEUE_HANDLE *a3)
{
  __int64 v6; // rax
  __int64 Pool2; // rdi
  unsigned int v8; // edi
  __int16 v9; // cx
  __int64 v10; // rax
  __int64 v11; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  __int64 v14; // [rsp+28h] [rbp-58h]
  int v15; // [rsp+28h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-50h]
  char ProcessId; // [rsp+30h] [rbp-50h]
  struct _KEVENT Event; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int128 v19; // [rsp+68h] [rbp-18h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( dword_14022C424 )
  {
    v19 = 0LL;
    if ( (byte_140236823 & 0x10) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
      v6 = *(_QWORD *)(a1 + 184);
      v15 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
      v19 = (unsigned __int64)a1;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
        (const GUID *)&v19,
        a1,
        v6,
        v15,
        ProcessId,
        0,
        0,
        0,
        *(_QWORD *)&Event.Header.Lock,
        Event.Header.WaitListHead.Flink,
        Event.Header.WaitListHead.Blink);
    }
  }
  if ( *(_QWORD *)(a1 + 184) || (*(_DWORD *)(a1 + 24) & 4) == 0 )
  {
    v8 = -1073741637;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
    if ( Pool2 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      *(_QWORD *)(Pool2 + 8) = a1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)(Pool2 + 40) = &Event;
      *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_14022C424 )
      {
        v19 = 0LL;
        if ( (byte_140236823 & 0x10) != 0 )
        {
          v9 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
          if ( v9 == 2 || (v10 = *(_QWORD *)(a1 + 104)) == 0 )
            v11 = 0LL;
          else
            v11 = **(_QWORD **)(v10 + 16);
          *(_QWORD *)&v19 = a1;
          HIDWORD(v16) = HIDWORD(v11);
          McTemplateK0pqqbr1qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v11, (const GUID *)&v19, a1);
        }
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, Pool2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      RtlAcquireWriteLock(a1, a3);
      v8 = *(_QWORD *)(a1 + 184) == 0LL ? 0xC00000BB : 0;
      UdpDereferenceEndpoint(a1);
    }
    else
    {
      v8 = -1073741801;
    }
  }
  if ( dword_14022C424 )
  {
    v19 = 0LL;
    if ( (byte_140236823 & 0x10) != 0 )
    {
      LODWORD(v16) = v8;
      LODWORD(v14) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
      Timeout = *(PLARGE_INTEGER *)(a1 + 184);
      v19 = (unsigned __int64)a1;
      McTemplateK0ppqqj_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
        (const GUID *)&v19,
        a1,
        Timeout,
        v14,
        v16,
        a2 + 16);
    }
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v8;
}
