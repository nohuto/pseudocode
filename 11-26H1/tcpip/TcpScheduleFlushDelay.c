/*
 * XREFs of TcpScheduleFlushDelay @ 0x14002F800
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpIndicateData @ 0x140049090 (TcpIndicateData.c)
 *     TcpPartitionDelay @ 0x14016A724 (TcpPartitionDelay.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 */

void __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  __int64 v1; // rbx
  char *v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  int v6; // esi
  KSPIN_LOCK *v7; // rdi
  int v8; // ecx
  char v9; // bp
  unsigned int LockArray_high; // ecx
  __int64 v11; // r14
  char *v12; // rbx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  __int16 v15; // ax
  PDEVICE_OBJECT v16; // rcx
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER v22; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1;
  if ( !*((_DWORD *)qword_140230818 + 16 * (unsigned __int64)a1) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v2 = (char *)TimerTable;
      v3 = MEMORY[0xFFFFF78000000008];
      v4 = 240LL * a1;
      if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v4 + 24) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v18 = PerformanceFrequency;
        *(_QWORD *)&v2[v4 + 24] = v3;
        v19 = (1000000LL * v17.LowPart + ((1000000 * HIDWORD(v17.QuadPart) % (unsigned __int64)v18.QuadPart) << 32))
            / v18.QuadPart
            + ((1000000 * HIDWORD(v17.QuadPart) / (unsigned __int64)v18.QuadPart) << 32);
        if ( (__int64)(*(_QWORD *)&v2[v4 + 16] - v19) > 0 )
          v19 = *(_QWORD *)&v2[v4 + 16];
        *(_QWORD *)&v2[v4 + 16] = v19;
      }
      v5 = *(_QWORD *)&v2[v4 + 16];
    }
    else
    {
      v22.QuadPart = 0LL;
      v21 = KeQueryPerformanceCounter(&v22);
      v5 = ((1000000 * HIDWORD(v21.QuadPart) / (unsigned __int64)v22.QuadPart) << 32)
         + (1000000LL * v21.LowPart + ((1000000 * HIDWORD(v21.QuadPart) % (unsigned __int64)v22.QuadPart) << 32))
         / v22.QuadPart;
    }
    v6 = v5 / 0x3E8 + 10;
    if ( (unsigned int)(v5 / 0x3E8) == -10 )
      v6 = 1;
    v7 = (KSPIN_LOCK *)((char *)TimerTable + 240 * v1);
    KeAcquireSpinLockAtDpcLevel(v7);
    v8 = *((_DWORD *)v7 + 47);
    if ( !v8 || (v9 = 0, v6 - v8 < 0) )
    {
      *((_DWORD *)v7 + 47) = v6;
      v9 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v11 = MEMORY[0xFFFFF78000000008];
      v12 = (char *)TimerTable + 240 * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v12 + 3) )
      {
        *((_QWORD *)v12 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v12 + 3) = v11;
      }
      v13 = *((_QWORD *)v12 + 2);
    }
    else
    {
      v13 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v14 = v13 / 0x3E8;
    if ( !v9 )
    {
      if ( !v6
        || (__int64)(10000 * (v6 - (unsigned __int64)(unsigned int)v14)) >= (__int64)(v7[4]
                                                                                    - v7[5]
                                                                                    - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_21;
      }
      ++*((_DWORD *)v7 + 12);
    }
    v15 = *((_WORD *)v7 + 4);
    if ( (v15 & 2) == 0 )
    {
      if ( (v15 & 4) != 0 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_21;
        }
        v20 = 11LL;
      }
      else
      {
        *((_WORD *)v7 + 4) = v15 | 4;
        *((_DWORD *)v7 + 47) = v14 + 10;
        if ( (_DWORD)v14 == -10 )
          *((_DWORD *)v7 + 47) = 1;
        TcpTimerReschedule(v7, (unsigned int)v14);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_21;
        }
        v20 = 10LL;
      }
      WPP_SF_Dd(
        *((_QWORD *)v16 + 3),
        v20,
        &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
        0xEEEEEEEEEEEEEEEFuLL * (((char *)v7 - (_BYTE *)TimerTable) >> 4),
        v14);
    }
LABEL_21:
    KeReleaseSpinLockFromDpcLevel(v7);
  }
}
