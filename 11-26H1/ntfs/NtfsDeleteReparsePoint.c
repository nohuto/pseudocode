/*
 * XREFs of NtfsDeleteReparsePoint @ 0x14029A2BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x14003E690 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470 (Feature_455573816__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDoLogOldReparsePoint @ 0x1400BC950 (TxfDoLogOldReparsePoint.c)
 *     NtfsTelemetryDeleteReparse @ 0x1400F5978 (NtfsTelemetryDeleteReparse.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x14018C1B4 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // edi
  signed int Record; // edi
  unsigned int v7; // r8d
  PREPARSE_DATA_BUFFER v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r15
  int v12; // eax
  char v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // r15
  int v18; // r9d
  unsigned int v19; // r8d
  PREPARSE_DATA_BUFFER v20; // rdi
  int v21; // r9d
  unsigned int v22; // edi
  void *v23; // r8
  bool v24; // al
  int v25; // r15d
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  _DWORD *v29; // rax
  int v30; // r8d
  signed int v31; // edx
  __int16 *Scb; // rax
  signed __int64 v33; // rcx
  int v34; // r8d
  signed __int64 v35; // r10
  signed __int64 v36; // r9
  int v37; // ecx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned int v41; // r8d
  unsigned int v42; // eax
  unsigned int v43; // eax
  PVOID v44; // rcx
  int v45; // [rsp+20h] [rbp-208h]
  char v46; // [rsp+70h] [rbp-1B8h]
  char v47; // [rsp+71h] [rbp-1B7h]
  char v48; // [rsp+72h] [rbp-1B6h]
  char v49; // [rsp+73h] [rbp-1B5h] BYREF
  int v50; // [rsp+74h] [rbp-1B4h]
  __int64 v51; // [rsp+78h] [rbp-1B0h] BYREF
  bool v52; // [rsp+80h] [rbp-1A8h]
  char v53; // [rsp+81h] [rbp-1A7h]
  unsigned int v54; // [rsp+84h] [rbp-1A4h]
  PVOID Bcb; // [rsp+88h] [rbp-1A0h] BYREF
  ULONG BufferLength[2]; // [rsp+90h] [rbp-198h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+98h] [rbp-190h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-188h] BYREF
  __int64 ullOffset; // [rsp+A8h] [rbp-180h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-178h] BYREF
  __int128 v61; // [rsp+B8h] [rbp-170h]
  PVOID v62; // [rsp+C8h] [rbp-160h]
  __int64 v63; // [rsp+D0h] [rbp-158h]
  __int64 v64; // [rsp+D8h] [rbp-150h]
  __int128 v65; // [rsp+E0h] [rbp-148h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-138h]
  int v67; // [rsp+F8h] [rbp-130h]
  __int128 v68; // [rsp+100h] [rbp-128h] BYREF
  __int64 v69; // [rsp+110h] [rbp-118h]
  int v70; // [rsp+118h] [rbp-110h]
  int *v71[12]; // [rsp+120h] [rbp-108h] BYREF
  _QWORD v72[12]; // [rsp+180h] [rbp-A8h] BYREF
  _QWORD v73[2]; // [rsp+1E0h] [rbp-48h] BYREF

  v64 = a1;
  v51 = 0LL;
  *(_QWORD *)BufferLength = 0LL;
  v58 = 0LL;
  ReparseBuffer = 0LL;
  Bcb = 0LL;
  v48 = 0;
  memset(v71, 0, 0x58uLL);
  v60 = 0LL;
  v61 = 0LL;
  v47 = 0;
  v52 = 0;
  v49 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v63 = v4;
  v5 = *(_DWORD *)(v4 + 16);
  if ( *(_DWORD *)(v4 + 8) )
  {
    Record = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09B2u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131256;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, Record, v7);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, a2, Record, a2 != 0, 0);
    return (unsigned int)Record;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v51, BufferLength, &v58, &ReparseBuffer, 1) - 2 > 1 )
  {
    Record = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09D7u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131293;
    goto LABEL_6;
  }
  v9 = ReparseBuffer;
  if ( ReparseBuffer && (*(_DWORD *)&ReparseBuffer->ReparseDataLength & 0x2000) != 0 )
  {
    Record = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F09E9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09EAu);
    return (unsigned int)Record;
  }
  if ( (ReparseBuffer[4].SymbolicLinkReparseBuffer.SubstituteNameOffset & 0x102) == 0
    && !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(*(__int64 *)BufferLength, &reparsup_c2563, KeGetCurrentThread());
    }
    Record = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F0A13u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131353;
    goto LABEL_6;
  }
  v10 = v51;
  if ( (*(_DWORD *)(v51 + 4) & 0x2000000) != 0 )
  {
    Record = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0A28u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131369;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v51 + 778) < 2u )
  {
    Record = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0A33u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131385;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)(a2 + 24);
  if ( !v11 )
  {
    Record = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0A4Cu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131410;
    goto LABEL_6;
  }
  if ( ((v5 - 8) & 0xFFFFFFEF) != 0 )
  {
    Record = -1073741192;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A61u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131431;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)v11;
  v54 = *(_DWORD *)v11;
  if ( *(_WORD *)(v11 + 4) )
  {
    Record = -1073741192;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A83u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131465;
    goto LABEL_6;
  }
  if ( (unsigned int)v12 <= 2 )
  {
    Record = -1073741194;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 0x3F0A97u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131485;
    goto LABEL_6;
  }
  if ( v12 >= 0 && v5 != 24 )
  {
    Record = -1073741192;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0AACu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4131506;
    goto LABEL_6;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 272) = *(_DWORD *)&v9[4].ReparseDataLength;
  v62 = 0LL;
  v13 = 1;
  v46 = 1;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0;
  memset(v73, 0, 12);
  if ( *(_QWORD *)&v9[3].SymbolicLinkReparseBuffer.SubstituteNameOffset )
  {
    NtfsAcquireSharedVcb(a1, v10, 1);
    v47 = 1;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  v14 = v58;
  v15 = *(_QWORD *)BufferLength;
  NtfsAcquireFcbWithPaging(a1, *(__int64 *)BufferLength, v58, 0);
  v16 = *(_DWORD *)(v14 + 512);
  if ( (v16 & 0x10000) != 0 )
    Record = -1073741202;
  else
    Record = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v50 = Record;
  if ( Record >= 0 )
  {
    if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
    {
      Record = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0AF1u);
      v50 = -1073741533;
      goto LABEL_74;
    }
    v48 = 1;
    if ( !NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v71) )
    {
      if ( (*(_DWORD *)(v15 + 176) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4131606, v18, (_DWORD *)(v15 + 8), v15, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0B16LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0B16u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v15 + 8), v15, 4131606LL);
      }
      Record = -1073741195;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_84;
      v19 = 4131613;
      goto LABEL_83;
    }
    ReparseBuffer = 0LL;
    BufferLength[0] = 0;
    NtfsMapAttributeValue(a1, v15, (PVOID *)&ReparseBuffer, BufferLength, &Bcb, (LARGE_INTEGER)v71);
    if ( *(_DWORD *)v11 == -1073709056 )
    {
      if ( FsRtlValidateReparsePointBuffer(BufferLength[0], ReparseBuffer) >= 0 )
      {
        Record = -1073741193;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_84;
        v19 = 4131653;
LABEL_83:
        NtfsStatusTraceAndDebugInternal(0LL, Record, v19);
LABEL_84:
        v50 = Record;
LABEL_85:
        v17 = v51;
LABEL_177:
        v13 = v46;
        goto LABEL_178;
      }
    }
    else
    {
      v20 = ReparseBuffer;
      if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline()
        && (v20->ReparseTag & 0x80000000) == 0
        && BufferLength[0] < 0x18 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4131680, v21, (_DWORD *)(v15 + 8), v15, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14C003F0B60LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0B60u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v15 + 8), v15, 4131680LL);
      }
      if ( *(_DWORD *)v11 != v20->ReparseTag )
      {
        Record = -1073741193;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_84;
        v19 = 4131690;
        goto LABEL_83;
      }
      if ( (v54 & 0x80000000) == 0
        && (*(_DWORD *)(v11 + 8) != v20->AppExecLinkReparseBuffer.StringCount
         || *(_WORD *)(v11 + 12) != v20->SymbolicLinkReparseBuffer.PrintNameOffset
         || *(_WORD *)(v11 + 14) != v20->SymbolicLinkReparseBuffer.PrintNameLength
         || *(_BYTE *)(v11 + 16) != *((_BYTE *)&v20->GenericReparseBuffer + 8)
         || *(_BYTE *)(v11 + 17) != *((_BYTE *)&v20->GenericReparseBuffer + 9)
         || *(_BYTE *)(v11 + 18) != *((_BYTE *)&v20->GenericReparseBuffer + 10)
         || *(_BYTE *)(v11 + 19) != *((_BYTE *)&v20->GenericReparseBuffer + 11)
         || *(_BYTE *)(v11 + 20) != *((_BYTE *)&v20->GenericReparseBuffer + 12)
         || *(_BYTE *)(v11 + 21) != *((_BYTE *)&v20->GenericReparseBuffer + 13)
         || *(_BYTE *)(v11 + 22) != *((_BYTE *)&v20->GenericReparseBuffer + 14)
         || *(_BYTE *)(v11 + 23) != *((_BYTE *)&v20->GenericReparseBuffer + 15)) )
      {
        Record = -1073741134;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_84;
        v19 = 4131720;
        goto LABEL_83;
      }
    }
    if ( v71[2] )
    {
      if ( !Bcb )
        goto LABEL_115;
      CcUnpinData(Bcb);
    }
    else
    {
      v71[2] = (int *)Bcb;
    }
    Bcb = 0LL;
LABEL_115:
    v22 = NtfsUpgradeFileSecurity(a1, v15, &v49);
    v50 = v22;
    if ( v22 )
    {
      if ( NtfsStatusDebugFlags
        && (((v22 - 294) & 0xFFFFFFFA) != 0 || v22 == 295)
        && v22 < 0xFFFFFFED
        && v22 != -1073741802
        && v22 + 2147483643 > 1
        && v22 != -1073741807
        && v22 != 259
        && v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x3F0B9Fu);
      }
      NtfsRaiseStatusInternal(a1, v22, 0LL, 0LL, 4131743LL);
    }
    if ( v49 )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 4131754LL);
    v17 = v51;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v51 + 152), 0);
    LODWORD(v73[0]) = v54;
    *(_QWORD *)((char *)v73 + 4) = *(_QWORD *)(*(_QWORD *)(v58 + 184) + 8LL);
    *((_QWORD *)&v65 + 1) = v73;
    LODWORD(v65) = 12;
    v66 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v17 + 152), (__int64)&v65, (__int64)&v68, (__int64)&v60, 0LL);
    v50 = Record;
    v23 = 0LL;
    if ( Record < 0 )
    {
      NtfsForceProactiveScan(a1, 4098, 4131799, -805306318);
      v23 = 0LL;
      Record = 0;
      v50 = 0;
    }
    if ( *(_QWORD *)&v9[3].SymbolicLinkReparseBuffer.SubstituteNameOffset )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v63 + 48), 1u, 0, 0LL);
      v50 = Record;
      if ( Record < 0 )
        goto LABEL_177;
      if ( *(_DWORD *)(a1 + 28) )
        NtfsCheckpointCurrentTransaction(a1);
      v24 = TxfDoLogOldReparsePoint(v15);
    }
    else
    {
      v24 = v52;
    }
    if ( v24 )
    {
      if ( v62 )
      {
        CcUnpinData(v62);
        LOBYTE(v23) = 0;
        v62 = 0LL;
      }
      v46 = (char)v23;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v17 + 152) + 184LL), 0);
      TxfDeleteReparsePoint(a1, v15, (__int64 *)v71);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 328) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v15 + 328) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 328) + 136LL));
    }
    else
    {
      v25 = (int)v23;
      if ( v47 != (_BYTE)v23 )
      {
        NtfsReleaseVcb(a1, v51);
        v23 = 0LL;
        v47 = 0;
      }
      if ( *(void **)&v9[3].SymbolicLinkReparseBuffer.SubstituteNameOffset != v23 )
      {
        ullOffset = (__int64)v23;
        ullOffset = TxfWriteAttributeLogRecord(
                      a1,
                      (_QWORD *)v15,
                      192,
                      &NtfsEmptyString.Length,
                      v23,
                      (ULONG)v23,
                      (int)v23,
                      (int)v23,
                      16).ullOffset;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v15,
          v26,
          v27,
          v45,
          0,
          (*(_DWORD *)(v15 + 4) & 0x100000) == 0,
          &ullOffset,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v25 = *(_DWORD *)(v15 + 180);
      }
      NtfsDeleteReparsePointInternal(a1, v15, v54, 0, v71);
      NtfsCleanupAttributeContext(v28, v71);
      v48 = 0;
      v29 = NtfsAddStructToRollbackList(a1, 1827, v15, 1);
      v30 = ~(unsigned __int8)v29[13] & 4;
      v29[13] |= v30;
      v29[12] |= *(_DWORD *)(v15 + 184) & v30;
      v29[1] |= 0x10u;
      *(_DWORD *)(v15 + 184) |= 4u;
      NtfsUpdateStandardInformation(a1, v15, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v58, 0x100000u, 0, 0LL, 0LL, 0LL);
      v31 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
      if ( v31 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v31 < 0xFFFFFFED
          && v31 != -1073741802
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741807
          && v31 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v31, 0x3F0C92u);
        }
        NtfsRaiseStatusInternal(a1, *(unsigned int *)(*(_QWORD *)(a1 + 144) + 24LL), 0LL, 0LL, 4131986LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v25 )
        TxfClearTxnVisibleReparseIsoEntry(v51, v25, *(_QWORD *)(v15 + 8), 1);
    }
    NtfsUpdateFileTimestampsForChange(v15, (__int64)v9, ~(*(_DWORD *)(v15 + 176) >> 6) & 0x400000);
    Scb = NtfsCreateScb(a1, v15, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    if ( !Scb )
      goto LABEL_165;
    if ( *((_BYTE *)Scb + 460) || (*((_DWORD *)Scb + 128) & 1) != 0 )
      *((_QWORD *)Scb + 58) = 0LL;
    if ( (*((_DWORD *)Scb + 50) & 0x20000) != 0 && *((__int64 *)Scb + 3) > 0 && *((__int64 *)Scb + 58) > 0 )
      *((_QWORD *)Scb + 58) = 0LL;
    *((_QWORD *)Scb + 3) = 0LL;
    if ( (*((_DWORD *)Scb + 50) & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
      goto LABEL_158;
    v33 = 0LL;
    if ( *((__int64 *)Scb + 58) <= 0 )
      v33 = *((_QWORD *)Scb + 58);
    if ( v33 <= *((_QWORD *)Scb + 5) )
    {
LABEL_158:
      *((_QWORD *)Scb + 4) = 0LL;
      v37 = *((_DWORD *)Scb + 50);
      if ( (v37 & 0x20000) != 0 )
      {
        v38 = *((_QWORD *)Scb + 58);
        if ( v38 < 0 || *((__int64 *)Scb + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || v38 > 0) )
          *((_QWORD *)Scb + 58) = 0LL;
      }
      *((_QWORD *)Scb + 5) = 0LL;
      *((_DWORD *)Scb + 64) = 0;
      *((_DWORD *)Scb + 128) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
LABEL_165:
      if ( (*(_DWORD *)(v15 + 176) & 0x40000) != 0 )
      {
        memset(v72, 0, 0x58uLL);
        v53 = 1;
        if ( NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v72) )
        {
          v39 = v72[0];
          v40 = *(unsigned __int16 *)(v72[0] + 20LL);
          if ( *(_DWORD *)(v40 + v72[0] + 4) )
          {
            *(_WORD *)(v15 + 180) = *(_WORD *)(v40 + v72[0]);
            v41 = *(unsigned __int16 *)(v40 + v39);
            v42 = *(_DWORD *)(v40 + v39 + 4);
            if ( v42 < v41 || (v43 = v42 - v41, v43 > 0xFFFF) )
              *(_WORD *)(v15 + 182) = 0;
            else
              *(_WORD *)(v15 + 182) = v43;
          }
        }
        else
        {
          *(_DWORD *)(v15 + 176) &= ~0x40000u;
        }
        NtfsCleanupAttributeContext(v39, v72);
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 64LL) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDeleteReparse(*(_QWORD *)(v15 + 96), v54);
      goto LABEL_85;
    }
    v34 = *((_DWORD *)Scb + 50);
    if ( (v34 & 0x20000) != 0 )
    {
      v35 = *((_QWORD *)Scb + 58);
      if ( v35 < v33 )
      {
LABEL_156:
        *((_QWORD *)Scb + 58) = v33;
        goto LABEL_157;
      }
      if ( *((_QWORD *)Scb + 5) > v33 )
      {
        if ( *(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v36 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v36 < v35 )
            *((_QWORD *)Scb + 58) = v36;
          goto LABEL_157;
        }
        goto LABEL_156;
      }
    }
LABEL_157:
    *((_QWORD *)Scb + 5) = v33;
    goto LABEL_158;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, Record, 0x3F0AE7u);
LABEL_74:
  v17 = v51;
LABEL_178:
  v44 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v48 )
    NtfsCleanupAttributeContext((__int64)v44, v71);
  if ( v13 && v62 )
  {
    CcUnpinData(v62);
    v62 = 0LL;
  }
  if ( v47 )
    NtfsReleaseVcb(a1, v17);
  if ( NtfsStatusDebugFlags
    && Record
    && Record != 294
    && (unsigned int)(Record - 298) > 1
    && (unsigned int)Record < 0xFFFFFFED
    && Record != -1073741802
    && (unsigned int)(Record + 2147483643) > 1
    && Record != -1073741807
    && Record != 259
    && Record != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, Record, 0x3F0D26u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, Record, a2 != 0, Record >= 0);
  return (unsigned int)Record;
}
