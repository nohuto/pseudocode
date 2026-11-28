/*
 * XREFs of TcpInitializeTimerTcb @ 0x1400F0230
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 */

void __fastcall TcpInitializeTimerTcb(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rsi
  char *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // rsi
  int v12; // ecx
  unsigned __int64 v13; // rbp
  KSPIN_LOCK *v14; // rdi
  int v15; // ecx
  char v16; // bp
  unsigned int LockArray_high; // ecx
  __int64 v18; // r14
  char *v19; // rbx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  __int16 v22; // ax
  PDEVICE_OBJECT v23; // rcx
  unsigned __int16 v24; // dx

  *(_DWORD *)(a2 + 120) |= 4u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
    __fastfail(0xEu);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = (char *)TimerTable + 240 * a4;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v7 + 3) )
    {
      *((_QWORD *)v7 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * a4);
      *((_QWORD *)v7 + 3) = v6;
    }
    v8 = *((_QWORD *)v7 + 2);
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v9 = v8 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
    RtlResumeTimerWheel(*(_QWORD *)(a1 + 64), (unsigned int)v9);
  LOBYTE(v10) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*(_QWORD *)(a1 + 64), a2 + 1160, (unsigned int)(v9 + 20), v10) )
  {
    v11 = *(int *)(a2 + 1176);
    if ( (_DWORD)v11 )
    {
      v12 = *(_DWORD *)(a1 + 160);
      if ( !v12 || (int)v11 - v12 < 0 )
      {
        *(_DWORD *)(a1 + 160) = v11;
        v13 = 0xAAAAAAAAAAAAAAABuLL * ((a1 - (__int64)PartitionTable) >> 6);
        v14 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v13 % KeQueryActiveProcessorCountEx(0xFFFFu)));
        KeAcquireSpinLockAtDpcLevel(v14);
        v15 = *((_DWORD *)v14 + 47);
        if ( !v15 || (v16 = 0, (int)v11 - v15 < 0) )
        {
          *((_DWORD *)v14 + 47) = v11;
          v16 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v18 = MEMORY[0xFFFFF78000000008];
          v19 = (char *)TimerTable + 240 * LockArray_high;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v19 + 3) )
          {
            *((_QWORD *)v19 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
            *((_QWORD *)v19 + 3) = v18;
          }
          v20 = *((_QWORD *)v19 + 2);
        }
        else
        {
          v20 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        v21 = v20 / 0x3E8;
        if ( !v16 )
        {
          if ( 10000 * (v11 - (unsigned int)v21) >= (__int64)(v14[4] - v14[5] - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_26;
          ++*((_DWORD *)v14 + 12);
        }
        v22 = *((_WORD *)v14 + 4);
        if ( (v22 & 2) == 0 )
        {
          if ( (v22 & 4) != 0 )
          {
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_26;
            }
            v24 = 11;
          }
          else
          {
            *((_WORD *)v14 + 4) = v22 | 4;
            *((_DWORD *)v14 + 47) = v21 + 10;
            if ( (_DWORD)v21 == -10 )
              *((_DWORD *)v14 + 47) = 1;
            TcpTimerReschedule((__int64)v14, v21);
            v23 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_26;
            }
            v24 = 10;
          }
          WPP_SF_Dd(
            *((_QWORD *)v23 + 3),
            v24,
            (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
            -286331153 * (((char *)v14 - (_BYTE *)TimerTable) >> 4),
            v21);
        }
LABEL_26:
        KeReleaseSpinLockFromDpcLevel(v14);
      }
    }
  }
}
