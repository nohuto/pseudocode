/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1400C79D0
 * Callers:
 *     NtfsSpotFixCorruption @ 0x1400CB0E0 (NtfsSpotFixCorruption.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1400BC008 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsCorruptLogWriteRecord @ 0x1400C8428 (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x140245564 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsUpdateCorruptLogHeader @ 0x140267244 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r14
  int v14; // ecx
  unsigned int updated; // ebx
  int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // eax
  _QWORD v20[3]; // [rsp+38h] [rbp-40h] BYREF

  v20[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x4313FDu);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v20[1] = v11;
  v12 = 7064LL;
  if ( a2 != *(_QWORD *)(v11 + 176) )
    v12 = 7136LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6800), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
    if ( (*(_DWORD *)(a2 + 512) & 0x10000) != 0 )
    {
      updated = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x431422u);
      goto LABEL_47;
    }
    v16 = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v20);
    updated = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073739767 )
      {
        if ( a2 == *(_QWORD *)(v11 + 176) )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"$Verify size overflow\"");
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"$Corrupt size overflow\"");
      }
      if ( !NtfsStatusDebugFlags
        || updated >= 0xFFFFFFED
        || updated == -1073741802
        || updated == -1073741807
        || updated + 2147483643 <= 1
        || updated == -1073741608 )
      {
        goto LABEL_47;
      }
      v17 = 4396097;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v17);
LABEL_47:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
      ExReleaseResourceLite((PERESOURCE)(v11 + 6800));
      return updated;
    }
    updated = NtfsUpdateCorruptLogHeader(a1, a2, *(_DWORD *)(v13 + 32) + 1);
    if ( (updated & 0x80000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags
        || updated >= 0xFFFFFFED
        || updated == -1073741802
        || updated == -1073741807
        || updated + 2147483643 <= 1
        || updated == -1073741608 )
      {
        goto LABEL_47;
      }
      v17 = 4396114;
      goto LABEL_27;
    }
    if ( a5 )
      *a5 = *(_QWORD *)(v13 + 48);
    if ( a6 )
      *a6 = *(_DWORD *)(v11 + 7048);
    NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 176));
    if ( !*(_DWORD *)(v13 + 32) )
      goto LABEL_47;
    v18 = *(_DWORD *)(v11 + 6908);
    if ( a2 == *(_QWORD *)(v11 + 176) )
    {
      v19 = v18 | 8;
      *(_DWORD *)(v11 + 6908) = v19;
      if ( (v19 & 7) == 0 )
      {
LABEL_46:
        NtfsUpdateProjectedCorruptionState(a1, v11);
        NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        goto LABEL_47;
      }
    }
    else
    {
      v19 = v18 | 2;
      *(_DWORD *)(v11 + 6908) = v19;
    }
    *(_DWORD *)(v11 + 6908) = v19 | 0x10;
    goto LABEL_46;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x43140Bu);
  return 3221225634LL;
}
