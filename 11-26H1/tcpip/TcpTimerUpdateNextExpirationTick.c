/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1400109F0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     TcpIndicateData @ 0x140049090 (TcpIndicateData.c)
 *     TcpMppQuerySynDropRate @ 0x1400D4D90 (TcpMppQuerySynDropRate.c)
 *     TcpDeferExecution @ 0x14010F704 (TcpDeferExecution.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v3; // rsi
  char v4; // bp
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  __int64 v7; // r14
  char *v8; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int16 v11; // ax
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // rdx

  v3 = a2;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v4 = 0;
  if ( (_DWORD)v3 )
  {
    v5 = *((_DWORD *)SpinLock + 47);
    if ( !v5 || (int)v3 - v5 < 0 )
    {
      *((_DWORD *)SpinLock + 47) = v3;
      v4 = 1;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = (char *)TimerTable + 240 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v8 + 3) )
    {
      *((_QWORD *)v8 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v8 + 3) = v7;
    }
    v9 = *((_QWORD *)v8 + 2);
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v10 = v9 / 0x3E8;
  if ( !v4 )
  {
    if ( !(_DWORD)v3
      || 10000 * (v3 - (unsigned int)v10) >= (__int64)(SpinLock[4] - SpinLock[5] - KeQueryUnbiasedInterruptTime()) )
    {
      goto LABEL_16;
    }
    ++*((_DWORD *)SpinLock + 12);
  }
  v11 = *((_WORD *)SpinLock + 4);
  if ( (v11 & 2) == 0 )
  {
    if ( (v11 & 4) != 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v13 = 11LL;
LABEL_27:
        WPP_SF_Dd(
          *((_QWORD *)v12 + 3),
          v13,
          &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          0xEEEEEEEEEEEEEEEFuLL * (((char *)SpinLock - (_BYTE *)TimerTable) >> 4),
          v10);
      }
    }
    else
    {
      *((_WORD *)SpinLock + 4) = v11 | 4;
      *((_DWORD *)SpinLock + 47) = v10 + 10;
      if ( (_DWORD)v10 == -10 )
        *((_DWORD *)SpinLock + 47) = 1;
      TcpTimerReschedule(SpinLock, (unsigned int)v10);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v13 = 10LL;
        goto LABEL_27;
      }
    }
  }
LABEL_16:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
