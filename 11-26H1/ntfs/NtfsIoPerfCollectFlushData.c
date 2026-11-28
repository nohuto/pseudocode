/*
 * XREFs of NtfsIoPerfCollectFlushData @ 0x14000BAA0
 * Callers:
 *     NtfsFlushCompletionRoutine @ 0x14000B810 (NtfsFlushCompletionRoutine.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     IoPerfComputeLargeRatio @ 0x14000C180 (IoPerfComputeLargeRatio.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsIoPerfCollectFlushData(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rbp
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  unsigned __int16 v15; // r8
  unsigned __int16 i; // dx
  unsigned int v17; // edx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  int v22; // eax
  LARGE_INTEGER v23; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v25; // r8
  signed __int64 v26; // rdx
  signed __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  char v29; // al
  char v30; // si
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  if ( (unsigned int)(a4 - 22) > 1 )
  {
    if ( a5 > 23 )
      goto LABEL_36;
    goto LABEL_35;
  }
  if ( a5 <= 23 )
  {
LABEL_35:
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartTimeQpc > NtfsIoPerfHandled");
    if ( (unsigned int)(a4 - 22) <= 1 )
      return;
LABEL_36:
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
    return;
  }
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
    return;
  v9 = (unsigned __int16)a4;
  v10 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
  v11 = *(unsigned __int16 **)(v10 + 16);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = *((_QWORD *)v11 + 4);
  v14 = PerformanceCounter.QuadPart - a5;
  if ( v13 <= 0 || v14 <= v13 )
    goto LABEL_10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( BYTE8(xmmword_140098320) && a5 < (__int64)xmmword_140098310 )
    return;
  KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
  v23 = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v25 = 1000000 * (v23.QuadPart - (__int64)xmmword_140098310) / *((_QWORD *)&xmmword_140098310 + 1);
  v26 = (UnbiasedInterruptTime - qword_140098308) / 0xA;
  v27 = v25 - v26;
  if ( v25 <= v26 )
    v27 = (UnbiasedInterruptTime - qword_140098308) / 0xA - v25;
  v28 = (__int64)((unsigned __int128)(v26 * (__int128)0x6666666666666667LL) >> 64) >> 2;
  if ( v27 <= (__int64)((v28 >> 63) + v28) )
  {
    v29 = 0;
    if ( a5 >= (__int64)xmmword_140098310 || !BYTE8(xmmword_140098320) )
    {
      v30 = 0;
      goto LABEL_45;
    }
  }
  else
  {
    v29 = 1;
  }
  v30 = 1;
LABEL_45:
  if ( v23.QuadPart - (__int64)xmmword_140098310 >= (__int64)xmmword_140098320 )
  {
    BYTE8(xmmword_140098320) = v29;
    *(LARGE_INTEGER *)&xmmword_140098310 = v23;
    qword_140098308 = UnbiasedInterruptTime;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v30 )
    return;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v9));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v9));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v9));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
  v8 = 1;
  IoPerfComputeLargeRatio(v14, 1000000000LL, qword_1400989E0);
LABEL_10:
  v15 = qword_140098900;
  for ( i = 0; i < (unsigned __int16)qword_140098900; ++i )
  {
    if ( v14 < IoPerfLatencyLevels[i] )
    {
      v15 = i;
      break;
    }
  }
  v17 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 24);
  v18 = *((_DWORD *)v11 + 2) * v17 + v15 * *v11;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v10 )
  {
    v19 = *(_QWORD *)v10;
    ++*(_QWORD *)(v19 + v18);
    *(_QWORD *)(v19 + v18 + 8) += v14;
    v20 = *(_QWORD *)(v10 + 8);
    v21 = (unsigned __int64)v17 << 6;
    if ( v14 > *(_QWORD *)(v21 + v20) )
      *(_QWORD *)(v21 + v20) = v14;
    if ( v8 && a2 && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      if ( (_DWORD)v9 == 29 )
      {
LABEL_22:
        v22 = _InterlockedIncrement(&dword_1400989E8);
        if ( a1 != -9472 )
        {
          if ( *(_QWORD *)(a1 + 9472) && *(_DWORD *)(a1 + 9512) < 0x40u && v22 <= 64 )
          {
            NtfsInitializeIrpContextInternal((PIRP)a2);
            return;
          }
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
        }
        _InterlockedDecrement(&dword_1400989E8);
        return;
      }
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
