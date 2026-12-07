/*
 * XREFs of TcpTimerUpdateNextExpirationTick
 * Callers:
 *     TcpDeferExecution
 *     TcpIndicateData
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpMppQuerySynDropRate
 *     TcpNetBufferListChainDelay
 *     TcpTcbAcceptDatagram
 *     TcpTcbDelay
 *     TcpTcbFastDatagram
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpTimerUpdateNextExpirationTick(PKSPIN_LOCK SpinLock, int a2)
{
  __int64 v3; // rsi
  char v4; // bp
  int v5; // ecx
  unsigned int LockArray_high; // ecx
  char *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int16 v10; // ax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx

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
    v7 = (char *)TimerTable + 240 * LockArray_high;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v7 + 3) )
    {
      *((_QWORD *)v7 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v7 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v8 = *((_QWORD *)v7 + 2);
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v9 = v8 / 0x3E8;
  if ( !v4 )
  {
    if ( !(_DWORD)v3
      || 10000 * (v3 - (unsigned int)v9) >= (__int64)(SpinLock[4] - SpinLock[5] - KeQueryUnbiasedInterruptTime()) )
    {
      goto LABEL_16;
    }
    ++*((_DWORD *)SpinLock + 12);
  }
  v10 = *((_WORD *)SpinLock + 4);
  if ( (v10 & 2) == 0 )
  {
    if ( (v10 & 4) != 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 6u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v12 = 11;
LABEL_27:
        WPP_SF_Dd(
          v11->Logger,
          v12,
          (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
          -286331153 * (((char *)SpinLock - (_BYTE *)TimerTable) >> 4),
          v9);
      }
    }
    else
    {
      *((_WORD *)SpinLock + 4) = v10 | 4;
      *((_DWORD *)SpinLock + 47) = v9 + 10;
      if ( (_DWORD)v9 == -10 )
      {
        *((_DWORD *)SpinLock + 47) = 1;
      }
      TcpTimerReschedule((__int64)SpinLock, v9);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 6u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v12 = 10;
        goto LABEL_27;
      }
    }
  }
LABEL_16:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
