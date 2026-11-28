/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1400C7690
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C6D54 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1400C70D8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1400C9CAC (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1400CAF2C (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1400CB7D4 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptLogPurgeRecords(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // r12
  int v10; // r15d
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // r13
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v18; // r12
  signed int v19; // eax
  unsigned __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r9

  v9 = a1;
  v10 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x43159Bu);
    return 3221227531LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v13 = *(_QWORD *)(v12 + 176);
  v14 = 7064LL;
  if ( a2 != v13 )
    v14 = 7136LL;
  v15 = v12 + v14;
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x4315ABu);
    return 3221225634LL;
  }
  if ( a2 == v13 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v12 + 184) && (a3 > 0xE || (v16 = 25216, !_bittest(&v16, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x4315B5u);
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6800), 1u);
  NtfsAcquireExclusiveFcb(v9, *(_QWORD *)(a2 + 184), a2, 0);
  if ( (*(_DWORD *)(a2 + 512) & 0x10000) == 0 )
  {
    v18 = a5;
    if ( a3 == 14 )
    {
      v10 = *(_DWORD *)(v15 + 32);
    }
    else
    {
      v19 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v15, a5, a3, a4);
      v17 = v19;
      if ( v19 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v19 < 0xFFFFFFED
          && v19 != -1073741802
          && v19 != -1073741807
          && (unsigned int)(v19 + 2147483643) > 1
          && v19 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v19, 0x4315E1u);
        }
        v9 = a1;
        goto LABEL_43;
      }
    }
    v20 = v18;
    v9 = a1;
    v17 = NtfsCorruptLogDeleteRecords(a1, a2, v20, a6);
    if ( a2 == *(_QWORD *)(v12 + 176) )
    {
      if ( (*(_DWORD *)(v12 + 6912) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v21, v12, dword_140099728, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v21, v12);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v12, &a5, v22);
    }
    if ( v10 )
      *(_DWORD *)(v12 + 7308) += v10 - *(_DWORD *)(v15 + 32);
    goto LABEL_43;
  }
  v17 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4315CCu);
LABEL_43:
  NtfsReleaseFcbEx(v9, *(_QWORD *)(a2 + 184), 0);
  ExReleaseResourceLite((PERESOURCE)(v12 + 6800));
  if ( NtfsStatusDebugFlags
    && v17 != 294
    && v17
    && v17 - 298 > 1
    && v17 < 0xFFFFFFED
    && v17 != -1073741608
    && v17 != -1073741802
    && v17 != -1073741807
    && v17 + 2147483643 > 1
    && v17 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x431631u);
  }
  return v17;
}
