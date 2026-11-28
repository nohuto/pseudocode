/*
 * XREFs of NtfsGetReparsePointValue @ 0x140294F08
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x140023588 (Feature_JunctionRedirectionTrust__private_ReportDeviceUsage.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsLookupOpenReparseEcp @ 0x140200E40 (NtfsLookupOpenReparseEcp.c)
 *     NtfsAddScbToFspClose @ 0x140202250 (NtfsAddScbToFspClose.c)
 *     TxfUseCurrentFileInfo @ 0x140207F70 (TxfUseCurrentFileInfo.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1402278E0 (NtfsMoveFcbToDelayCloseTail.c)
 *     NtfsTelemetryBadReparse @ 0x14026D71C (NtfsTelemetryBadReparse.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v7; // rsi
  char v9; // di
  __int64 v10; // rcx
  __int64 *v11; // r15
  int v12; // r9d
  __int64 v13; // rcx
  NTSTATUS v14; // r14d
  unsigned int v15; // r8d
  int *v16; // r14
  _QWORD *v17; // r9
  __int64 v18; // rdx
  bool v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rdi
  int v22; // edi
  int v23; // eax
  __int64 v24; // rsi
  unsigned int v25; // ebx
  __int64 v26; // rdx
  signed int v27; // eax
  unsigned int v28; // ebx
  PVOID v29; // rax
  unsigned int *v30; // rbx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  _QWORD *v33; // rbx
  __int16 *Scb; // rax
  __int64 v35; // rax
  PVOID PoolWithTag; // rax
  char v38; // [rsp+50h] [rbp-D8h]
  char v39; // [rsp+51h] [rbp-D7h]
  char v40; // [rsp+52h] [rbp-D6h]
  ULONG BufferLength; // [rsp+58h] [rbp-D0h] BYREF
  int v42; // [rsp+5Ch] [rbp-CCh]
  _QWORD *v43; // [rsp+60h] [rbp-C8h]
  PVOID Bcb; // [rsp+68h] [rbp-C0h] BYREF
  int *v45; // [rsp+70h] [rbp-B8h]
  __int64 *v46; // [rsp+78h] [rbp-B0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v48[19]; // [rsp+90h] [rbp-98h] BYREF

  v7 = a2;
  v38 = 0;
  if ( !a6 || (v9 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v9 = 0;
  memset(v48, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  BufferLength = 0;
  v46 = 0LL;
  Bcb = 0LL;
  v43 = 0LL;
  if ( !TxfUseCurrentFileInfo(a1, a4, 1, *(_QWORD *)(v7 + 184)) )
  {
    v10 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 )
    {
      v11 = *(__int64 **)(*(_QWORD *)(v10 + 48) + 8LL);
      v46 = v11;
      NtfsAcquireSharedFcb(a1, (__int64)v11, 0LL, 1);
      v38 = 1;
      if ( (v11[22] & 0x400) != 0 )
        goto LABEL_9;
      NtfsReleaseFcbEx(a1, (__int64)v11, 0);
      v38 = 0;
    }
  }
  v11 = (__int64 *)a4;
  v46 = (__int64 *)a4;
LABEL_9:
  if ( !NtfsLookupInFileRecord(a1, (__int64)v11, (_DWORD *)v11 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v48) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678889, v12, (_DWORD *)v11 + 2, (__int64)v11, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5BE9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5BE9u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, v11 + 1, (__int64)v11, 678889LL);
  }
  NtfsMapAttributeValue(a1, (__int64)v11, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, (LARGE_INTEGER)v48);
  if ( BufferLength > 0x4000 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryBadReparse(a4, -2147483643, BufferLength, 0LL);
    v14 = v9 == 0 ? 0xC0000278 : 0;
    v42 = v14;
    if ( !NtfsStatusDebugFlags
      || !v14
      || v14 == 294
      || (unsigned int)(v14 - 298) <= 1
      || v14 == -1073741802
      || (unsigned int)(v14 + 2147483643) <= 1
      || v14 == -1073741807
      || v14 == 259
      || v14 == -1073741608 )
    {
      goto LABEL_93;
    }
    v15 = 678941;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
LABEL_93:
    v33 = v43;
    goto LABEL_94;
  }
  v45 = (int *)ReparseBuffer;
  v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v42 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryBadReparse(a4, v14, BufferLength, v45);
    if ( !v9 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v14 >= 0xFFFFFFED
        || v14 == -1073741802
        || (unsigned int)(v14 + 2147483643) <= 1
        || v14 == -1073741807
        || v14 == -1073741608 )
      {
        goto LABEL_93;
      }
      v15 = 678981;
      goto LABEL_23;
    }
LABEL_92:
    v42 = 0;
    v14 = 0;
    goto LABEL_93;
  }
  v40 = 1;
  v16 = v45;
  if ( (v11[22] & 0x10000000) == 0
    || (v39 = 1, !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)*v45)) )
  {
    v39 = 0;
  }
  if ( BufferLength < (unsigned int)*((unsigned __int16 *)v16 + 2) + 24 )
    v17 = 0LL;
  else
    v17 = v16 + 2;
  NtfsLookupOpenReparseEcp(a1, v7, *v16, v17);
  v18 = v7 + 216;
  v19 = v9 && (!*(_QWORD *)v18 || (*(_DWORD *)(*(_QWORD *)v18 + 20LL) & 0x40) == 0);
  if ( *(_QWORD *)v18 )
  {
    *(_DWORD *)(*(_QWORD *)v18 + 20LL) |= 1u;
    if ( a6 )
    {
      if ( v39 )
      {
        v13 = *(unsigned int *)(*(_QWORD *)v18 + 20LL);
        if ( (v13 & 8) != 0 )
          goto LABEL_53;
        goto LABEL_52;
      }
      v13 = *(unsigned int *)(*(_QWORD *)v18 + 20LL);
      if ( (v13 & 0x20) == 0 )
LABEL_52:
        v40 = 0;
    }
LABEL_53:
    v20 = (__int64 *)(v7 + 216);
    goto LABEL_57;
  }
  v20 = (__int64 *)(v7 + 216);
  if ( a6 && v39 )
    v40 = 0;
LABEL_57:
  if ( !v40 || v19 )
  {
    v35 = *v20;
    if ( v35 && (*(_DWORD *)(v35 + 20) & 0x80u) != 0 && a6 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
      *(_QWORD *)(a3 + 160) = PoolWithTag;
      memmove(PoolWithTag, ReparseBuffer, BufferLength);
      *(_WORD *)(*(_QWORD *)(a3 + 160) + 6LL) = 0;
    }
    goto LABEL_92;
  }
  v14 = 260;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA5C83u);
  v42 = 260;
  v21 = a3;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
    a5 += *(_WORD *)(v7 + 68) - *(_WORD *)(v7 + 16);
  if ( !a5 && *v45 == -1610612733 )
    NtfsAccessCheck(
      a1,
      v7,
      (__int64 *)a4,
      0LL,
      a3,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL) + 8LL) + 24LL),
      1,
      0,
      0);
  Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
  if ( *v45 == -1610612733 || *v45 == -1610612724 )
  {
    v22 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a4, 0LL, 0LL);
    v23 = *(_DWORD *)(v7 + 156);
    v24 = v7 + 16;
    if ( (v23 & 0x40) != 0 )
      v24 = 0LL;
    LOBYTE(v22) = *v45 != -1610612733;
    v25 = *(unsigned __int8 *)(a4 + 37);
    LOBYTE(v26) = NtfsEffectiveMode(a3);
    v27 = IoCheckRedirectionTrustLevel((unsigned int)(v22 + 1), v26, 0LL, v25, v24);
    v28 = v27;
    if ( v27 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v27 < 0xFFFFFFED
        && v27 != -1073741802
        && (unsigned int)(v27 + 2147483643) > 1
        && v27 != -1073741807
        && v27 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v27, 0xA5D23u);
      }
      NtfsRaiseStatusInternal(a1, v28, 0LL, 0LL, 679203LL);
    }
    v7 = a2;
    v21 = a3;
  }
  v29 = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
  *(_QWORD *)(v21 + 160) = v29;
  memmove(v29, ReparseBuffer, BufferLength);
  v30 = *(unsigned int **)(v21 + 160);
  *((_WORD *)v30 + 3) = a5;
  if ( !*(_BYTE *)(a1 + 32) && *v30 == -1610612724 )
  {
    v31 = v30[4];
    if ( (v11[22] & 0x10000000) != 0 )
      v32 = v31 | 0x80000000;
    else
      v32 = v31 | 0x40000000;
    v30[4] = v32;
    Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
    v30[4] |= *(unsigned __int8 *)(a4 + 37) << 28;
  }
  v13 = *(_QWORD *)(v7 + 216);
  if ( v13 && *(int *)(v13 + 20) < 0 )
    *(_WORD *)(v13 + 42) = a5;
  *(_QWORD *)(v21 + 56) = *v30;
  if ( *((_DWORD *)v11 + 67) )
  {
    NtfsMoveFcbToDelayCloseTail((__int64)v11);
    goto LABEL_93;
  }
  if ( *((_DWORD *)v11 + 5) )
    goto LABEL_93;
  v33 = ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList);
  v43 = v33;
  if ( v33 )
  {
    Scb = NtfsCreateScb(a1, (__int64)v11, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    NtfsAddScbToFspClose(a1, Scb, 1, 1, v33);
    v33 = 0LL;
    v43 = 0LL;
  }
LABEL_94:
  if ( v33 )
    ExFreeToLookasideListEx(&NtfsCloseEntryLookasideList, v33);
  if ( v48[2] )
  {
    v13 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_101;
    CcUnpinData(Bcb);
  }
  else
  {
    v48[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_101:
  NtfsCleanupAttributeContext(v13, v48);
  if ( v38 )
    NtfsReleaseFcbEx(a1, (__int64)v11, 0);
  return (unsigned int)v14;
}
