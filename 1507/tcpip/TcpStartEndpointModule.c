/*
 * XREFs of TcpStartEndpointModule @ 0x1C0091BF0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C008EF84 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C008F888 (InetAcquireFsbPool.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0091D7C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 result; // rax

  TcpEndpointPool = PplCreateLookasideList(0LL, 0LL, a3, 0, 0x2F0uLL, 0x45706354u, 0, 0x45706354u);
  if ( TcpEndpointPool )
  {
    TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456354u);
    if ( TcpEndpointWorkQueueContextPool )
    {
      v7 = NetioInitializeWorkQueue(
             &TcpCreateEndpointWorkQueue,
             TcpCreateEndpointWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_74619bad037733b029d506f430d1b539_Traceguids,
            (unsigned int)v7);
        }
      }
      else
      {
        v7 = NetioInitializeWorkQueue(
               &TcpBindEndpointWorkQueue,
               TcpBindEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v7 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_74619bad037733b029d506f430d1b539_Traceguids,
              (unsigned int)v7);
          }
        }
        else
        {
          v7 = NetioInitializeWorkQueue(
                 &TcpCleanupEndpointWorkQueue,
                 TcpCleanupEndpointWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v7 < 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                12LL,
                &WPP_74619bad037733b029d506f430d1b539_Traceguids,
                (unsigned int)v7);
            }
          }
          else
          {
            v7 = NetioInitializeWorkQueue(
                   &TcpQuerySecurityEndpointWorkQueue,
                   TcpQuerySecurityEndpointWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v7 < 0 )
            {
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_74619bad037733b029d506f430d1b539_Traceguids,
                  (unsigned int)v7);
              }
            }
            else
            {
              v7 = NetioInitializeWorkQueue(
                     &TcpSetSecurityEndpointWorkQueue,
                     TcpSetSecurityEndpointWorkQueueRoutine,
                     TcpipDriverObject,
                     0LL);
              if ( v7 < 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    14LL,
                    &WPP_74619bad037733b029d506f430d1b539_Traceguids,
                    (unsigned int)v7);
                }
              }
              else
              {
                v7 = NetioInitializeWorkQueue(
                       &TcpPortReservationWorkQueue,
                       TcpPortReservationWorkQueueRoutine,
                       TcpipDriverObject,
                       0LL);
                if ( v7 >= 0 )
                {
                  result = TcpCreateEndpointSoSecurityDescriptor();
                  if ( (int)result >= 0 )
                  {
                    _InterlockedExchangeAdd(&TcpStartedModules, 2u);
                    return 0LL;
                  }
                  return result;
                }
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    15LL,
                    &WPP_74619bad037733b029d506f430d1b539_Traceguids,
                    (unsigned int)v7);
                }
                NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
              }
              NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
      }
      InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
    }
    else
    {
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v5, &TCPIP_MEMORY_FAILURES, v6, L"work-queue context pool (TCP)");
      v7 = -1073741801;
    }
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
    return (unsigned int)v7;
  }
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v3, &TCPIP_MEMORY_FAILURES, v4, L"endpoint pool (TCP)");
  return 3221225495LL;
}
