/*
 * XREFs of UdpCloseEndpoint @ 0x1400F15C8
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400A4EE0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x1400F1170 (UdpTlProviderMessageCalloutRoutine.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1400F1470 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpTlProviderCloseEndpointCalloutRoutine @ 0x1400F15A0 (UdpTlProviderCloseEndpointCalloutRoutine.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x14016C720 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1401230A4 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x14012830C (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x14016CD68 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // bp
  ADDRESS_FAMILY v5; // cx
  int v6; // edx
  int v7; // ebx
  char *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  __int128 v14; // [rsp+58h] [rbp-40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 24) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v4 = KfRaiseIrql(2u);
    if ( dword_14022C424 )
    {
      v14 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
          v5 = 23;
        else
          v5 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        *(_QWORD *)&v14 = a1;
        v7 = SOCKADDR_SIZE(v5);
        v8 = InetFormatLocalSockAddrAtDispatchLevel(
               *(_QWORD *)(a1 + 40),
               v6 != 0,
               *(_QWORD *)(a1 + 104),
               *(_WORD *)(a1 + 168));
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
          (unsigned int)&v14,
          v7,
          (__int64)v8,
          0,
          a1);
      }
    }
    KeLowerIrql(v4);
  }
  else if ( dword_14022C424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v14 = (unsigned __int64)a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)&v14,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = *a2;
    *(_QWORD *)(a1 + 224) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v9 = *(_DWORD *)(a1 + 24);
  v10 = 4LL;
  if ( (v9 & 4) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 24) = v9 & 0xFFFFFFFB;
    if ( v11 )
      WfpAleEndpointDeactivationHandler(a1, 4, v11);
    if ( *(_QWORD *)(a1 + 184) )
    {
      LOBYTE(v10) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v10);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 208);
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    UdpCloseEndpointWorkQueueRoutine((_QWORD *)(a1 + 208));
  }
  return 259LL;
}
