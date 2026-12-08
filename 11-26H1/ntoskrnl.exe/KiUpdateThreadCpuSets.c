/*
 * XREFs of KiUpdateThreadCpuSets
 * Callers:
 *     KeSetCpuSetWorkloadClassThread
 *     KeSetSelectedCpuSetsThread
 *     KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 * Callees:
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     KiAcquireThreadStateLockForWrite
 *     KiComputeThreadAffinity
 *     KiRescheduleThreadAfterAffinityChange
 */

void __fastcall KiUpdateThreadCpuSets(__int64 a1, __int64 *a2)
{
  int v3; // esi
  int v5; // ebx
  char v6; // al
  int v7; // ebp
  char v8; // r14
  struct _EVENT_DATA_DESCRIPTOR v9[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+50h] [rbp-48h]

  v3 = *(_DWORD *)(a1 + 588);
  if ( (*(_DWORD *)(a1 + 116) & 8) != 0 )
  {
    v8 = 0;
    *(_QWORD *)(a1 + 64) = 0LL;
    v7 = v3;
  }
  else
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    v5 = KiAcquireThreadStateLockForWrite(a1, v9);
    v6 = KiComputeThreadAffinity(a1);
    v7 = *(_DWORD *)(a1 + 588);
    v8 = v6;
    KiRescheduleThreadAfterAffinityChange(a1, v5, (__int64)v9, a2);
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x1000) != 0 && v8 )
  {
    EtwTraceThreadAffinity(
      a1,
      *(_WORD *)(a1 + 584),
      (*(_DWORD *)(a1 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(a1 + 576),
      0x536u);
  }
  if ( v3 != v7 && (xmmword_140FC1C10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor(a1, 0x546u, v3, v7);
  }
}
