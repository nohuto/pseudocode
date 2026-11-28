/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1402888B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsSetVcbDirtyFlag @ 0x140116ABC (NtfsSetVcbDirtyFlag.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  unsigned __int16 v14; // ax

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  if ( v7 && _bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 )
    {
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v11 = 1184315;
      goto LABEL_13;
    }
    if ( (v10 & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1184319;
LABEL_13:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v11);
      }
    }
    else
    {
      NtfsSetVcbDirtyFlag(a1, v8, 1184325, 0LL, 0, 0);
    }
LABEL_18:
    NtfsReleaseVcb(a1, v8);
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x121251u);
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
    return v4;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( v7 )
      v12 = *(unsigned __int16 *)(v7 + 104);
    else
      v12 = 0;
    v13 = *(_QWORD *)(v8 + 248);
    v14 = *(_WORD *)(v13 + 6);
    if ( v14 > 0x40u || (v14 & 1) != 0 )
      v14 = 0;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v13 + 32,
      &fsctrl_c4642,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v14 >> 1,
      v13 + 32,
      v12);
  }
  v4 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12122Du);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12122Eu);
  return v4;
}
