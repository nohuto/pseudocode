/*
 * XREFs of TcpNetBufferListChainDelay @ 0x14000FC30
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400F7110 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

unsigned __int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // rbx
  char *v5; // r8
  char *v6; // r9
  char *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rdi
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // r8
  unsigned __int64 v12; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp+20h] BYREF

  result = (unsigned __int64)a3 << 6;
  v4 = a3;
  v5 = (char *)qword_140230818;
  v6 = (char *)qword_140230818 + result;
  if ( *(_QWORD *)((char *)qword_140230818 + result + 40) )
    **((_QWORD **)v6 + 6) = a1;
  else
    *(_QWORD *)((char *)qword_140230818 + result + 40) = a1;
  *((_QWORD *)v6 + 6) = a2;
  if ( !*(_DWORD *)&v5[result] )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v7 = (char *)TimerTable;
      v8 = MEMORY[0xFFFFF78000000008];
      v9 = 240 * v4;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)TimerTable + 30 * v4 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v11 = PerformanceFrequency;
        *(_QWORD *)&v7[v9 + 24] = v8;
        v12 = (1000000LL * v10.LowPart + ((1000000 * HIDWORD(v10.QuadPart) % (unsigned __int64)v11.QuadPart) << 32))
            / v11.QuadPart
            + ((1000000 * HIDWORD(v10.QuadPart) / (unsigned __int64)v11.QuadPart) << 32);
        if ( (__int64)(*(_QWORD *)&v7[v9 + 16] - v12) > 0 )
          v12 = *(_QWORD *)&v7[v9 + 16];
        *(_QWORD *)&v7[v9 + 16] = v12;
      }
    }
    else
    {
      TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    return TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v4);
  }
  return result;
}
