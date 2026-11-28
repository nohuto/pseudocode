/*
 * XREFs of TcpTcbDelay @ 0x140048120
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140047DB0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x140047FA0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400496B0 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400CA5F0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x140116180 (TcpKeepAliveTimeout.c)
 *     TcpUpdateBacklogTcbSend @ 0x140116A40 (TcpUpdateBacklogTcbSend.c)
 *     TcpProbeTcbSend @ 0x1401315EC (TcpProbeTcbSend.c)
 *     TcpPacingTimeout @ 0x140135170 (TcpPacingTimeout.c)
 *     TcpSwsTimeout @ 0x140135C7C (TcpSwsTimeout.c)
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1401698D8 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  char *v6; // rdx
  char *v7; // r9
  char *v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  int v12; // edx
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // r8
  unsigned __int64 v15; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
      __fastfail(0xEu);
    *(_DWORD *)(a1 + 120) |= 0x400000u;
    v3 = a1 + 704;
    v4 = (unsigned __int64)a2 << 6;
    v5 = a2;
    v6 = (char *)qword_140230818;
    *(_QWORD *)(a1 + 704) = 0LL;
    v7 = &v6[v4];
    if ( *(_QWORD *)&v6[v4 + 8] )
      **((_QWORD **)v7 + 2) = v3;
    else
      *(_QWORD *)&v6[v4 + 8] = v3;
    *((_QWORD *)v7 + 2) = v3;
    if ( !*(_DWORD *)&v6[v4] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v8 = (char *)TimerTable;
        v9 = MEMORY[0xFFFFF78000000008];
        v10 = 240 * v5;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)TimerTable + 30 * v5 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v14 = PerformanceFrequency;
          *(_QWORD *)&v8[v10 + 24] = v9;
          v15 = (1000000LL * v13.LowPart + ((1000000 * HIDWORD(v13.QuadPart) % (unsigned __int64)v14.QuadPart) << 32))
              / v14.QuadPart
              + ((1000000 * HIDWORD(v13.QuadPart) / (unsigned __int64)v14.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v8[v10 + 16] - v15) > 0 )
            v15 = *(_QWORD *)&v8[v10 + 16];
          *(_QWORD *)&v8[v10 + 16] = v15;
        }
        v11 = *(_QWORD *)&v8[v10 + 16];
      }
      else
      {
        v11 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v12 = v11 / 0x3E8 + 10;
      if ( (unsigned int)(v11 / 0x3E8) == -10 )
        v12 = 1;
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v5, v12);
    }
  }
}
