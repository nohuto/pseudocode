/*
 * XREFs of TcpTcbDelay
 * Callers:
 *     TcpAcceptFin
 *     TcpDequeueTcbSend
 *     TcpKeepAliveTimeout
 *     TcpPacingTimeout
 *     TcpProbeTcbSend
 *     TcpProcessExpiredTcbTimers
 *     TcpPtoTimeout
 *     TcpReceiveSack
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpRtoTimeout
 *     TcpSwsTimeout
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTcbSend
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpTryToIncreaseTcbRcvWnd
 *     TcpTryToStartSynOrRstValidation
 *     TcpUpdateBacklogTcbSend
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  char *v6; // rdx
  char *v7; // r9
  char *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  int v11; // edx
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // r8
  unsigned __int64 v14; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *(_DWORD *)(a1 + 120) |= 0x400000u;
    v3 = a1 + 704;
    v4 = (unsigned __int64)a2 << 6;
    v5 = a2;
    v6 = (char *)qword_140230818;
    *(_QWORD *)(a1 + 704) = 0LL;
    v7 = &v6[v4];
    if ( *(_QWORD *)&v6[v4 + 8] )
    {
      **((_QWORD **)v7 + 2) = v3;
    }
    else
    {
      *(_QWORD *)&v6[v4 + 8] = v3;
    }
    *((_QWORD *)v7 + 2) = v3;
    if ( !*(_DWORD *)&v6[v4] )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v8 = (char *)TimerTable;
        v9 = 240 * v5;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)TimerTable + 30 * v5 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v13 = PerformanceFrequency;
          *(_QWORD *)&v8[v9 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v14 = (1000000LL * v12.LowPart + ((1000000 * HIDWORD(v12.QuadPart) % (unsigned __int64)v13.QuadPart) << 32))
              / v13.QuadPart
              + ((1000000 * HIDWORD(v12.QuadPart) / (unsigned __int64)v13.QuadPart) << 32);
          if ( (__int64)(*(_QWORD *)&v8[v9 + 16] - v14) > 0 )
          {
            v14 = *(_QWORD *)&v8[v9 + 16];
          }
          *(_QWORD *)&v8[v9 + 16] = v14;
        }
        v10 = *(_QWORD *)&v8[v9 + 16];
      }
      else
      {
        v10 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v11 = v10 / 0x3E8 + 10;
      if ( (unsigned int)(v10 / 0x3E8) == -10 )
      {
        v11 = 1;
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v5, v11);
    }
  }
}
