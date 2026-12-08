/*
 * XREFs of NtfsIoPerfCollectReadWriteData
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMasterIrpAsyncCompletionRoutine
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfCollectReadWriteData(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // r15
  signed __int64 Information; // rdi
  int v8; // eax
  __int16 v9; // cx
  unsigned __int16 v10; // bx
  __int64 v11; // r12
  unsigned __int64 v12; // r13
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v14; // r10
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  char v18; // r8
  unsigned __int16 v19; // r9
  unsigned __int16 j; // cx
  unsigned int LockArray_high; // eax
  _QWORD *v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r12
  LARGE_INTEGER ByteOffset; // rdx
  unsigned __int64 v27; // rbx
  LARGE_INTEGER v28; // r15
  unsigned __int64 v29; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PMDL i; // rcx
  __int64 ByteCount; // rax
  __int64 v33; // r9
  __int64 v34; // r10
  bool v35; // zf
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r9
  GUID *v38; // r8
  PVOID v39; // r13
  __int64 v40; // rax
  __int64 v41; // r8
  unsigned __int64 v42; // kr18_8
  __int64 v43; // r9
  char v44; // al
  char v45; // r15
  GUID *QuadPart; // [rsp+20h] [rbp-58h] BYREF
  __int64 v47; // [rsp+28h] [rbp-50h]
  PVOID Object; // [rsp+30h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 *v50; // [rsp+98h] [rbp+20h]
  LARGE_INTEGER v51; // [rsp+98h] [rbp+20h]

  v4 = 0LL;
  if ( IoGetIoPriorityHint(a2) >= IoPriorityNormal )
  {
    Information = a2->IoStatus.Information;
    if ( !Information )
    {
      for ( i = a2->MdlAddress; i; Information += ByteCount )
      {
        ByteCount = i->ByteCount;
        i = i->Next;
      }
    }
    v8 = HIBYTE(*(_DWORD *)a3);
    if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    {
      v9 = 18;
    }
    else
    {
      v9 = 0;
      if ( (v8 & 0x10) != 0 )
      {
        v9 = 12;
      }
    }
    v10 = v9 + (v8 & 0xF);
    if ( v10 >= 0x14u )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ReadWriteTypeIndex < NTFS_IO_PERF_RW_TYPE_COUNT");
    }
    if ( Information > 0 && v10 < 0x14u )
    {
      v11 = *(_QWORD *)(a3 + 80);
      if ( v11 > 23 )
      {
        if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)(a1 + 10504) )
        {
          goto LABEL_22;
        }
        v47 = v10;
        v12 = ((unsigned __int64)v10 << 7) + *(_QWORD *)(a1 + 10504);
        v50 = *(unsigned __int16 **)(v12 + 16);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v14 = v50;
        v15 = PerformanceCounter.QuadPart - v11;
        v16 = *((_QWORD *)v50 + 4);
        if ( v16 <= 0 || v15 <= v16 )
        {
          v18 = 0;
LABEL_25:
          v19 = qword_140098900[0];
          for ( j = 0; j < LOWORD(qword_140098900[0]); ++j )
          {
            if ( v15 < IoPerfLatencyLevels[j] )
            {
              v19 = j;
              break;
            }
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( !*(_BYTE *)(a1 + 10496) || !*(_QWORD *)v12 )
          {
            goto LABEL_22;
          }
          v22 = (_QWORD *)(*((_DWORD *)v14 + 2) * (LockArray_high % *(_DWORD *)(v12 + 24)) + v19 * *v14 + *(_QWORD *)v12);
          v23 = (unsigned __int64)(LockArray_high % *(_DWORD *)(v12 + 24)) << 6;
          ++*v22;
          v22[1] += v15;
          v24 = *(_QWORD *)(v12 + 8);
          if ( v15 > *(_QWORD *)(v23 + v24) )
          {
            *(_QWORD *)(v23 + v24) = v15;
          }
          if ( v22 )
          {
            v22[2] += Information;
          }
          if ( !v18 )
          {
            goto LABEL_22;
          }
          v25 = *(_QWORD *)(a3 + 88);
          ByteOffset.QuadPart = 0LL;
          v27 = (__int64)((unsigned __int128)(v4 * (__int128)0x431BDE82D7B634DBLL) >> 64) >> 18;
          v28.QuadPart = 0LL;
          QuadPart = 0LL;
          v29 = (v27 >> 63) + v27;
          if ( a2->CurrentLocation > a2->StackCount )
          {
            goto LABEL_22;
          }
          CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
          Object = CurrentStackLocation->FileObject;
          switch ( CurrentStackLocation->MajorFunction )
          {
            case 0u:
            case 2u:
            case 9u:
            case 0x12u:
              Information = 0LL;
              goto LABEL_20;
            case 3u:
            case 4u:
              ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
LABEL_20:
              v51 = ByteOffset;
              v17 = _InterlockedIncrement(&dword_1400989E8);
              if ( a1 == -9472 )
              {
                goto LABEL_21;
              }
              if ( !*(_QWORD *)(a1 + 9472) || *(_DWORD *)(a1 + 9512) >= 0x40u || v17 > 64 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
                _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
LABEL_21:
                _InterlockedDecrement(&dword_1400989E8);
                goto LABEL_22;
              }
              NtfsInitializeIrpContextInternal(a2, 1, 0, &QuadPart);
              if ( !QuadPart )
              {
                goto LABEL_22;
              }
              NtfsSetIrpContextVcb((__int64)QuadPart, a1);
              if ( CurrentStackLocation->MajorFunction == 2 )
              {
                v28 = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
              }
              else
              {
                v39 = Object;
                if ( Object && *((_QWORD *)Object + 3) )
                {
                  ObfReferenceObject(Object);
                  v38 = QuadPart;
                  goto LABEL_61;
                }
              }
              v39 = 0LL;
LABEL_61:
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
              *(_QWORD *)&v38[7].Data1 = v39;
              *(_QWORD *)&v38[10].Data1 = 0LL;
              *(_QWORD *)v38[10].Data4 = NtfsIoPerfLogFileObjectInfo;
              *(_QWORD *)v38[9].Data4 = 0LL;
              *(_QWORD *)&v38[11].Data1 = v38;
              *(LARGE_INTEGER *)&v38[36].Data1 = v51;
              v40 = v47;
              v38[40].Data1 = 0;
              *(_QWORD *)&v38[38].Data1 = v40;
              *(_QWORD *)v38[36].Data4 = v29;
              *(_QWORD *)&v38[37].Data1 = Information;
              *(_QWORD *)v38[37].Data4 = 1LL;
              *(LARGE_INTEGER *)v38[38].Data4 = v28;
              *(_QWORD *)v38[39].Data4 = v25;
              ExQueueWorkItem((PWORK_QUEUE_ITEM)v38[9].Data4, DelayedWorkQueue);
              goto LABEL_22;
            default:
              __int2c();
              goto LABEL_22;
          }
        }
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( BYTE8(xmmword_140098320) && v11 < (__int64)xmmword_140098310 )
        {
LABEL_22:
          *(_QWORD *)(a3 + 80) = 21LL;
          return;
        }
        KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
        QuadPart = (GUID *)KeQueryPerformanceCounter(0LL).QuadPart;
        Object = (PVOID)KeQueryUnbiasedInterruptTime();
        v41 = 1000000 * (__int64)((__int64)QuadPart - xmmword_140098310) / *((_QWORD *)&xmmword_140098310 + 1);
        v42 = (unsigned __int64)Object - qword_140098308;
        v43 = v41 - ((unsigned __int64)Object - qword_140098308) / 0xA;
        if ( v41 <= (__int64)(((unsigned __int64)Object - qword_140098308) / 0xA) )
        {
          v43 = v42 / 0xA - v41;
        }
        if ( v43 <= (__int64)(v42 / 0xA) / 10 )
        {
          v44 = 0;
          if ( v11 >= (__int64)xmmword_140098310 || !BYTE8(xmmword_140098320) )
          {
            v45 = 0;
            goto LABEL_76;
          }
        }
        else
        {
          v44 = 1;
        }
        v45 = 1;
LABEL_76:
        if ( (__int64)((__int64)QuadPart - xmmword_140098310) >= (__int64)xmmword_140098320 )
        {
          BYTE8(xmmword_140098320) = v44;
          *(_QWORD *)&xmmword_140098310 = QuadPart;
          qword_140098308 = (__int64)Object;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v45 )
        {
          goto LABEL_22;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v47));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v47));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v47));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
        v33 = qword_1400989E0;
        v18 = 1;
        v34 = 1000000000LL;
        if ( qword_1400989E0 )
        {
          if ( v15 <= (0x7FFFFFFFFFFFFFFFLL - qword_1400989E0 / 2) / 1000000000 )
          {
            goto LABEL_52;
          }
          do
          {
            if ( v34 <= 0 )
            {
              break;
            }
            v35 = v33 == 0;
            if ( v33 <= 0 )
            {
              goto LABEL_51;
            }
            v36 = (__int64)((unsigned __int128)(v34 * (__int128)0x6666666666666667LL) >> 64) >> 2;
            v34 = (v36 >> 63) + v36;
            v37 = (__int64)((unsigned __int128)(v33 * (__int128)0x6666666666666667LL) >> 64) >> 2;
            v33 = (v37 >> 63) + v37;
          }
          while ( v15 > (0x7FFFFFFFFFFFFFFFLL - v33 / 2) / v34 );
          v35 = v33 == 0;
LABEL_51:
          if ( v35 )
          {
            v4 = 0LL;
          }
          else
          {
LABEL_52:
            v4 = (v15 * v34 + v33 / 2) / v33;
          }
          v14 = v50;
        }
        else
        {
          v14 = v50;
          v4 = 0LL;
        }
        goto LABEL_25;
      }
    }
    if ( *(__int64 *)(a3 + 80) <= 23 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NtfsIoContext->StartTimeQpc > NtfsIoPerfHandled");
    }
  }
}
