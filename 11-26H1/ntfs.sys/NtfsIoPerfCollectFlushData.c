/*
 * XREFs of NtfsIoPerfCollectFlushData
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushCompletionRoutine
 * Callees:
 *     IoPerfComputeLargeRatio
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfCollectFlushData(__int64 a1, _IRP *a2, __int64 a3, int a4, __int64 a5)
{
  char v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rbp
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r10
  unsigned __int16 v16; // r8
  unsigned __int16 i; // dx
  unsigned int v18; // edx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 Length; // r14
  LARGE_INTEGER v24; // r12
  __int64 v25; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  _QWORD *p_Type; // rbp
  int v28; // eax
  GUID *v29; // r8
  LARGE_INTEGER ByteOffset; // rdx
  LARGE_INTEGER v31; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v33; // r8
  signed __int64 v34; // rdx
  signed __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  char v37; // al
  char v38; // si
  GUID *v39; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER v40; // [rsp+28h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v39 = 0LL;
  if ( (unsigned int)(a4 - 22) > 1 )
  {
    if ( a5 > 23 )
    {
      goto LABEL_44;
    }
    goto LABEL_39;
  }
  if ( a5 <= 23 )
  {
LABEL_39:
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartTimeQpc > NtfsIoPerfHandled");
    if ( (unsigned int)(a4 - 22) <= 1 )
    {
      return;
    }
LABEL_44:
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(FlushType == NtfsIoTypeFileFlush || FlushType == NtfsIoTypeVolumeFlush)");
    return;
  }
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
  {
    return;
  }
  v9 = (unsigned __int16)a4;
  v10 = ((unsigned __int64)(unsigned __int16)a4 << 7) + *(_QWORD *)(a1 + 10504);
  v11 = *(unsigned __int16 **)(v10 + 16);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = *((_QWORD *)v11 + 4);
  v14 = PerformanceCounter.QuadPart - a5;
  if ( v13 <= 0 || v14 <= v13 )
  {
    v15 = (__int64)v39;
    goto LABEL_11;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( BYTE8(xmmword_140098320) && a5 < (__int64)xmmword_140098310 )
  {
    return;
  }
  KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
  v31 = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v33 = 1000000 * (v31.QuadPart - (__int64)xmmword_140098310) / *((_QWORD *)&xmmword_140098310 + 1);
  v34 = (UnbiasedInterruptTime - qword_140098308) / 0xA;
  v35 = v33 - v34;
  if ( v33 <= v34 )
  {
    v35 = (UnbiasedInterruptTime - qword_140098308) / 0xA - v33;
  }
  v36 = (__int64)((unsigned __int128)(v34 * (__int128)0x6666666666666667LL) >> 64) >> 2;
  if ( v35 <= (__int64)((v36 >> 63) + v36) )
  {
    v37 = 0;
    if ( a5 >= (__int64)xmmword_140098310 || !BYTE8(xmmword_140098320) )
    {
      v38 = 0;
      goto LABEL_53;
    }
  }
  else
  {
    v37 = 1;
  }
  v38 = 1;
LABEL_53:
  if ( v31.QuadPart - (__int64)xmmword_140098310 >= (__int64)xmmword_140098320 )
  {
    BYTE8(xmmword_140098320) = v37;
    *(LARGE_INTEGER *)&xmmword_140098310 = v31;
    qword_140098308 = UnbiasedInterruptTime;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v38 )
  {
    return;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v9));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v9));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v9));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
  v8 = 1;
  v15 = IoPerfComputeLargeRatio(v14, 1000000000LL, qword_1400989E0);
LABEL_11:
  v16 = qword_140098900[0];
  for ( i = 0; i < LOWORD(qword_140098900[0]); ++i )
  {
    if ( v14 < IoPerfLatencyLevels[i] )
    {
      v16 = i;
      break;
    }
  }
  v18 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 24);
  v19 = *((_DWORD *)v11 + 2) * v18 + v16 * *v11;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v10 )
  {
    v20 = *(_QWORD *)v10;
    ++*(_QWORD *)(v20 + v19);
    *(_QWORD *)(v20 + v19 + 8) += v14;
    v21 = *(_QWORD *)(v10 + 8);
    v22 = (unsigned __int64)v18 << 6;
    if ( v14 > *(_QWORD *)(v22 + v21) )
    {
      *(_QWORD *)(v22 + v21) = v14;
    }
    if ( v8 )
    {
      v39 = 0LL;
      Length = 0LL;
      v40.QuadPart = 0LL;
      v24.QuadPart = 0LL;
      v25 = v15 / 1000000;
      if ( a2 )
      {
        if ( a2->CurrentLocation <= a2->StackCount )
        {
          CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
          p_Type = &CurrentStackLocation->FileObject->Type;
          if ( (_DWORD)v9 == 29 )
          {
LABEL_23:
            v28 = _InterlockedIncrement(&dword_1400989E8);
            if ( a1 != -9472 )
            {
              if ( *(_QWORD *)(a1 + 9472) && *(_DWORD *)(a1 + 9512) < 0x40u && v28 <= 64 )
              {
                NtfsInitializeIrpContextInternal(a2, 1, 0, &v39);
                if ( v39 )
                {
                  NtfsSetIrpContextVcb((__int64)v39, a1);
                  if ( CurrentStackLocation->MajorFunction == 2 )
                  {
                    p_Type = 0LL;
                    ByteOffset = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
                  }
                  else if ( p_Type && p_Type[3] )
                  {
                    ObfReferenceObject(p_Type);
                    ByteOffset = v40;
                    v29 = v39;
                  }
                  else
                  {
                    p_Type = 0LL;
                    ByteOffset.QuadPart = 0LL;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
                  *(_QWORD *)&v29[7].Data1 = p_Type;
                  *(_QWORD *)&v29[10].Data1 = 0LL;
                  *(_QWORD *)v29[10].Data4 = NtfsIoPerfLogFileObjectInfo;
                  *(_QWORD *)&v29[11].Data1 = v29;
                  *(_QWORD *)v29[9].Data4 = 0LL;
                  *(LARGE_INTEGER *)v29[38].Data4 = ByteOffset;
                  *(_QWORD *)v29[39].Data4 = a3;
                  *(LARGE_INTEGER *)&v29[36].Data1 = v24;
                  *(_QWORD *)v29[36].Data4 = v25;
                  *(_QWORD *)&v29[37].Data1 = Length;
                  *(_QWORD *)v29[37].Data4 = 1LL;
                  *(_QWORD *)&v29[38].Data1 = v9;
                  v29[40].Data1 = 0;
                  ExQueueWorkItem((PWORK_QUEUE_ITEM)v29[9].Data4, DelayedWorkQueue);
                }
                return;
              }
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
            }
            _InterlockedDecrement(&dword_1400989E8);
            return;
          }
          switch ( CurrentStackLocation->MajorFunction )
          {
            case 0u:
            case 2u:
            case 9u:
            case 0x12u:
              goto LABEL_23;
            case 3u:
            case 4u:
              v24 = CurrentStackLocation->Parameters.Read.ByteOffset;
              Length = CurrentStackLocation->Parameters.Read.Length;
              goto LABEL_23;
            default:
              __int2c();
              break;
          }
        }
      }
    }
  }
}
