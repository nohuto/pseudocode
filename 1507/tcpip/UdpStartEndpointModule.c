/*
 * XREFs of UdpStartEndpointModule @ 0x1C0091A70
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C008F888 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 */

__int64 UdpStartEndpointModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  int v2; // ebx

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456455u);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
          (unsigned int)v2);
      }
    }
    else
    {
      v2 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
            (unsigned int)v2);
        }
      }
      else
      {
        v2 = NetioInitializeWorkQueue(
               &UdpCleanupEndpointWorkQueue,
               UdpCleanupEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v2 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              22LL,
              &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
              (unsigned int)v2);
          }
        }
        else
        {
          v2 = NetioInitializeWorkQueue(
                 &UdpQuerySecurityEndpointWorkQueue,
                 UdpQuerySecurityEndpointWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v2 < 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                23LL,
                &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
                (unsigned int)v2);
            }
          }
          else
          {
            v2 = NetioInitializeWorkQueue(
                   &UdpSetSecurityEndpointWorkQueue,
                   UdpSetSecurityEndpointWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v2 < 0 )
            {
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  24LL,
                  &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
                  (unsigned int)v2);
              }
            }
            else
            {
              v2 = NetioInitializeWorkQueue(
                     &UdpPortReservationWorkQueue,
                     UdpPortReservationWorkQueueRoutine,
                     TcpipDriverObject,
                     0LL);
              if ( v2 < 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    25LL,
                    &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
                    (unsigned int)v2);
                }
              }
              else
              {
                v2 = NetioInitializeWorkQueue(
                       &UdpNotificationChannelEndpointWorkQueue,
                       UdpNotificationChannelEndpointWorkQueueRoutine,
                       TcpipDriverObject,
                       0LL);
                if ( v2 >= 0 )
                {
                  _InterlockedExchangeAdd(&UdpStartedModules, 0x40u);
                  return 0LL;
                }
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    26LL,
                    &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
                    (unsigned int)v2);
                }
                NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
              }
              NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
      }
      NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
    }
    InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
    return (unsigned int)v2;
  }
  else
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"work-queue context pool (UDP)");
    return 3221225495LL;
  }
}
