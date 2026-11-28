/*
 * XREFs of NtfsIsVolumeMounted @ 0x14024A854
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPingVolume @ 0x14024A9F4 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  char v5; // r15
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // ecx
  int v10; // ecx
  char v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v12 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v7 = *(_QWORD *)(v7 + 192);
    v13 = v7;
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v8 )
      goto LABEL_6;
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v13 = 0LL;
    v10 = 1;
  }
  if ( v10 != 1 )
  {
LABEL_6:
    if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v7, &v12);
      v5 = v12;
    }
    else
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1211CBu);
    }
    if ( v5 )
      NtfsReleaseVcb(a1, v7);
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x1211E2u);
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
    return v4;
  }
  v4 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1211B9u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1211BAu);
  return v4;
}
