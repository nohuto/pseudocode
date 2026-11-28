/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x14027F8BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer @ 0x1400488A4 (McTemplateU0pdpwwpidwd_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C01D4 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1400C1698 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r12
  _DWORD *v8; // r13
  int v9; // eax
  int v10; // r9d
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  _DWORD *v15; // rbx
  int v16; // eax
  int v17; // eax
  unsigned __int16 *v19; // r13
  __int64 v20; // rbx
  unsigned __int16 v21; // ax
  int v22; // [rsp+80h] [rbp-58h] BYREF
  int v23; // [rsp+84h] [rbp-54h] BYREF
  int v24; // [rsp+88h] [rbp-50h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp-48h]
  int v26; // [rsp+E8h] [rbp+10h] BYREF
  int v27; // [rsp+F0h] [rbp+18h] BYREF
  int v28; // [rsp+F8h] [rbp+20h] BYREF

  v26 = 0;
  v27 = 0;
  v28 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v4 = *(_QWORD *)(a2[23] + 48LL);
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v4 + 32);
    v7 = *(_QWORD *)(v5 + 192);
    v8 = *(_DWORD **)(v5 + 184);
    v25 = v8;
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!v6 || *(_BYTE *)(v6 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v6 )
    {
      v10 = 5;
LABEL_8:
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( v6 )
          v26 = *(unsigned __int16 *)(v6 + 104);
        else
          v26 = 0;
        v19 = (unsigned __int16 *)(v6 + 16);
        if ( !v6 )
          v19 = 0LL;
        v20 = *(_QWORD *)(v7 + 248);
        v21 = *(_WORD *)(v20 + 6);
        if ( v21 > 0x40u || (v21 & 1) != 0 )
          v21 = 0;
        McTemplateU0pdpwwpidwd_EtwWriteTransfer(
          *v19 >> 1,
          v21 >> 1,
          (__int64)KeGetCurrentThread(),
          v10,
          v7,
          *(_WORD *)(v7 + 7872) >> 1,
          *(_QWORD *)(v7 + 7880),
          v21 >> 1,
          v20 + 32,
          *(_QWORD *)(v5 + 184),
          *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL),
          *(_DWORD *)(v5 + 256),
          *v19 >> 1,
          *((_QWORD *)v19 + 1),
          v26);
      }
      v13 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AA42u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 1223235;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    v10 = *(unsigned __int8 *)(v6 + 88);
  }
  else
  {
    v7 = 0LL;
    v6 = 0LL;
    v8 = 0LL;
    v25 = 0LL;
    v10 = 1;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) != 0
    || v10 == 7
    || v10 == 2 && *(_DWORD *)(v5 + 256) != 128
    || v10 == 3 && *(_DWORD *)(v5 + 256) != 160
    || v10 == 6 && *(_DWORD *)(v5 + 256) != 160
    || !v6
    || *(char *)(v6 + 104) >= 0 )
  {
    goto LABEL_8;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile(v8 + 2) )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12AA48u);
      v12 = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, v12);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223241;
    goto LABEL_55;
  }
  if ( *(_DWORD *)(v11 + 8) < 0x24u )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AA4Eu);
      v12 = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, v12);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223247;
    goto LABEL_55;
  }
  v15 = (_DWORD *)a2[3];
  memset(v15, 0, *(unsigned int *)(v11 + 8));
  *v15 = 0;
  NtfsAcquireSharedFcb(a1, (__int64)v8, 0LL, 0);
  v16 = v8[1];
  if ( (v16 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12AA5Eu);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 1223262LL);
  }
  if ( (v16 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AA63u);
    NtfsRaiseStatusInternal(a1, 3221225865LL, 0LL, 0LL, 1223267LL);
  }
  NtfsScanFileMetadataUsage(a1, (int)v8, &v26, &v27, &v28, &v22, &v23, &v24);
  v15[2] = v26;
  v15[3] = v27;
  v15[1] = v28;
  v15[4] = v22;
  v15[5] = v23;
  v15[6] = v24;
  KeAcquireGuardedMutex(&stru_140099A38);
  v15[7] = dword_140099AA0;
  v15[8] = dword_140099AA8;
  KeReleaseGuardedMutex(&stru_140099A38);
  v17 = v8[4];
  if ( (v17 & 8) != 0 )
  {
    *v15 = 2;
    if ( !v15[8] )
      v15[8] = 1;
  }
  else if ( (v17 & 4) != 0 )
  {
    *v15 = 1;
    if ( !v15[7] )
      v15[7] = 1;
  }
  a2[7] = 36LL;
  NtfsReleaseFcbEx(a1, (__int64)v8, 0);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
