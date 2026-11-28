/*
 * XREFs of TxfFreezeRmForSnapshot @ 0x140255A68
 * Callers:
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfActOnAllStreamsForTransaction @ 0x140256184 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfFreezeRmForSnapshot(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // r12
  PERESOURCE *v8; // r13
  char v9; // r14
  PERESOURCE *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r10
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rsi
  NTSTATUS v22; // eax
  int v24; // [rsp+20h] [rbp-D8h]
  char v25; // [rsp+92h] [rbp-66h]
  char v26; // [rsp+93h] [rbp-65h]
  char v27; // [rsp+94h] [rbp-64h]
  __int64 v28; // [rsp+98h] [rbp-60h] BYREF
  unsigned __int32 v29; // [rsp+A0h] [rbp-58h]
  char v30; // [rsp+A4h] [rbp-54h]
  __int64 v31; // [rsp+A8h] [rbp-50h]
  __int64 v32; // [rsp+B0h] [rbp-48h] BYREF
  CLFS_LSN plsn1; // [rsp+B8h] [rbp-40h] BYREF
  char v35; // [rsp+118h] [rbp+20h]

  v5 = 0;
  v29 = 0;
  v6 = 0LL;
  v32 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  v25 = 0;
  v26 = 0;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v31 = 0LL;
  v8 = (PERESOURCE *)(a2 + 160);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v9 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
  {
    v10 = v8;
  }
  else
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 3
      || (*(_DWORD *)(a2 + 128) & 0x20000) == 0
      || (*(_DWORD *)(a2 + 136) & 0x2000000) != 0 )
    {
      v5 = -1072103419;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_9:
        v29 = v5;
        goto LABEL_55;
      }
      v11 = 2659153;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v11);
      goto LABEL_9;
    }
    v10 = (PERESOURCE *)(a2 + 160);
  }
  if ( !a3 )
  {
    v35 = 1;
    v27 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x400000u);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x400000) == 0 )
  {
    v5 = -1072103331;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v11 = 2658855;
    goto LABEL_8;
  }
  v35 = 0;
  v27 = 1;
  v8 = v10;
LABEL_17:
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL));
  ExReleaseResourceLite(*v8);
  while ( 1 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
    if ( v6 )
    {
      if ( v25 )
      {
        v28 = v6;
        v25 = 0;
      }
      v12 = *(_QWORD *)(v6 + 104);
      v6 = v12;
      v32 = v12;
      v13 = v12;
      v14 = v12;
      v15 = v12;
      v16 = v12;
      v17 = v12;
      v18 = v12;
      v19 = v12;
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 152);
      v32 = v6;
      v12 = v6;
      v13 = v6;
      v14 = v6;
      v15 = v6;
      v16 = v6;
      v17 = v6;
      v18 = v6;
      v19 = v6;
    }
    if ( !v12 )
      break;
    if ( !v26 )
    {
      v14 = v15;
      v17 = v18;
      if ( (*(_DWORD *)(v13 + 16) & 0x4000000) == 0 )
      {
        v26 = 1;
        v30 = 1;
        v14 = v16;
        v17 = v19;
      }
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v17 + 4);
    v25 = 1;
    if ( v35
      && (_InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x10000000u), (*(_DWORD *)(v6 + 16) & 0x40000000) != 0) )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v28 )
        TxfDereferenceTransaction(&v28, 0);
    }
    else
    {
      if ( v27 )
        _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x20000000u);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      v9 = 0;
      if ( v28 )
        TxfDereferenceTransaction(&v28, 0);
      if ( v35 )
        TxfTransFreeze(v6, 64LL);
      if ( v27 )
      {
        v5 = TxfActOnAllStreamsForTransaction(a1, 18, 0LL);
        v29 = v5;
        if ( (v5 & 0x80000000) != 0 )
          goto LABEL_54;
      }
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v9 = 0;
  v7 = v28;
  if ( v28 )
  {
    TxfDereferenceTransaction(&v28, 0);
    v7 = v28;
  }
  if ( v35 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL),
      0x100000LL,
      v20,
      v24,
      v26 != 0 ? 0x100000 : 0,
      v26 == 0 ? 0x100000 : 0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  }
  if ( !v27 )
  {
LABEL_54:
    v7 = v28;
    goto LABEL_55;
  }
  v21 = *(_QWORD *)(a2 + 288);
  v31 = v21;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v22 = ClfsFlushBuffers(*(PVOID *)(a2 + 512));
  v5 = v22;
  v29 = v22;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v22 >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
    plsn1.ullOffset = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)(a2 + 464),
                        NtfsLarge0.QuadPart,
                        NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
    TxfUpdateTopsMetadataStream(a1, v21, 0LL, 0LL, 0LL, 0LL, 0LL, &plsn1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 184), 0);
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v22 < 0xFFFFFFED
         && v22 != -1073741802
         && v22 != -1073741807
         && (unsigned int)(v22 + 2147483643) > 1
         && v22 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v22, 0x2892EDu);
  }
LABEL_55:
  if ( NtfsStatusDebugFlags
    && v5
    && v5 != 294
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741608
    && v5 != -1073741802
    && v5 != -1073741807
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x289357u);
  }
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v7 )
    TxfDereferenceTransaction(&v28, 0);
  if ( v25 )
    TxfDereferenceTransaction(&v32, 0);
  NtfsPurgeFileRecordCache(a1);
  return v5;
}
