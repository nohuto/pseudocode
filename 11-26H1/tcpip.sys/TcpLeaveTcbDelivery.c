/*
 * XREFs of TcpLeaveTcbDelivery
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 * Callees:
 *     TcpAbortTcbDelivery
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDeliverFinToClient
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 *     TcpFlushRequestReceive
 *     TcpShutdownTcb
 *     TcpTimerUpdateNextExpirationTick
 */

char __fastcall TcpLeaveTcbDelivery(LARGE_INTEGER *SpinLock, PKSPIN_LOCK a2, char a3)
{
  bool v5; // zf
  int v6; // ecx
  KSPIN_LOCK v8; // rdi
  unsigned __int8 v9; // cl
  unsigned int LockArray_high; // edx
  ULONG LowPart; // ecx
  PKSPIN_LOCK p_QuadPart; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // rbp
  char *v15; // rdx
  char *v16; // r9
  __int64 v17; // r14
  char *v18; // r15
  unsigned __int64 v19; // rcx
  int v20; // edx
  LONG HighPart; // eax
  __int64 v22; // rdx
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // r8
  unsigned __int64 v25; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v5 = a2 == (PKSPIN_LOCK)&SpinLock[69];
  v6 = -1048577;
  if ( !v5 )
  {
    v6 = -2097153;
  }
  SpinLock[15].LowPart &= v6;
  v8 = *a2;
  *a2 = 0LL;
  v9 = *(_BYTE *)v8;
  if ( *(_BYTE *)v8 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v9 & 8) != 0 )
    {
      LowPart = SpinLock[15].LowPart;
      SpinLock[15].LowPart = LowPart | 0x2000;
      if ( (LowPart & 0x400000) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
        {
          __fastfail(0xEu);
        }
        SpinLock[15].LowPart |= 0x400000u;
        p_QuadPart = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
        v13 = (unsigned __int64)LockArray_high << 6;
        v14 = LockArray_high;
        v15 = (char *)qword_140230818;
        SpinLock[88].QuadPart = 0LL;
        v16 = &v15[v13];
        if ( *(_QWORD *)&v15[v13 + 8] )
        {
          **((_QWORD **)v16 + 2) = p_QuadPart;
        }
        else
        {
          *(_QWORD *)&v15[v13 + 8] = p_QuadPart;
        }
        *((_QWORD *)v16 + 2) = p_QuadPart;
        if ( !*(_DWORD *)&v15[v13] )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v17 = 240 * v14;
            v18 = (char *)TimerTable;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)TimerTable + 30 * v14 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v24 = PerformanceFrequency;
              *(_QWORD *)&v18[v17 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v25 = (1000000LL * v23.LowPart + ((1000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)v24.QuadPart) << 32))
                  / v24.QuadPart
                  + ((1000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)v24.QuadPart) << 32);
              if ( (__int64)(*(_QWORD *)&v18[v17 + 16] - v25) > 0 )
              {
                v25 = *(_QWORD *)&v18[v17 + 16];
              }
              *(_QWORD *)&v18[v17 + 16] = v25;
            }
            v19 = *(_QWORD *)&v18[v17 + 16];
          }
          else
          {
            v19 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v20 = v19 / 0x3E8 + 10;
          if ( (unsigned int)(v19 / 0x3E8) == -10 )
          {
            v20 = 1;
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v14, v20);
        }
      }
      *(_BYTE *)v8 &= ~8u;
      v9 = *(_BYTE *)v8;
    }
  }
  if ( (((SpinLock[15].QuadPart & 0x100000000LL) != 0) & v9) != 0 )
  {
    LOBYTE(HighPart) = TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart);
    if ( !(_BYTE)HighPart )
    {
      return HighPart;
    }
    goto LABEL_19;
  }
  if ( a2[6] )
  {
    TcpDeliverInput(SpinLock, a2, a3, 2u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  else if ( (SpinLock[15].LowPart & 0xC0) == 0x40 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
    HighPart = SpinLock[15].HighPart;
    if ( (HighPart & 2) != 0 )
    {
      return HighPart;
    }
  }
  LOBYTE(HighPart) = *(_BYTE *)v8;
  if ( !*(_BYTE *)v8 )
  {
    return HighPart;
  }
  if ( (HighPart & 2) != 0 )
  {
    LOBYTE(HighPart) = TcpAbortTcbDelivery((PKSPIN_LOCK)&SpinLock->QuadPart);
    return HighPart;
  }
  if ( (HighPart & 1) != 0 )
  {
    LOBYTE(HighPart) = TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart);
    if ( !(_BYTE)HighPart )
    {
      return HighPart;
    }
LABEL_19:
    LOBYTE(HighPart) = (unsigned __int8)TcpDereferenceTcb((__int64)SpinLock, v22);
    return HighPart;
  }
  if ( (HighPart & 4) != 0 )
  {
    LOBYTE(HighPart) = TcpFlushRequestReceive((PKSPIN_LOCK)&SpinLock->QuadPart, *(_DWORD *)(v8 + 12));
  }
  return HighPart;
}
