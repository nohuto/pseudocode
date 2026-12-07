/*
 * XREFs of NtfsIoPerfCollectTrimData
 * Callers:
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callees:
 *     IoPerfCheckForSleepSince
 *     IoPerfComputeLargeRatio
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsIoPerfPostFileObjectInfo
 */

void __fastcall NtfsIoPerfCollectTrimData(__int64 a1, _IRP *a2, __int64 a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v9; // rbp
  char v10; // si
  __int64 v11; // r12
  unsigned __int64 v12; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v14; // r11
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  unsigned __int16 i; // dx
  unsigned int v20; // r10d
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // [rsp+50h] [rbp-48h]
  unsigned __int16 *v27; // [rsp+D0h] [rbp+38h]

  v9 = 0LL;
  if ( !a7 || !a6 )
  {
    if ( a4 == 21 )
    {
      return;
    }
    goto LABEL_24;
  }
  if ( (unsigned int)(a4 - 20) > 1 )
  {
LABEL_24:
    if ( a4 != 20 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(TrimType == NtfsIoTypeFileLevelTrim )|| (TrimType == NtfsIoTypeVolumeTrim)");
    }
    return;
  }
  v10 = 0;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(a1 + 10504) )
  {
    v11 = *(_QWORD *)(a1 + 10504);
    v24 = (unsigned __int16)a4;
    v12 = (unsigned __int64)(unsigned __int16)a4 << 7;
    v27 = *(unsigned __int16 **)(v11 + v12 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = v27;
    v15 = PerformanceCounter.QuadPart - a5;
    v16 = *((_QWORD *)v27 + 4);
    if ( v16 > 0 && v15 > v16 )
    {
      if ( IoPerfCheckForSleepSince(a5) )
      {
        return;
      }
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 10608), 1u);
      v10 = 1;
      v17 = IoPerfComputeLargeRatio(v15, 1000000000LL, qword_1400989E0);
      v14 = v27;
      v9 = v17;
    }
    v18 = qword_140098900;
    for ( i = 0; i < (unsigned __int16)qword_140098900; ++i )
    {
      if ( v15 < IoPerfLatencyLevels[i] )
      {
        v18 = i;
        break;
      }
    }
    v20 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + v12 + 24);
    if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(v11 + v12) )
    {
      v21 = (_QWORD *)(*((_DWORD *)v14 + 2) * v20 + v18 * *v14 + *(_QWORD *)(v11 + v12));
      v22 = (unsigned __int64)v20 << 6;
      ++*v21;
      v21[1] += v15;
      v23 = *(_QWORD *)(v11 + v12 + 8);
      if ( v15 > *(_QWORD *)(v22 + v23) )
      {
        *(_QWORD *)(v22 + v23) = v15;
      }
      if ( v21 )
      {
        v21[2] += a7;
        v21[3] += a6;
      }
      if ( v10 )
      {
        NtfsIoPerfPostFileObjectInfo(a1, a2, a3, 1, v24, 0LL, a7, v9 / 1000000, 0);
      }
    }
  }
}
