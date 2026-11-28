/*
 * XREFs of NtfsIoPerfCollectTrimData @ 0x14000BE9C
 * Callers:
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x14000D200 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     IoPerfCheckForSleepSince @ 0x14000C10C (IoPerfCheckForSleepSince.c)
 *     IoPerfComputeLargeRatio @ 0x14000C180 (IoPerfComputeLargeRatio.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x140016010 (NtfsIoPerfPostFileObjectInfo.c)
 */

void __fastcall NtfsIoPerfCollectTrimData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v9; // si
  __int64 v10; // r12
  unsigned __int64 v11; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 *v13; // r11
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned __int16 v16; // r8
  unsigned __int16 i; // dx
  int v18; // edx
  unsigned int v19; // r10d
  _QWORD *v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // [rsp+50h] [rbp-48h]
  unsigned __int16 *v26; // [rsp+D0h] [rbp+38h]

  if ( !a7 || !a6 )
  {
    if ( a4 == 21 )
      return;
    goto LABEL_24;
  }
  if ( (unsigned int)(a4 - 20) > 1 )
  {
LABEL_24:
    if ( a4 != 20 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(TrimType == NtfsIoTypeFileLevelTrim )|| (TrimType == NtfsIoTypeVolumeTrim)");
    return;
  }
  v9 = 0;
  if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(a1 + 10504) )
  {
    v10 = *(_QWORD *)(a1 + 10504);
    v23 = (unsigned __int16)a4;
    v11 = (unsigned __int64)(unsigned __int16)a4 << 7;
    v26 = *(unsigned __int16 **)(v10 + v11 + 16);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v13 = v26;
    v14 = PerformanceCounter.QuadPart - a5;
    v15 = *((_QWORD *)v26 + 4);
    if ( v15 > 0 && v14 > v15 )
    {
      if ( (unsigned __int8)IoPerfCheckForSleepSince() )
        return;
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10592) + 4 * v23), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10584) + 4 * v23), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 10600) + 4 * v23), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 10608), 1u);
      v9 = 1;
      IoPerfComputeLargeRatio(v14, 1000000000LL, qword_1400989E0);
      v13 = v26;
    }
    v16 = qword_140098900;
    for ( i = 0; i < (unsigned __int16)qword_140098900; ++i )
    {
      if ( v14 < IoPerfLatencyLevels[i] )
      {
        v16 = i;
        break;
      }
    }
    v18 = HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + v11 + 24);
    v19 = v18;
    if ( *(_BYTE *)(a1 + 10496) && *(_QWORD *)(v10 + v11) )
    {
      v20 = (_QWORD *)(*((_DWORD *)v13 + 2) * v18 + v16 * (unsigned int)*v13 + *(_QWORD *)(v10 + v11));
      v21 = (unsigned __int64)v19 << 6;
      ++*v20;
      v20[1] += v14;
      v22 = *(_QWORD *)(v10 + v11 + 8);
      if ( v14 > *(_QWORD *)(v21 + v22) )
        *(_QWORD *)(v21 + v22) = v14;
      if ( v20 )
      {
        v20[2] += a7;
        v20[3] += a6;
      }
      if ( v9 )
        NtfsIoPerfPostFileObjectInfo(a1, a2, a3);
    }
  }
}
