/*
 * XREFs of TcpLeaveTcbDelivery @ 0x14000F910
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1400E07BC (TcpPushRequestReceive.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpFlushRequestReceive @ 0x1400C2BB4 (TcpFlushRequestReceive.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 */

void __fastcall TcpLeaveTcbDelivery(_DWORD *SpinLock, PKSPIN_LOCK a2)
{
  bool v4; // zf
  int v5; // ecx
  KSPIN_LOCK v6; // rdi
  unsigned __int8 v7; // cl
  unsigned int LockArray_high; // edx
  int v9; // ecx
  PKSPIN_LOCK v10; // r8
  unsigned __int64 v11; // rcx
  __int64 v12; // rbp
  char *v13; // rdx
  char *v14; // r9
  __int64 v15; // r14
  __int64 v16; // r13
  char *v17; // r15
  unsigned __int8 v18; // al
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // r8
  unsigned __int64 v21; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2 == (PKSPIN_LOCK)(SpinLock + 138);
  v5 = -1048577;
  if ( !v4 )
    v5 = -2097153;
  SpinLock[30] &= v5;
  v6 = *a2;
  *a2 = 0LL;
  v7 = *(_BYTE *)v6;
  if ( *(_BYTE *)v6 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v7 & 8) != 0 )
    {
      v9 = SpinLock[30];
      SpinLock[30] = v9 | 0x2000;
      if ( (v9 & 0x400000) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
          __fastfail(0xEu);
        SpinLock[30] |= 0x400000u;
        v10 = (PKSPIN_LOCK)(SpinLock + 176);
        v11 = (unsigned __int64)LockArray_high << 6;
        v12 = LockArray_high;
        v13 = (char *)qword_140230818;
        *((_QWORD *)SpinLock + 88) = 0LL;
        v14 = &v13[v11];
        if ( *(_QWORD *)&v13[v11 + 8] )
          **((_QWORD **)v14 + 2) = v10;
        else
          *(_QWORD *)&v13[v11 + 8] = v10;
        *((_QWORD *)v14 + 2) = v10;
        if ( !*(_DWORD *)&v13[v11] )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v15 = 240 * v12;
            v16 = MEMORY[0xFFFFF78000000008];
            v17 = (char *)TimerTable;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)TimerTable + 30 * v12 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v20 = PerformanceFrequency;
              *(_QWORD *)&v17[v15 + 24] = v16;
              v21 = (1000000LL * v19.LowPart + ((1000000 * HIDWORD(v19.QuadPart) % (unsigned __int64)v20.QuadPart) << 32))
                  / v20.QuadPart
                  + ((1000000 * HIDWORD(v19.QuadPart) / (unsigned __int64)v20.QuadPart) << 32);
              if ( (__int64)(*(_QWORD *)&v17[v15 + 16] - v21) > 0 )
                v21 = *(_QWORD *)&v17[v15 + 16];
              *(_QWORD *)&v17[v15 + 16] = v21;
            }
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v12);
        }
      }
      *(_BYTE *)v6 &= ~8u;
      v7 = *(_BYTE *)v6;
    }
  }
  if ( (((SpinLock[31] & 1) != 0) & v7) != 0 )
  {
    if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
LABEL_16:
      TcpDereferenceTcb((__int64)SpinLock);
  }
  else
  {
    if ( a2[6] )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else if ( (SpinLock[30] & 0xC0) == 0x40 && !(a2[3] + a2[4] + a2[10]) )
    {
      TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      if ( (SpinLock[31] & 2) != 0 )
        return;
    }
    v18 = *(_BYTE *)v6;
    if ( *(_BYTE *)v6 )
    {
      if ( (v18 & 2) != 0 )
      {
        TcpAbortTcbDelivery(SpinLock, *(_DWORD *)(v6 + 8));
      }
      else if ( (v18 & 1) != 0 )
      {
        if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
          goto LABEL_16;
      }
      else if ( (v18 & 4) != 0 )
      {
        TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
      }
    }
  }
}
