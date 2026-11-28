/*
 * XREFs of TcpFlushTcbInput @ 0x1C00AE918
 * Callers:
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C009F7EC (TcpStartRcvWndTuningTimer.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  __int64 v1; // r15
  PKSPIN_LOCK v2; // rdi
  KSPIN_LOCK v4; // r12
  _QWORD *v5; // r14
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  unsigned __int64 v8; // rcx
  _DWORD *v9; // r10
  int v10; // eax
  KSPIN_LOCK v11; // rax
  _QWORD *v12; // rbx

  v2 = SpinLock + 43;
  if ( SpinLock != (PKSPIN_LOCK)-344LL )
  {
    do
    {
      LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
      v4 = v2[6];
      v5 = (_QWORD *)v2[5];
      v2[6] = 0LL;
      v2[5] = 0LL;
      v2[7] = 0LL;
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v6 = MEMORY[0xFFFFF78000000008];
        v7 = &TimerTable[48 * v1];
        if ( MEMORY[0xFFFFF78000000008] != v7[3] )
        {
          v7[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v1], MEMORY[0xFFFFF78000000008]);
          v7[3] = v6;
        }
        v8 = v7[2];
      }
      else
      {
        v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v9 = ReceiveDpcTable;
      *(_QWORD *)(*(_QWORD *)(SpinLock[2] + 128) + ((unsigned __int64)(unsigned int)v1 << 7) + 56) -= v2[3];
      v10 = v9[6 * v1 + 5];
      if ( (v10 & 1) != 0 )
        v9[6 * v1 + 5] = v10 | 4;
      else
        TcpStartRcvWndTuningTimer(v8 / 0x3E8);
      v2[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL);
      while ( v5 )
      {
        v12 = v5;
        v5 = (_QWORD *)*v5;
        NetioDereferenceNetBufferListChain(v12[1], 0LL);
        FsbFree(v12);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v11 = SpinLock[56];
      if ( v2 == (PKSPIN_LOCK)v11 )
        break;
      v2 = (PKSPIN_LOCK)SpinLock[56];
    }
    while ( v11 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
