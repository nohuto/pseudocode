/*
 * XREFs of NtfsIoPerfCollectReadWriteData @ 0x140006A40
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1400046D0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 */

void __fastcall NtfsIoPerfCollectReadWriteData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  int v7; // eax
  __int16 v8; // cx
  unsigned __int16 v9; // bx
  __int64 v10; // r12
  unsigned __int64 v11; // r13
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v13; // r10
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  char v17; // r8
  unsigned __int16 v18; // r9
  unsigned __int16 j; // cx
  unsigned int LockArray_high; // eax
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  __int64 **i; // rcx
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r10
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r9
  LONGLONG v30; // r8
  unsigned __int64 v31; // kr18_8
  __int64 v32; // r9
  char v33; // al
  char v34; // r15
  LARGE_INTEGER v35; // [rsp+20h] [rbp-58h]
  __int64 v36; // [rsp+28h] [rbp-50h]
  char *Object; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 *v39; // [rsp+98h] [rbp+20h]

  if ( IoGetIoPriorityHint((PIRP)a2) >= IoPriorityNormal )
  {
    v6 = *(_QWORD *)(a2 + 56);
    if ( !v6 )
    {
      for ( i = *(__int64 ***)(a2 + 8); i; v6 += v25 )
      {
        v25 = *((unsigned int *)i + 10);
        i = (__int64 **)*i;
      }
    }
    v7 = HIBYTE(*(_DWORD *)a3);
    if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    {
      v8 = 18;
    }
    else
    {
      v8 = 0;
      if ( (v7 & 0x10) != 0 )
        v8 = 12;
    }
    v9 = v8 + (v7 & 0xF);
    if ( v9 >= 0x14u )
      MicrosoftTelemetryAssertTriggeredMsgKM("ReadWriteTypeIndex < NTFS_IO_PERF_RW_TYPE_COUNT");
    if ( v6 > 0 && v9 < 0x14u )
    {
      v10 = *(_QWORD *)(a3 + 80);
      if ( v10 > 23 )
      {
        if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
          goto LABEL_22;
        v36 = v9;
        v11 = ((unsigned __int64)v9 << 7) + *(_QWORD *)(a1 + 10504);
        v39 = *(unsigned __int16 **)(v11 + 16);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v13 = v39;
        v14 = PerformanceCounter.QuadPart - v10;
        v15 = *((_QWORD *)v39 + 4);
        if ( v15 <= 0 || v14 <= v15 )
        {
          v17 = 0;
LABEL_25:
          v18 = qword_140098900;
          for ( j = 0; j < (unsigned __int16)qword_140098900; ++j )
          {
            if ( v14 < IoPerfLatencyLevels[j] )
            {
              v18 = j;
              break;
            }
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v11 )
          {
            v21 = (_QWORD *)(*((_DWORD *)v13 + 2) * (LockArray_high % *(_DWORD *)(v11 + 24))
                           + v18 * *v13
                           + *(_QWORD *)v11);
            v22 = (unsigned __int64)(LockArray_high % *(_DWORD *)(v11 + 24)) << 6;
            ++*v21;
            v21[1] += v14;
            v23 = *(_QWORD *)(v11 + 8);
            if ( v14 > *(_QWORD *)(v22 + v23) )
              *(_QWORD *)(v22 + v23) = v14;
            if ( v21 )
              v21[2] += v6;
            if ( v17 && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
            {
              switch ( **(_BYTE **)(a2 + 184) )
              {
                case 0:
                case 2:
                case 3:
                case 4:
                case 9:
                case 0x12:
                  v16 = _InterlockedIncrement(&dword_1400989E8);
                  if ( a1 == -9472 )
                    goto LABEL_21;
                  if ( *(_QWORD *)(a1 + 9472) && *(_DWORD *)(a1 + 9512) < 0x40u && v16 <= 64 )
                  {
                    NtfsInitializeIrpContextInternal((PIRP)a2);
                  }
                  else
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
                    _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
LABEL_21:
                    _InterlockedDecrement(&dword_1400989E8);
                  }
                  break;
                default:
                  __int2c();
                  break;
              }
            }
          }
LABEL_22:
          *(_QWORD *)(a3 + 80) = 21LL;
          return;
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( BYTE8(xmmword_140098320) && v10 < (__int64)xmmword_140098310 )
          goto LABEL_22;
        KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
        v35 = KeQueryPerformanceCounter(0LL);
        Object = (char *)KeQueryUnbiasedInterruptTime();
        v30 = 1000000 * (v35.QuadPart - (__int64)xmmword_140098310) / *((_QWORD *)&xmmword_140098310 + 1);
        v31 = (unsigned __int64)&Object[-qword_140098308];
        v32 = v30 - (unsigned __int64)&Object[-qword_140098308] / 0xA;
        if ( v30 <= (__int64)((unsigned __int64)&Object[-qword_140098308] / 0xA) )
          v32 = v31 / 0xA - v30;
        if ( v32 <= (__int64)(v31 / 0xA) / 10 )
        {
          v33 = 0;
          if ( v10 >= (__int64)xmmword_140098310 || !BYTE8(xmmword_140098320) )
          {
            v34 = 0;
            goto LABEL_65;
          }
        }
        else
        {
          v33 = 1;
        }
        v34 = 1;
LABEL_65:
        if ( v35.QuadPart - (__int64)xmmword_140098310 >= (__int64)xmmword_140098320 )
        {
          BYTE8(xmmword_140098320) = v33;
          *(LARGE_INTEGER *)&xmmword_140098310 = v35;
          qword_140098308 = (__int64)Object;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v34 )
          goto LABEL_22;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v36));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v36));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v36));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
        v26 = qword_1400989E0;
        v17 = 1;
        v27 = 1000000000LL;
        if ( qword_1400989E0 )
        {
          if ( v14 > (0x7FFFFFFFFFFFFFFFLL - qword_1400989E0 / 2) / 1000000000 )
          {
            do
            {
              if ( v27 <= 0 )
                break;
              if ( v26 <= 0 )
                break;
              v28 = (__int64)((unsigned __int128)(v27 * (__int128)0x6666666666666667LL) >> 64) >> 2;
              v27 = (v28 >> 63) + v28;
              v29 = (__int64)((unsigned __int128)(v26 * (__int128)0x6666666666666667LL) >> 64) >> 2;
              v26 = (v29 >> 63) + v29;
            }
            while ( v14 > (0x7FFFFFFFFFFFFFFFLL - v26 / 2) / v27 );
          }
          v13 = v39;
        }
        else
        {
          v13 = v39;
        }
        goto LABEL_25;
      }
    }
    if ( *(__int64 *)(a3 + 80) <= 23 )
      MicrosoftTelemetryAssertTriggeredMsgKM("NtfsIoContext->StartTimeQpc > NtfsIoPerfHandled");
  }
}
