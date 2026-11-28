/*
 * XREFs of UdpCloseEndpoint @ 0x1C01320C8
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0021160 (UdpCreateEndpointWorkQueueRoutine.c)
 *     UdpTlProviderMessage @ 0x1C00745F0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0092920 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0132510 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C003F238 (WfpAleEndpointDeactivationHandler.c)
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01329A8 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C0133024 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     WPP_SF_q_SOCKADDR_ @ 0x1C0133448 (WPP_SF_q_SOCKADDR_.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // ecx
  TraceLoggingHProvider *v5; // rdx
  int v6; // r8d
  int v7; // eax
  __int64 v8; // r8
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  v4 = *(_DWORD *)(a1 + 20);
  if ( (v4 & 1) != 0 )
  {
    v5 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v10 = InetFormatLocalSockAddrAtDispatchLevel(
                          *(_QWORD *)(a1 + 32),
                          ((unsigned __int8)v4 >> 5) & 1,
                          *(_QWORD *)(a1 + 96),
                          *(_WORD *)(a1 + 120));
      WORD4(v10) = SOCKADDR_SIZE(*(_WORD *)v10);
      v11 = v10;
      WPP_SF_q_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14, v6, a1, (__int64)&v11);
    }
  }
  else
  {
    v5 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_d42345a9337ff5384ee5963b10017181_Traceguids, a1);
    }
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 168) = *a2;
    *(_QWORD *)(a1 + 176) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  v7 = *(_DWORD *)(a1 + 20);
  if ( (v7 & 4) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v7 & 0xFFFFFFFB;
    if ( v8 )
      WfpAleEndpointDeactivationHandler(a1, 4u, v8);
    if ( *(_QWORD *)(a1 + 136) )
    {
      LOBYTE(v5) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v5);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpDereferenceEndpoint(a1);
  return 259LL;
}
