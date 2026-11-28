/*
 * XREFs of NtfsWriteLog @ 0x14012EFF0
 * Callers:
 *     NtfsAddPreallocatedStructToRollbackList @ 0x140023DD0 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2354 (NtfsAllocateMftReservedRecord.c)
 *     NtfsExtendBitmap @ 0x1400C2644 (NtfsExtendBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C2C5C (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400DFF44 (NtfsWriteCompensationLogRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1400EF7AC (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1400EF914 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1400F10D0 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1400F1288 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F13E8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F1514 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1400F16D0 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 *     DeleteSimple @ 0x14012CE60 (DeleteSimple.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddNameToParent @ 0x140134FD0 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     InsertSimpleAllocation @ 0x140135FB0 (InsertSimpleAllocation.c)
 *     InsertSimpleRoot @ 0x140136A00 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x140153A30 (PruneIndex.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsInitializeMftRecord @ 0x1401567D0 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsFreeBitmapRun @ 0x1402016D8 (NtfsFreeBitmapRun.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140223388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsAssignSecurity @ 0x14022784C (NtfsAssignSecurity.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsEncryptStream @ 0x14025C140 (NtfsEncryptStream.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x140281048 (NtfsSetZeroOnDeallocate.c)
 *     NtfsRepairSetFileNameFlags @ 0x14028A188 (NtfsRepairSetFileNameFlags.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsScheduleCheckpointAllVolumes @ 0x14000C910 (NtfsScheduleCheckpointAllVolumes.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x140020250 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     LookupLcns @ 0x14014C250 (LookupLcns.c)
 *     NtfsAddOpenAttributeForScb @ 0x140182C70 (NtfsAddOpenAttributeForScb.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     TxfAddLsnPair @ 0x140248DF8 (TxfAddLsnPair.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  LARGE_INTEGER result; // rax
  unsigned int v16; // r15d
  int v17; // r12d
  __int64 v18; // rdi
  int v19; // ecx
  unsigned __int16 *v20; // rdx
  __int64 v21; // rcx
  LARGE_INTEGER *v22; // rcx
  struct _ERESOURCE *v23; // rbx
  __int64 v24; // r8
  __int64 v25; // rax
  unsigned __int16 *v26; // r8
  unsigned int v27; // r12d
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int16 *v31; // r8
  unsigned int v32; // r12d
  __int64 v33; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  _WORD *PoolWithTag; // rdx
  unsigned int v38; // r12d
  __int64 v39; // rbx
  char v40; // r15
  int v41; // r15d
  __int64 v42; // r8
  __int64 v43; // rax
  int v44; // r11d
  __int16 v45; // ax
  __int16 v46; // ax
  __int64 v47; // rcx
  unsigned __int16 *v48; // rdx
  __int64 v49; // rcx
  LARGE_INTEGER *v50; // r14
  __int64 QuadPart; // rbx
  __int64 *v52; // rdx
  int v53; // eax
  int v54; // ecx
  int v55; // eax
  unsigned int v56; // eax
  __int64 v57; // rcx
  signed __int64 v58; // rax
  __int64 v59; // r9
  __int128 *v60; // rax
  __int128 *ActivityIdThread; // rax
  int v62; // eax
  char v63; // bl
  unsigned int v64; // r8d
  int v65; // [rsp+20h] [rbp-1D8h]
  __int64 v66; // [rsp+20h] [rbp-1D8h]
  char v67; // [rsp+71h] [rbp-187h]
  unsigned int v68; // [rsp+74h] [rbp-184h]
  int v69; // [rsp+80h] [rbp-178h]
  int v70; // [rsp+84h] [rbp-174h]
  LARGE_INTEGER Lsn; // [rsp+88h] [rbp-170h] BYREF
  int v72; // [rsp+90h] [rbp-168h]
  int v73; // [rsp+94h] [rbp-164h]
  int v74; // [rsp+98h] [rbp-160h]
  DWORD v75; // [rsp+9Ch] [rbp-15Ch] BYREF
  PVOID P; // [rsp+A0h] [rbp-158h]
  int v77; // [rsp+A8h] [rbp-150h]
  int v78; // [rsp+ACh] [rbp-14Ch]
  int v79; // [rsp+B0h] [rbp-148h]
  __int64 v80; // [rsp+B8h] [rbp-140h]
  __int64 v81; // [rsp+C0h] [rbp-138h]
  __int64 v82; // [rsp+C8h] [rbp-130h]
  __int64 v83; // [rsp+D0h] [rbp-128h]
  __int64 v84; // [rsp+D8h] [rbp-120h]
  PVOID BcbVoid; // [rsp+E0h] [rbp-118h]
  _OWORD v86[2]; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v87; // [rsp+108h] [rbp-F0h]
  int v88; // [rsp+110h] [rbp-E8h]
  _OWORD v89[6]; // [rsp+120h] [rbp-D8h] BYREF
  _WORD *v90; // [rsp+180h] [rbp-78h] BYREF
  _DWORD v91[2]; // [rsp+188h] [rbp-70h]
  __int64 v92; // [rsp+190h] [rbp-68h]
  int v93; // [rsp+198h] [rbp-60h]

  v74 = a4;
  BcbVoid = a3;
  v82 = a1;
  memset(v89, 0, sizeof(v89));
  result = NtfsLarge0;
  Lsn = NtfsLarge0;
  v78 = 0;
  v73 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v75 = 0;
  if ( a9 || a6 )
  {
    v17 = a13;
    v16 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 192) + 480LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
  }
  else
  {
    v16 = 0;
    v17 = a13;
  }
  v18 = *(_QWORD *)(a2 + 192);
  v80 = a10 >> *(_BYTE *)(v18 + 488);
  v67 = 0;
  v81 = v18;
  v19 = *(_DWORD *)(v18 + 4);
  if ( (v19 & 0x1000) == 0 || (v19 & 0x2000000) != 0 )
    return result;
  P = v89;
  if ( !*(_DWORD *)(a1 + 28) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 1064), 1u);
    if ( **(unsigned __int16 **)(v18 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v18 + 1272) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v18 + 1281) && *(struct _KTHREAD **)(v18 + 1424) != KeGetCurrentThread() )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 392) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x160222u);
      NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 1442338LL);
    }
    *(_DWORD *)(a1 + 28) = NtfsAllocateRestartTableIndex(a1, v18 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 1296), 1u) )
      *(_QWORD *)(v18 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v18 + 232));
    v67 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v20 = *(unsigned __int16 **)(v18 + 1272);
    v21 = *(unsigned int *)(a1 + 28);
    if ( (v20[3] & 1) != 0 )
      v21 = (unsigned int)*v20 * ((_DWORD)v21 - 1) + 24LL;
    v22 = (LARGE_INTEGER *)((char *)v20 + v21);
    BYTE4(v22->QuadPart) = 1;
    v22[3] = NtfsLarge0;
    v22[2] = NtfsLarge0;
    v22[1] = NtfsLarge0;
    v22[4].HighPart = 40;
    v22[4].LowPart = 1;
    ExReleaseResourceLite((PERESOURCE)(v18 + 1064));
    v69 = 40;
    v77 = 40;
    if ( a7 )
    {
      v69 = *(_DWORD *)(v18 + 2432) + 40;
      v77 = v69;
    }
  }
  if ( v17 && !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    memset(v86, 0, sizeof(v86));
    v87 = 0LL;
    v88 = 0;
    v23 = (struct _ERESOURCE *)(v18 + 832);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 832), 1u);
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      goto LABEL_36;
    v24 = *(_QWORD *)(v18 + 48);
    if ( a2 != v24 && !*(_DWORD *)(*(_QWORD *)(v24 + 288) + 4LL) )
    {
      v25 = NtfsAddOpenAttributeForScb(a1, v18);
      v83 = v25;
      v26 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 4920) + 208LL);
      v27 = *v26;
      if ( v27 > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1602AEu);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1442478LL);
      }
      v28 = *(_QWORD *)(v25 + 32);
      if ( (v26[3] & 1) != 0 )
        v29 = v27 * (*(_DWORD *)(v28 + 16) - 1) + 24LL;
      else
        v29 = *(unsigned int *)(v28 + 16);
      memmove(v86, (char *)v26 + v29, *v26);
      v23 = (struct _ERESOURCE *)(v18 + 832);
      ExReleaseResourceLite((PERESOURCE)(v18 + 832));
      NtfsWriteLog(a1, *(_QWORD *)(v18 + 48), 0, 28, (__int64)v86, v27, 0, 0LL, 0, 0LL, 0, 0, 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 832), 1u);
    }
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    {
LABEL_36:
      ExReleaseResourceLite(v23);
    }
    else
    {
      v30 = NtfsAddOpenAttributeForScb(a1, v18);
      v83 = v30;
      v31 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 4920) + 208LL);
      v32 = *v31;
      if ( v32 > 0x2C )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1602FDu);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1442557LL);
      }
      v33 = *(_QWORD *)(v30 + 32);
      if ( (v31[3] & 1) != 0 )
        v34 = v32 * (*(_DWORD *)(v33 + 16) - 1) + 24LL;
      else
        v34 = *(unsigned int *)(v33 + 16);
      memmove(v86, (char *)v31 + v34, *v31);
      ExReleaseResourceLite((PERESOURCE)(v18 + 832));
      v35 = *(unsigned __int16 *)(a2 + 264);
      if ( (_WORD)v35 )
        v36 = *(_QWORD *)(a2 + 272);
      else
        v36 = 0LL;
      NtfsWriteLog(a1, a2, 0, 28, (__int64)v86, v32, 0, v36, v35, 0LL, 0, 0, 0);
    }
  }
  if ( v16 <= 8 )
  {
    PoolWithTag = v89;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v16 - 1) + 40, 0x4C46744Eu);
    P = PoolWithTag;
  }
  v90 = PoolWithTag;
  v91[0] = 40;
  v38 = 1;
  v72 = 1;
  PoolWithTag[7] = v16;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  v39 = v80;
  if ( !v16 )
    goto LABEL_47;
  LOBYTE(v65) = 1;
  if ( (unsigned __int8)LookupLcns(a1, a2, v80, v16, v65, PoolWithTag + 16) )
  {
    v91[0] = v91[0] - 8 + 8 * v16;
    PoolWithTag = P;
LABEL_47:
    if ( a6 )
    {
      v92 = (__int64)a5;
      v93 = a6;
      v73 = 1;
      v41 = 1;
      v79 = 1;
      v38 = 2;
      v72 = 2;
    }
    else
    {
      v41 = v78;
    }
    v42 = (__int64)a8;
    if ( a5 != a8 && a9 && a7 != 1 )
    {
      v43 = 2LL * v38;
      *(_QWORD *)&v91[2 * v43 - 2] = a8;
      v91[2 * v43] = a9;
      v41 = v38;
      v79 = v38++;
      v72 = v38;
    }
    v44 = v74;
    *PoolWithTag = v74;
    PoolWithTag[1] = a7;
    PoolWithTag[2] = v91[0];
    v45 = v91[0];
    PoolWithTag[3] = a6;
    PoolWithTag[4] = v45;
    if ( a5 && a5 != a8 )
    {
      v42 = 65528LL;
      PoolWithTag[4] = v45 + ((a6 + 7) & 0xFFF8);
    }
    PoolWithTag[5] = a9;
    PoolWithTag[6] = *(_WORD *)(*(_QWORD *)(a2 + 288) + 8LL);
    PoolWithTag[8] = a11;
    PoolWithTag[9] = a12;
    if ( a2 == *(_QWORD *)(v18 + 48) )
    {
      v46 = *(_WORD *)(v18 + 360) >> 9;
    }
    else if ( *(_DWORD *)(a2 + 256) == 160 )
    {
      v46 = *(_WORD *)(a2 + 736) >> 9;
    }
    else
    {
      v46 = 0;
    }
    PoolWithTag[11] = v46;
    *((_QWORD *)PoolWithTag + 3) = v39;
    PoolWithTag[10] = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v18 + 480) >> 9);
    if ( (*(_DWORD *)(a1 + 436) & 0x400) != 0 && v44 == 27 )
    {
      v47 = *(_QWORD *)(a1 + 416);
      if ( v47 )
        TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 208LL), a1, v42);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v18 + 1168), 1u);
    v48 = *(unsigned __int16 **)(v18 + 1272);
    v49 = *(unsigned int *)(a1 + 28);
    if ( (v48[3] & 1) != 0 )
      v50 = (LARGE_INTEGER *)((char *)v48 + (unsigned int)*v48 * ((_DWORD)v49 - 1) + 24);
    else
      v50 = (LARGE_INTEGER *)((char *)v48 + v49);
    if ( a7 == 1 )
    {
      v52 = a8;
      QuadPart = *a8;
      v84 = *a8;
      if ( (*(_DWORD *)(v18 + 4) & 0x10) == 0 )
      {
        v68 = -((v91[0] + 7) & 0xFFFFFFF8);
        if ( v73 )
          v68 -= (v91[4 * v73] + 7) & 0xFFFFFFF8;
        v70 = -1;
      }
    }
    else
    {
      QuadPart = v50[3].QuadPart;
      v84 = QuadPart;
      if ( a7 )
      {
        v68 = (v91[0] + 7) & 0xFFFFFFF8;
        if ( v41 )
          v68 = ((v91[0] + 7) & 0xFFFFFFF8) + ((v91[4 * v41] + 7) & 0xFFFFFFF8);
        v70 = 1;
      }
      v52 = a8;
    }
    v53 = 0;
    if ( !v52 )
      v53 = 8;
    v54 = v53 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
    v55 = 0;
    if ( !a5 )
      v55 = 4;
    v56 = LfsWrite(
            *(_QWORD *)(v18 + 232),
            v38,
            (unsigned int)&v90,
            8,
            a1 + 28,
            QuadPart,
            v50[2].QuadPart,
            v68 + v69,
            v55 | (unsigned int)v54,
            (__int64)&v75,
            (__int64)&Lsn);
    if ( NtfsRemainingSpaceThreshold )
    {
      v57 = (unsigned int)NtfsRemainingSpaceThreshold;
      if ( v56 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200LL) == 0 )
      {
        while ( 1 )
        {
          v58 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 7392), 0LL);
          if ( !v58 || byte_14009983C )
            break;
          if ( v58 == _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 7392), 0LL, v58) )
          {
            if ( (_InterlockedExchange(&dword_1400997F8, 5) & 1) == 0 )
            {
              v59 = (unsigned int)(*(_DWORD *)(v18 + 4880) + 1);
              *(_DWORD *)(v18 + 4880) = v59;
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v57, (__int64)&logsup_c1181, v18, v59);
              }
              if ( a1 && (v60 = *(__int128 **)(a1 + 120)) != 0LL )
              {
                xmmword_140099850 = *v60;
                qword_140099848 = (__int64)&xmmword_140099850;
              }
              else
              {
                ActivityIdThread = (__int128 *)IoGetActivityIdThread(v57);
                if ( ActivityIdThread )
                {
                  xmmword_140099850 = *ActivityIdThread;
                  qword_140099848 = (__int64)&xmmword_140099850;
                }
                else
                {
                  qword_140099848 = 0LL;
                }
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
              {
                LODWORD(v66) = 1;
                McTemplateK0pq_EtwWriteTransfer(v57, (__int64)&WORKITEM_QUEUE, qword_140099848, v59, v66);
              }
              ExQueueWorkItem(&stru_140099818, CriticalWorkQueue);
            }
            break;
          }
        }
      }
    }
    v62 = *(_DWORD *)(a1 + 436);
    if ( (v62 & 0x400) != 0 && v74 == 27 && *(_QWORD *)(a1 + 416) )
      *(_DWORD *)(a1 + 436) = v62 & 0xFFFFFBFF;
    v50[4].HighPart += v68;
    v50[4].LowPart += v70;
    v50[2] = Lsn;
    if ( *(_DWORD *)(v18 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
      v50[5].LowPart = v75;
    if ( a7 != 1 )
      QuadPart = Lsn.QuadPart;
    v50[3].QuadPart = QuadPart;
    if ( !v50[1].QuadPart )
      v50[1] = Lsn;
    v40 = v67;
    if ( v67 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 1296));
      v40 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v18 + 1168));
    *(_DWORD *)(a1 + 4) |= 0x20u;
    if ( BcbVoid )
    {
      CcSetDirtyPinnedData(BcbVoid, &Lsn);
      NtfsScheduleCheckpointAllVolumes();
    }
    goto LABEL_119;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 28) )
    NtfsCleanupFailedTransaction(a1);
  Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v18 + 232));
  v40 = v67;
LABEL_119:
  if ( v40 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 1064), 1u);
    v63 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 1296));
    v64 = *(_DWORD *)(a1 + 28);
    if ( v64 )
    {
      NtfsFreeRestartTableIndex(a1, v18 + 1064, v64);
      if ( !*(_WORD *)(*(_QWORD *)(v18 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v18 + 1400), 0, 0);
      *(_DWORD *)(a1 + 28) = 0;
    }
  }
  else
  {
    v63 = 0;
  }
  if ( v63 )
    ExReleaseResourceLite((PERESOURCE)(v18 + 1064));
  if ( P != v89 )
    ExFreePoolWithTag(P, 0);
  return Lsn;
}
