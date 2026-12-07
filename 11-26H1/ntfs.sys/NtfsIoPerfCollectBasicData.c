/*
 * XREFs of NtfsIoPerfCollectBasicData
 * Callers:
 *     NtfsAddAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsdClose
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsIoPerfCollectBasicData(__int64 a1, _IRP *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v7; // rbp
  char v8; // r12
  __int64 v9; // r13
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r9
  unsigned __int16 v16; // r8
  unsigned __int16 i; // cx
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 Length; // r15
  LARGE_INTEGER v24; // r12
  __int64 v25; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _QWORD *p_Type; // r14
  int v28; // eax
  __int64 v29; // r8
  bool v30; // zf
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r9
  GUID *v33; // r8
  LARGE_INTEGER ByteOffset; // rdx
  __int64 v35; // rax
  LARGE_INTEGER v36; // r12
  ULONGLONG UnbiasedInterruptTime; // r11
  LONGLONG v38; // r8
  signed __int64 v39; // rdx
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  char v42; // al
  char v43; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  GUID *v45; // [rsp+88h] [rbp+10h] BYREF
  __int64 v46; // [rsp+90h] [rbp+18h]

  v46 = a3;
  v45 = 0LL;
  if ( !a2 && a4 != 29 || (v7 = a5, a5 <= 23) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NtfsIoPerfCollectBasicData called with unexpected values.");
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
  v14 = PerformanceCounter.QuadPart - v7;
  if ( v13 > 0 && v14 > v13 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( BYTE8(xmmword_140098320) && v7 < (__int64)xmmword_140098310 )
    {
      return;
    }
    KeAcquireInStackQueuedSpinLock(&IoPerfSleepDetection, &LockHandle);
    v36 = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v38 = 1000000 * (v36.QuadPart - (__int64)xmmword_140098310) / *((_QWORD *)&xmmword_140098310 + 1);
    v39 = (UnbiasedInterruptTime - qword_140098308) / 0xA;
    v40 = v38 - v39;
    if ( v38 <= v39 )
    {
      v40 = (UnbiasedInterruptTime - qword_140098308) / 0xA - v38;
    }
    v41 = (__int64)((unsigned __int128)(v39 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    if ( v40 <= (__int64)((v41 >> 63) + v41) )
    {
      v42 = 0;
      if ( v7 >= (__int64)xmmword_140098310 || !BYTE8(xmmword_140098320) )
      {
        v43 = 0;
        goto LABEL_62;
      }
    }
    else
    {
      v42 = 1;
    }
    v43 = 1;
LABEL_62:
    if ( v36.QuadPart - (__int64)xmmword_140098310 >= (__int64)xmmword_140098320 )
    {
      BYTE8(xmmword_140098320) = v42;
      *(LARGE_INTEGER *)&xmmword_140098310 = v36;
      qword_140098308 = UnbiasedInterruptTime;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v43 )
    {
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 10608));
    v15 = qword_1400989E0;
    v8 = 1;
    v29 = 1000000000LL;
    if ( qword_1400989E0 )
    {
      if ( v14 <= (0x7FFFFFFFFFFFFFFFLL - qword_1400989E0 / 2) / 1000000000 )
      {
        goto LABEL_37;
      }
      do
      {
        if ( v29 <= 0 )
        {
          break;
        }
        v30 = v15 == 0;
        if ( v15 <= 0 )
        {
          goto LABEL_36;
        }
        v31 = (__int64)((unsigned __int128)(v29 * (__int128)0x6666666666666667LL) >> 64) >> 2;
        v29 = (v31 >> 63) + v31;
        v32 = (__int64)((unsigned __int128)(v15 * (__int128)0x6666666666666667LL) >> 64) >> 2;
        v15 = (v32 >> 63) + v32;
      }
      while ( v14 > (0x7FFFFFFFFFFFFFFFLL - v15 / 2) / v29 );
      v30 = v15 == 0;
LABEL_36:
      if ( v30 )
      {
        v15 = 0LL;
      }
      else
      {
LABEL_37:
        v15 = (v14 * v29 + v15 / 2) / v15;
      }
    }
    goto LABEL_11;
  }
  v15 = (__int64)v45;
LABEL_11:
  v16 = qword_140098900;
  for ( i = 0; i < (unsigned __int16)qword_140098900; ++i )
  {
    if ( v14 < IoPerfLatencyLevels[i] )
    {
      v16 = i;
      break;
    }
  }
  v18 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 24);
  v19 = *((_DWORD *)v11 + 2) * v18 + *v11 * v16;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)v10 )
  {
    v20 = *(_QWORD *)v10;
    ++*(_QWORD *)(v19 + v20);
    *(_QWORD *)(v19 + v20 + 8) += v14;
    v21 = *(_QWORD *)(v10 + 8);
    v22 = (unsigned __int64)v18 << 6;
    if ( v14 > *(_QWORD *)(v22 + v21) )
    {
      *(_QWORD *)(v22 + v21) = v14;
    }
    if ( v8 )
    {
      v45 = 0LL;
      Length = 0LL;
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
            if ( a1 == -9472 )
            {
LABEL_24:
              _InterlockedDecrement(&dword_1400989E8);
              return;
            }
            if ( !*(_QWORD *)(a1 + 9472) || *(_DWORD *)(a1 + 9512) >= 0x40u || v28 > 64 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9480));
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 9496));
              goto LABEL_24;
            }
            NtfsInitializeIrpContextInternal(a2, 1, 0, &v45);
            if ( !v45 )
            {
              return;
            }
            NtfsSetIrpContextVcb((__int64)v45, a1);
            if ( CurrentStackLocation->MajorFunction == 2 )
            {
              ByteOffset = a2->Tail.Overlay.CurrentStackLocation[-1].Parameters.Read.ByteOffset;
            }
            else
            {
              if ( p_Type && p_Type[3] )
              {
                ObfReferenceObject(p_Type);
                ByteOffset.QuadPart = 0LL;
                v33 = v45;
                goto LABEL_45;
              }
              ByteOffset.QuadPart = 0LL;
            }
            p_Type = 0LL;
LABEL_45:
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 284));
            *(_QWORD *)&v33[7].Data1 = p_Type;
            *(_QWORD *)&v33[10].Data1 = 0LL;
            *(_QWORD *)v33[10].Data4 = NtfsIoPerfLogFileObjectInfo;
            v35 = v46;
            *(_QWORD *)&v33[11].Data1 = v33;
            *(_QWORD *)v33[9].Data4 = 0LL;
            *(LARGE_INTEGER *)v33[38].Data4 = ByteOffset;
            *(_QWORD *)v33[39].Data4 = v35;
            *(LARGE_INTEGER *)&v33[36].Data1 = v24;
            *(_QWORD *)v33[36].Data4 = v25;
            *(_QWORD *)&v33[37].Data1 = Length;
            *(_QWORD *)v33[37].Data4 = 1LL;
            *(_QWORD *)&v33[38].Data1 = v9;
            v33[40].Data1 = 0;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)v33[9].Data4, DelayedWorkQueue);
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
