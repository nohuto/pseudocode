/*
 * XREFs of NtfsIoPerfCollectBasicData @ 0x140006580
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsIoPerfCollectBasicData(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v7; // r12
  __int64 v8; // r13
  unsigned __int64 v9; // r14
  unsigned __int16 *v10; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // r8
  unsigned __int16 i; // cx
  unsigned int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  LARGE_INTEGER v26; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v28; // r8
  signed __int64 v29; // rdx
  signed __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  char v32; // al
  char v33; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF

  if ( !a2 && a4 != 29 || a5 <= 23 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("NtfsIoPerfCollectBasicData called with unexpected values.");
    return;
  }
  v7 = 0;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(a1 + 10504) )
  {
    v8 = (unsigned __int16)a4;
    v9 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
    v10 = *(unsigned __int16 **)(v9 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v12 = *((_QWORD *)v10 + 4);
    v13 = PerformanceCounter.QuadPart - a5;
    if ( v12 <= 0 || v13 <= v12 )
    {
LABEL_10:
      v14 = qword_140098900;
      for ( i = 0; i < (unsigned __int16)qword_140098900; ++i )
      {
        if ( v13 < IoPerfLatencyLevels[i] )
        {
          v14 = i;
          break;
        }
      }
      v16 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 24);
      v17 = *((_DWORD *)v10 + 2) * v16 + *v10 * v14;
      if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v9 )
      {
        v18 = *(_QWORD *)v9;
        ++*(_QWORD *)(v17 + v18);
        *(_QWORD *)(v17 + v18 + 8) += v13;
        v19 = *(_QWORD *)(v9 + 8);
        v20 = (unsigned __int64)v16 << 6;
        if ( v13 > *(_QWORD *)(v20 + v19) )
          *(_QWORD *)(v20 + v19) = v13;
        if ( v7 && a2 && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
        {
          if ( (_DWORD)v8 == 29 )
          {
LABEL_22:
            v21 = _InterlockedIncrement(&dword_1400989E8);
            if ( a1 != -9472 )
            {
              if ( *(_QWORD *)(a1 + 9472) && *(_DWORD *)(a1 + 9512) < 0x40u && v21 <= 64 )
              {
                NtfsInitializeIrpContextInternal((PIRP)a2);
                return;
              }
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
            }
            _InterlockedDecrement(&dword_1400989E8);
          }
          else
          {
            switch ( **(_BYTE **)(a2 + 184) )
            {
              case 0:
              case 2:
              case 3:
              case 4:
              case 9:
              case 0x12:
                goto LABEL_22;
              default:
                __int2c();
                break;
            }
          }
        }
      }
      return;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( BYTE8(xmmword_140098320) && a5 < (__int64)xmmword_140098310 )
      return;
    KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
    v26 = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v28 = 1000000 * (v26.QuadPart - (__int64)xmmword_140098310) / *((_QWORD *)&xmmword_140098310 + 1);
    v29 = (UnbiasedInterruptTime - qword_140098308) / 0xA;
    v30 = v28 - v29;
    if ( v28 <= v29 )
      v30 = (UnbiasedInterruptTime - qword_140098308) / 0xA - v28;
    v31 = (__int64)((unsigned __int128)(v29 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    if ( v30 <= (__int64)((v31 >> 63) + v31) )
    {
      v32 = 0;
      if ( a5 >= (__int64)xmmword_140098310 || !BYTE8(xmmword_140098320) )
      {
        v33 = 0;
        goto LABEL_51;
      }
    }
    else
    {
      v32 = 1;
    }
    v33 = 1;
LABEL_51:
    if ( v26.QuadPart - (__int64)xmmword_140098310 >= (__int64)xmmword_140098320 )
    {
      BYTE8(xmmword_140098320) = v32;
      *(LARGE_INTEGER *)&xmmword_140098310 = v26;
      qword_140098308 = UnbiasedInterruptTime;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v33 )
      return;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v8));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v8));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v8));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
    v22 = qword_1400989E0;
    v7 = 1;
    v23 = 1000000000LL;
    if ( qword_1400989E0 && v13 > (0x7FFFFFFFFFFFFFFFLL - qword_1400989E0 / 2) / 1000000000 )
    {
      do
      {
        if ( v23 <= 0 )
          break;
        if ( v22 <= 0 )
          break;
        v24 = (__int64)((unsigned __int128)(v23 * (__int128)0x6666666666666667LL) >> 64) >> 2;
        v23 = (v24 >> 63) + v24;
        v25 = (__int64)((unsigned __int128)(v22 * (__int128)0x6666666666666667LL) >> 64) >> 2;
        v22 = (v25 >> 63) + v25;
      }
      while ( v13 > (0x7FFFFFFFFFFFFFFFLL - v22 / 2) / v23 );
    }
    goto LABEL_10;
  }
}
