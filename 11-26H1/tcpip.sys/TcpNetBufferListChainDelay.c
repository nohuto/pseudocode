/*
 * XREFs of TcpNetBufferListChainDelay
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDeliverDataToClient
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  char *v5; // r8
  char *v6; // r9
  char *v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  int v10; // edx
  LARGE_INTEGER v11; // rax
  LARGE_INTEGER v12; // r8
  unsigned __int64 v13; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp+20h] BYREF

  v3 = (unsigned __int64)a3 << 6;
  v4 = a3;
  v5 = (char *)qword_140230818;
  v6 = (char *)qword_140230818 + v3;
  if ( *(_QWORD *)((char *)qword_140230818 + v3 + 40) )
  {
    **((_QWORD **)v6 + 6) = a1;
  }
  else
  {
    *(_QWORD *)((char *)qword_140230818 + v3 + 40) = a1;
  }
  *((_QWORD *)v6 + 6) = a2;
  if ( !*(_DWORD *)&v5[v3] )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v7 = (char *)TimerTable;
      v8 = 240 * v4;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)TimerTable + 30 * v4 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v12 = PerformanceFrequency;
        *(_QWORD *)&v7[v8 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v13 = (1000000LL * v11.LowPart + ((1000000 * HIDWORD(v11.QuadPart) % (unsigned __int64)v12.QuadPart) << 32))
            / v12.QuadPart
            + ((1000000 * HIDWORD(v11.QuadPart) / (unsigned __int64)v12.QuadPart) << 32);
        if ( (__int64)(*(_QWORD *)&v7[v8 + 16] - v13) > 0 )
        {
          v13 = *(_QWORD *)&v7[v8 + 16];
        }
        *(_QWORD *)&v7[v8 + 16] = v13;
      }
      v9 = *(_QWORD *)&v7[v8 + 16];
    }
    else
    {
      v9 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v10 = v9 / 0x3E8 + 10;
    if ( (unsigned int)(v9 / 0x3E8) == -10 )
    {
      v10 = 1;
    }
    TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v4, v10);
  }
}
