/*
 * XREFs of UdpCloseEndpoint
 * Callers:
 *     UdpActivateEndpointBindRequestComplete
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 *     UdpCreateEndpoint
 *     UdpCreateEndpointWorkQueueRoutine
 *     UdpTlProviderCloseEndpointCalloutRoutine
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpEndpointSignalNotificationChannelEvent
 *     UdpScheduleNotificationChannelTeardownRequest
 *     WfpAleEndpointDeactivationHandler
 */

__int64 __fastcall UdpCloseEndpoint(unsigned __int64 a1, _QWORD *a2)
{
  KIRQL v4; // bp
  ADDRESS_FAMILY v5; // cx
  int v6; // edx
  int v7; // ebx
  IN_ADDR *v8; // rax
  int v9; // eax
  __int64 v10; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int128 v13; // [rsp+58h] [rbp-40h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  *(_DWORD *)(a1 + 24) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v4 = KfRaiseIrql(2u);
    if ( dword_14022C424 )
    {
      v13 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
        {
          v5 = 23;
        }
        else
        {
          v5 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        }
        *(_QWORD *)&v13 = a1;
        v7 = SOCKADDR_SIZE(v5);
        v8 = InetFormatLocalSockAddrAtDispatchLevel(
               *(_QWORD *)(a1 + 40),
               v6 != 0,
               *(_QWORD *)(a1 + 104),
               *(_WORD *)(a1 + 168));
        McTemplateK0qbr0qp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_CLOSE_ENDPOINT_BOUND,
          (const GUID *)&v13,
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
    v13 = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CLOSE_ENDPOINT_UNBOUND,
      (const GUID *)&v13,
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
  if ( (v9 & 4) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 24) = v9 & 0xFFFFFFFB;
    if ( v10 )
    {
      WfpAleEndpointDeactivationHandler(a1, 4, v10);
    }
    if ( *(_QWORD *)(a1 + 184) )
    {
      UdpEndpointSignalNotificationChannelEvent(a1, 1u);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpCloseEndpointWorkQueue, a1 + 208);
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    UdpCloseEndpointWorkQueueRoutine((_QWORD *)(a1 + 208));
  }
  return 259LL;
}
