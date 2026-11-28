/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpStartTimerSynTcb @ 0x14002AC5C (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x14002BAE0 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpRepartitionTimerWheels @ 0x14002BBC8 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerTcb @ 0x14002CB30 (TcpCleanupTimerTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x14002CBE4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpCleanupTimerSynTcb @ 0x1400F06A8 (TcpCleanupTimerSynTcb.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  __int64 v3; // rsi
  int v4; // ecx
  unsigned int v5; // ebx
  KSPIN_LOCK *v6; // rdi
  int v7; // ecx
  char v8; // bp
  unsigned int LockArray_high; // ecx
  __int64 v10; // r14
  char *v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int16 v14; // ax
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rdx

  if ( a2 )
  {
    v3 = a2;
    v4 = *(_DWORD *)(a1 + 160);
    if ( !v4 || a2 - v4 < 0 )
    {
      *(_DWORD *)(a1 + 160) = a2;
      v5 = -1431655765 * ((a1 - (__int64)PartitionTable) >> 6);
      v6 = (KSPIN_LOCK *)((char *)TimerTable + 240 * (v5 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v6);
      v7 = *((_DWORD *)v6 + 47);
      if ( !v7 || (v8 = 0, (int)v3 - v7 < 0) )
      {
        *((_DWORD *)v6 + 47) = v3;
        v8 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v10 = MEMORY[0xFFFFF78000000008];
        v11 = (char *)TimerTable + 240 * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
        {
          *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v11 + 3) = v10;
        }
        v12 = *((_QWORD *)v11 + 2);
      }
      else
      {
        v12 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v13 = v12 / 0x3E8;
      if ( !v8 )
      {
        if ( 10000 * (v3 - (unsigned int)v13) >= (__int64)(v6[4] - v6[5] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_18;
        ++*((_DWORD *)v6 + 12);
      }
      v14 = *((_WORD *)v6 + 4);
      if ( (v14 & 2) == 0 )
      {
        if ( (v14 & 4) != 0 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_18;
          }
          v16 = 11LL;
        }
        else
        {
          *((_WORD *)v6 + 4) = v14 | 4;
          *((_DWORD *)v6 + 47) = v13 + 10;
          if ( (_DWORD)v13 == -10 )
            *((_DWORD *)v6 + 47) = 1;
          TcpTimerReschedule(v6, (unsigned int)v13);
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_18;
          }
          v16 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v15 + 3),
          v16,
          &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          0xEEEEEEEEEEEEEEEFuLL * (((char *)v6 - (_BYTE *)TimerTable) >> 4),
          v13);
      }
LABEL_18:
      KeReleaseSpinLockFromDpcLevel(v6);
    }
  }
}
