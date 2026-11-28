/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00180D0 (TcpSatisfyReceiveRequests.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0018740 (TcpAdvanceTcbRcvWnd.c)
 *     TcpIndicateData @ 0x1C00188F0 (TcpIndicateData.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C003E1DC (TcpStartTimerTimeWaitTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpTimerInitializeTimer @ 0x1C0099E08 (TcpTimerInitializeTimer.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpFlushTcbInput @ 0x1C00AE918 (TcpFlushTcbInput.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER v4; // r9
  LARGE_INTEGER v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // ax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h]

  v11 = a2;
  v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v4 = PerformanceFrequency;
  v5 = v3;
  v6 = ((1000000 * HIDWORD(v3.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
     + (((1000000 * HIDWORD(v3.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
      + 1000000LL * v3.LowPart)
     / PerformanceFrequency.QuadPart;
  if ( a1 )
  {
    v7 = *(_WORD *)(a1 + 32);
    v8 = 2;
    if ( v7 )
      v8 = v7 - 1;
    if ( *(_QWORD *)(a1 + 8LL * v8 + 40) - v5.QuadPart > 0 )
      *(_QWORD *)(a1 + 8LL * v7 + 40) = *(_QWORD *)(a1 + 8LL * v8 + 40);
    else
      *(LARGE_INTEGER *)(a1 + 8LL * v7 + 40) = v5;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v8 + 88) - v6) > 0 )
    {
      *(_QWORD *)(a1 + 8LL * v7 + 88) = *(_QWORD *)(a1 + 8LL * v8 + 88);
      v6 = *(_QWORD *)(a1 + 8LL * v8 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8LL * v7 + 88) = v6;
    }
    *(_QWORD *)(a1 + 8LL * v7 + 112) = v11;
    *(LARGE_INTEGER *)(a1 + 8LL * v7 + 64) = v4;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3;
  }
  return v6;
}
