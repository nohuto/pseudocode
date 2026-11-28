/*
 * XREFs of NtfsQueryVolumeNumaInfo @ 0x140288B9C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1400BC728 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v13; // r8d
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx

  v4 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v7 = *(_QWORD *)(v7 + 192);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v8 )
      goto LABEL_16;
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AE6Fu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12AE70u);
    return v11;
  }
LABEL_16:
  if ( *(_DWORD *)(v5 + 8) < 4u )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1224319;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v13);
      goto LABEL_38;
    }
    goto LABEL_38;
  }
  v14 = *(_DWORD *)(v7 + 4);
  if ( (v14 & 0x8000021) == 1 )
  {
LABEL_26:
    NtfsAcquireSharedVcb(a1, v7, 1);
    v4 = 1;
    v15 = *(_DWORD *)(v7 + 4);
    if ( (v15 & 0x8000021) != 1 )
    {
      if ( (v15 & 0x20) != 0 )
      {
        v11 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1224365;
          goto LABEL_30;
        }
        goto LABEL_38;
      }
      if ( (v15 & 0x8000001) != 1 )
      {
        v11 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_38;
        v13 = 1224372;
        goto LABEL_30;
      }
    }
    v16 = *(_DWORD *)(v7 + 11776);
    if ( v16 != -1 )
    {
      **(_DWORD **)(a2 + 24) = v16;
      *(_QWORD *)(a2 + 56) = 4LL;
      v11 = 0;
      goto LABEL_38;
    }
    v11 = -1073739509;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1224379;
      goto LABEL_30;
    }
    goto LABEL_38;
  }
  if ( (v14 & 0x20) == 0 )
  {
    if ( (v14 & 0x8000001) != 1 )
    {
      v11 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1224342;
        goto LABEL_30;
      }
      goto LABEL_38;
    }
    goto LABEL_26;
  }
  v11 = -1073741431;
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1224335;
    goto LABEL_30;
  }
LABEL_38:
  if ( v4 )
    NtfsReleaseVcb(a1, v7);
  if ( NtfsStatusDebugFlags && v11 )
    NtfsStatusTraceAndDebugInternal(a1, v11, 0x12AED6u);
  NtfsExtendedCompleteRequestInternal(a1, a2, v11, a2 != 0, (v11 & 0x80000000) == 0);
  return v11;
}
