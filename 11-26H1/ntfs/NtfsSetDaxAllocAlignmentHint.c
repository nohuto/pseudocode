/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1402714FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetStorageAtomicityMode @ 0x1400BB614 (NtfsGetStorageAtomicityMode.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1400C2AE4 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  _DWORD *v4; // r13
  unsigned int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // esi
  int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  int v20; // eax
  unsigned int v21; // esi
  signed int StorageAtomicityMode; // eax
  unsigned int v23; // esi
  unsigned __int8 v24; // si
  bool v25; // cl
  unsigned __int8 v26; // di
  char v27; // al
  __int16 v28; // cx
  __int16 v29; // cx
  __int64 v30; // rcx
  bool v33; // [rsp+A0h] [rbp+18h]
  int v34; // [rsp+A8h] [rbp+20h] BYREF

  v33 = 0;
  v34 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_DWORD **)(a2 + 24);
  v5 = *(_DWORD *)(v3 + 16);
  v6 = *(_QWORD *)(v3 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v10 = *(_QWORD *)(v7 + 184);
    if ( !v8 )
      goto LABEL_72;
    v11 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2 )
  {
LABEL_72:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1B8u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, v10, 1225144LL);
  }
  if ( v5 < 0x10 || (*v4 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B1C3u);
    NtfsRaiseStatusInternal(a1, 3221225507LL, 0LL, v10, 1225155LL);
  }
  v12 = *(_DWORD *)(v7 + 512);
  if ( (v12 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12B1CDu);
    NtfsRaiseStatusInternal(a1, 3221225865LL, 0LL, v10, 1225165LL);
  }
  if ( (v12 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12B1D2u);
    NtfsRaiseStatusInternal(a1, 3221225763LL, 0LL, v10, 1225170LL);
  }
  if ( (v12 & 0x10000) != 0 )
  {
    v13 = -1073741202;
    goto LABEL_82;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v13 = -1073741816;
LABEL_82:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x12B1D7u);
    NtfsRaiseStatusInternal(a1, v13, 0LL, v10, 1225175LL);
  }
  v14 = *(_DWORD *)(v9 + 480);
  if ( (v14 & v4[2]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1DCu);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, v10, 1225180LL);
  }
  if ( (v14 & *(_DWORD *)(v9 + 552)) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A4, 0x12B1E6u);
    NtfsRaiseStatusInternal(a1, 3221226660LL, 0LL, v10, 1225190LL);
  }
  if ( !_bittest((const signed __int32 *)(v9 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12B1F0u);
    NtfsRaiseStatusInternal(a1, 3221226673LL, 0LL, v10, 1225200LL);
  }
  v15 = *(_QWORD *)(v7 + 184);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v15 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v15 + 4) & 0x100) != 0 && *(_DWORD *)(v15 + 8) != 2
     || (v12 & 0x20) != 0
     || (*(_WORD *)(v7 + 460) & 0xC0FF) != 0
     || (*(_DWORD *)(v7 + 200) & 8) != 0
     || *(_DWORD *)(v7 + 256) != 128
     || *(_DWORD *)(v7 + 448))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(v7 + 192) + 24LL), 0x12u)
     || *(_DWORD *)(v15 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12B1F4u);
    NtfsRaiseStatusInternal(a1, 3221226674LL, 0LL, v10, 1225204LL);
  }
  v16 = v4[1];
  if ( v16 )
  {
    v17 = *(_DWORD *)(v9 + 488);
    if ( v16 < v17 || v16 - v17 > 0x1F || 1LL << v16 != 0x200000 && 1LL << v16 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B20Bu);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, v10, 1225227LL);
    }
  }
  if ( (*v4 & 2) != 0 )
  {
    v18 = v4[4];
    if ( v18 )
    {
      v19 = *(_DWORD *)(v9 + 488);
      if ( v18 < v19 || v18 - v19 > 0x1F || v18 > v16 || 1LL << v18 != 0x200000 && 1LL << v18 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B225u);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, v10, 1225253LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v7, 4u);
  v20 = *(_DWORD *)(v7 + 512);
  if ( (v20 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12B239u);
    NtfsRaiseStatusInternal(a1, 3221225865LL, 0LL, v10, 1225273LL);
  }
  if ( (v20 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12B23Eu);
    NtfsRaiseStatusInternal(a1, 3221225763LL, 0LL, v10, 1225278LL);
  }
  if ( (v20 & 0x10000) != 0 )
  {
    v21 = -1073741202;
    goto LABEL_107;
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    v21 = -1073741816;
LABEL_107:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v21, 0x12B243u);
    NtfsRaiseStatusInternal(a1, v21, 0LL, v10, 1225283LL);
  }
  StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v34);
  v23 = StorageAtomicityMode;
  if ( StorageAtomicityMode < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)StorageAtomicityMode < 0xFFFFFFED
      && StorageAtomicityMode != -1073741802
      && (unsigned int)(StorageAtomicityMode + 2147483643) > 1
      && StorageAtomicityMode != -1073741807
      && StorageAtomicityMode != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, StorageAtomicityMode, 0x12B250u);
    }
    NtfsRaiseStatusInternal(a1, v23, 0LL, v10, 1225296LL);
  }
  if ( v34 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B5, 0x12B255u);
    NtfsRaiseStatusInternal(a1, 3221226677LL, 0LL, v10, 1225301LL);
  }
  if ( v4[1] )
  {
    v24 = *((_BYTE *)v4 + 4) - *(_BYTE *)(v9 + 488);
    if ( v24 )
    {
      v25 = NtfsInitializeAlignedCachedRuns(a1, v9, v24) != 0;
      v33 = v25;
      goto LABEL_50;
    }
  }
  else
  {
    v24 = 0;
  }
  v25 = 0;
LABEL_50:
  if ( (*v4 & 2) != 0 && v4[4] )
    v26 = *((_BYTE *)v4 + 16) - *(_BYTE *)(v9 + 488);
  else
    v26 = v24;
  if ( v26 )
  {
    v27 = NtfsInitializeAlignedCachedRuns(a1, v9, v26);
    v25 = v33;
    if ( v27 )
      v25 = 1;
  }
  if ( v25 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
    NtfsScanEntireBitmap(a1, v9, 8, 6);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0);
  }
  v28 = *(_WORD *)(v7 + 548);
  if ( (*v4 & 1) != 0 )
    v29 = v28 | 1;
  else
    v29 = v28 & 0xFFFE;
  *(_WORD *)(v7 + 548) = v29;
  *(_BYTE *)(v7 + 550) = v24;
  *(_BYTE *)(v7 + 551) = v26;
  *(_QWORD *)(v7 + 552) = *((__int64 *)v4 + 1) >> *(_BYTE *)(v9 + 488);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v30, (__int64)&fsctrl_c45751, v7, 0);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
  return 0LL;
}
