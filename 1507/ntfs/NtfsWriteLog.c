/*
 * XREFs of NtfsWriteLog @ 0x1C00BF560
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0025230 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsEncryptStream @ 0x1C0038014 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C003EE34 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0097C90 (InsertWithBufferSplit.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 *     InsertSimpleAllocation @ 0x1C00B0CF8 (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B42E4 (NtfsUpdateFileNameInIndex.c)
 *     NtfsFreeBitmapRun @ 0x1C00B775C (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     InsertSimpleRoot @ 0x1C00DB660 (InsertSimpleRoot.c)
 *     PruneIndex @ 0x1C00DBF20 (PruneIndex.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     DeleteSimple @ 0x1C00DEB90 (DeleteSimple.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00FD354 (NtfsInitializeMftRecord.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00FD514 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAssignSecurity @ 0x1C010131C (NtfsAssignSecurity.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C016394C (NtfsAllocateMftReservedRecord.c)
 *     NtfsExtendBitmap @ 0x1C0164478 (NtfsExtendBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1C016472C (NtfsModifyBitsInBitmap.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C018F4B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01A06F8 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01A0844 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C01A2B6C (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01A2D08 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01A2E48 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01A2FB4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01A3398 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01A51CC (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C001C154 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001C6E0 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FA324 (NtfsAddOpenAttributeForScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C018F61C (NtfsCleanupFailedTransaction.c)
 *     TxfAddLsnPair @ 0x1C01AA3FC (TxfAddLsnPair.c)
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
  __int64 v14; // rdi
  int v15; // eax
  unsigned __int16 *v17; // rdx
  __int64 v18; // rcx
  struct _ERESOURCE *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  int v23; // eax
  unsigned __int16 *v24; // rdx
  __int64 v25; // rax
  char *v26; // rcx
  __int64 v27; // rbx
  int v28; // eax
  unsigned __int16 *v29; // rdx
  __int64 v30; // rax
  char *v31; // rcx
  unsigned __int16 v32; // ax
  __int64 v33; // rcx
  unsigned int v34; // r8d
  _WORD *PoolWithTag; // rdx
  unsigned int v36; // ecx
  _QWORD *v37; // rbx
  unsigned int v38; // r9d
  __int64 v39; // rax
  unsigned __int8 v40; // al
  __int64 v41; // rdx
  int v42; // r9d
  unsigned __int8 v43; // r8
  __int64 v44; // rcx
  unsigned int v45; // r9d
  LONGLONG v46; // rdx
  unsigned int i; // eax
  __int64 v48; // rax
  __int16 v49; // cx
  int v50; // eax
  __int64 v51; // rcx
  unsigned __int16 *v52; // rdx
  _DWORD *v53; // r11
  __int64 v54; // r10
  __int64 v55; // rax
  int v56; // ecx
  int v57; // r8d
  __int64 v58; // r9
  signed __int64 v59; // rax
  PDEVICE_OBJECT v60; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v62; // r8
  int v63; // eax
  LARGE_INTEGER *v64; // rcx
  LARGE_INTEGER v65; // rax
  __int64 v66; // rbx
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v68; // [rsp+72h] [rbp-1C6h]
  char v69; // [rsp+73h] [rbp-1C5h]
  unsigned int v70; // [rsp+74h] [rbp-1C4h]
  unsigned int v71; // [rsp+7Ch] [rbp-1BCh]
  unsigned int v72; // [rsp+7Ch] [rbp-1BCh]
  int v73; // [rsp+80h] [rbp-1B8h]
  int v74; // [rsp+84h] [rbp-1B4h]
  unsigned int v75; // [rsp+88h] [rbp-1B0h]
  __int64 v76; // [rsp+90h] [rbp-1A8h]
  unsigned int v77; // [rsp+98h] [rbp-1A0h]
  int v78; // [rsp+9Ch] [rbp-19Ch]
  int v80; // [rsp+A8h] [rbp-190h]
  LARGE_INTEGER Lsn; // [rsp+B8h] [rbp-180h] BYREF
  DWORD v82; // [rsp+C0h] [rbp-178h] BYREF
  unsigned int v83; // [rsp+C4h] [rbp-174h]
  unsigned int v84; // [rsp+C8h] [rbp-170h]
  int v85; // [rsp+D0h] [rbp-168h]
  PVOID P; // [rsp+D8h] [rbp-160h]
  LARGE_INTEGER *v87; // [rsp+E0h] [rbp-158h]
  unsigned int v88; // [rsp+E8h] [rbp-150h]
  unsigned int v89; // [rsp+ECh] [rbp-14Ch]
  __int64 v90; // [rsp+F0h] [rbp-148h]
  __int64 v91; // [rsp+F8h] [rbp-140h]
  int v92[2]; // [rsp+100h] [rbp-138h]
  int v93[2]; // [rsp+108h] [rbp-130h] BYREF
  __int64 v94; // [rsp+110h] [rbp-128h]
  __int64 v95; // [rsp+118h] [rbp-120h]
  LONGLONG SectorCountFromLbn; // [rsp+120h] [rbp-118h] BYREF
  PVOID BcbVoid; // [rsp+128h] [rbp-110h]
  _WORD *v98; // [rsp+130h] [rbp-108h]
  __int64 v99; // [rsp+138h] [rbp-100h]
  const GUID *v100; // [rsp+140h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+148h] [rbp-F0h]
  _BYTE v102[48]; // [rsp+150h] [rbp-E8h] BYREF
  _BYTE v103[96]; // [rsp+180h] [rbp-B8h] BYREF
  _WORD *v104; // [rsp+1E0h] [rbp-58h] BYREF
  _QWORD v105[2]; // [rsp+1E8h] [rbp-50h]
  int v106; // [rsp+1F8h] [rbp-40h]

  BcbVoid = a3;
  v76 = a2;
  v99 = a1;
  v77 = 0;
  v83 = 0;
  v70 = 0;
  v78 = 0;
  v85 = 0;
  v73 = 0;
  v82 = 0;
  if ( a9 || a6 )
    v75 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 464LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL);
  else
    v75 = 0;
  v14 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v92 = a10 >> *(_BYTE *)(v14 + 472);
  v69 = 0;
  v68 = 0;
  v91 = v14;
  v15 = *(_DWORD *)(v14 + 4);
  if ( (v15 & 0x1000) == 0 || (v15 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  else
  {
    P = v103;
    if ( *(_DWORD *)(a1 + 20) )
    {
      v80 = 40;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 1072), 1u);
      if ( **(unsigned __int16 **)(v14 + 1280) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v14 + 1280) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v14 + 1289)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v14 + 5400) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 352) = 3;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741432, 1442361);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442361LL);
      }
      *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v14 + 1072);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 1304), 1u) )
        *(_QWORD *)(v14 + 1296) = LfsQueryLastLsn(*(_QWORD *)(v14 + 216));
      v69 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v17 = *(unsigned __int16 **)(v14 + 1280);
      if ( (v17[3] & 1) != 0 )
        v18 = (__int64)v17 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v17 + 24;
      else
        v18 = (__int64)v17 + *(unsigned int *)(a1 + 20);
      v87 = (LARGE_INTEGER *)v18;
      *(_BYTE *)(v18 + 4) = 1;
      *(LARGE_INTEGER *)(v18 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v18 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v18 + 8) = NtfsLarge0;
      v80 = 40;
      *(_DWORD *)(v18 + 36) = 40;
      *(_DWORD *)(v18 + 32) = 1;
      ExReleaseResourceLite((PERESOURCE)(v14 + 1072));
      v68 = 0;
      v78 = 40;
      v85 = 40;
      a2 = v76;
      if ( a7 )
      {
        v78 = *(_DWORD *)(v14 + 2384) + 40;
        v85 = v78;
      }
    }
    if ( a13 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    {
      v19 = (struct _ERESOURCE *)(v14 + 840);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 840), 1u);
      v20 = v76;
      if ( *(_DWORD *)(*(_QWORD *)(v76 + 272) + 4LL) )
        goto LABEL_50;
      v21 = *(_QWORD *)(v14 + 48);
      if ( v76 != v21 && !*(_DWORD *)(*(_QWORD *)(v21 + 272) + 4LL) )
      {
        v22 = NtfsAddOpenAttributeForScb(a1, v14);
        v90 = v22;
        v71 = **(unsigned __int16 **)(*(_QWORD *)(v14 + 4864) + 208LL);
        LOBYTE(v23) = EvaluateCurrentState((int **)&g_Feature_1620359481_57834246_FeatureDescriptorDetails);
        if ( v23 && v71 > 0x2C )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1442502);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442502LL);
        }
        v24 = *(unsigned __int16 **)(*(_QWORD *)(v14 + 4864) + 208LL);
        v25 = *(_QWORD *)(v22 + 32);
        if ( (v24[3] & 1) != 0 )
          v26 = (char *)v24 + (*(_DWORD *)(v25 + 16) - 1) * (unsigned int)*v24 + 24;
        else
          v26 = (char *)v24 + *(unsigned int *)(v25 + 16);
        memmove(v102, v26, v71);
        v19 = (struct _ERESOURCE *)(v14 + 840);
        ExReleaseResourceLite((PERESOURCE)(v14 + 840));
        NtfsWriteLog(a1, *(_QWORD *)(v14 + 48), 0, 28, (__int64)v102, v71, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 840), 1u);
        v20 = v76;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v20 + 272) + 4LL) )
      {
LABEL_50:
        ExReleaseResourceLite(v19);
      }
      else
      {
        v27 = NtfsAddOpenAttributeForScb(a1, v14);
        v90 = v27;
        v72 = **(unsigned __int16 **)(*(_QWORD *)(v14 + 4864) + 208LL);
        LOBYTE(v28) = EvaluateCurrentState((int **)&g_Feature_1620359481_57834246_FeatureDescriptorDetails);
        if ( v28 && v72 > 0x2C )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1442585);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442585LL);
        }
        v29 = *(unsigned __int16 **)(*(_QWORD *)(v14 + 4864) + 208LL);
        v30 = *(_QWORD *)(v27 + 32);
        if ( (v29[3] & 1) != 0 )
          v31 = (char *)v29 + (*(_DWORD *)(v30 + 16) - 1) * (unsigned int)*v29 + 24;
        else
          v31 = (char *)v29 + *(unsigned int *)(v30 + 16);
        memmove(v102, v31, v72);
        ExReleaseResourceLite((PERESOURCE)(v14 + 840));
        v32 = *(_WORD *)(v76 + 248);
        if ( v32 )
          v33 = *(_QWORD *)(v76 + 256);
        else
          v33 = 0LL;
        NtfsWriteLog(a1, v76, 0, 28, (__int64)v102, v72, 0, v33, v32, 0LL, 0, 0, 0);
      }
    }
    v34 = v75;
    if ( v75 <= 8 )
    {
      PoolWithTag = P;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v75 - 1) + 40, 0x4C46744Eu);
      P = PoolWithTag;
      v34 = v75;
    }
    v104 = PoolWithTag;
    LODWORD(v105[0]) = 40;
    v36 = 1;
    v74 = 1;
    PoolWithTag[7] = v34;
    v37 = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v34 )
    {
      v98 = PoolWithTag + 16;
      v38 = v34;
      v84 = v34;
      v39 = *(_QWORD *)v92;
      v95 = *(_QWORD *)v92;
      while ( 1 )
      {
        if ( !v38 )
        {
          v80 = LODWORD(v105[0]) + 8 * (v75 - 1);
          LODWORD(v105[0]) = v80;
          PoolWithTag = P;
          v36 = 1;
          goto LABEL_75;
        }
        v40 = NtfsLookupRealAllocation(a1, v76, v39, (LONGLONG *)v93, &SectorCountFromLbn, 0LL, 0LL);
        v43 = v40;
        if ( !v40 )
          break;
        v44 = *(_QWORD *)v93;
        if ( !*(_QWORD *)v93 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1448295, v42, *(_QWORD *)(v76 + 168) + 8LL, *(_QWORD *)(v76 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161967LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1448295);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v76 + 168) + 8, *(_QWORD *)(v76 + 168), 1448295LL);
        }
        v45 = v84;
        v46 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v84 )
          v46 = v84;
        SectorCountFromLbn = v46;
        for ( i = 0; ; ++i )
        {
          v89 = i;
          if ( i >= (unsigned int)v46 )
            break;
          *v37++ = v44;
          v98 = v37;
          if ( v43 )
            *(_QWORD *)v93 = ++v44;
        }
        v39 = v46 + v95;
        v95 += v46;
        v38 = v45 - v46;
        v84 = v38;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 20) )
        NtfsCleanupFailedTransaction(a1, v41, v40);
      Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v14 + 216));
    }
    else
    {
LABEL_75:
      if ( a6 )
      {
        v105[1] = a5;
        v106 = a6;
        v83 = 1;
        v77 = 1;
        v36 = 2;
        v74 = 2;
      }
      if ( a5 != a8 && a9 && a7 != 1 )
      {
        v48 = 2LL * v36;
        v105[v48 - 1] = a8;
        LODWORD(v105[v48]) = a9;
        v77 = v36;
        v74 = v36 + 1;
        v80 = v105[0];
      }
      *PoolWithTag = a4;
      PoolWithTag[1] = a7;
      PoolWithTag[2] = v105[0];
      PoolWithTag[3] = a6;
      v49 = PoolWithTag[2];
      PoolWithTag[4] = v49;
      if ( a5 && a5 != a8 )
        PoolWithTag[4] = v49 + ((a6 + 7) & 0xFFF8);
      PoolWithTag[5] = a9;
      PoolWithTag[6] = *(_WORD *)(*(_QWORD *)(v76 + 272) + 8LL);
      PoolWithTag[8] = a11;
      PoolWithTag[9] = a12;
      if ( v76 == *(_QWORD *)(v14 + 48) )
      {
        v50 = *(unsigned __int16 *)(v14 + 344) >> 9;
      }
      else if ( *(_DWORD *)(v76 + 240) == 160 )
      {
        v50 = *(unsigned __int16 *)(v76 + 672) >> 9;
      }
      else
      {
        LOWORD(v50) = 0;
      }
      PoolWithTag[11] = v50;
      *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)v92;
      PoolWithTag[10] = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v14 + 464) >> 9);
      if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && a4 == 27 )
      {
        v51 = *(_QWORD *)(a1 + 376);
        if ( v51 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 208LL), a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v14 + 1176), 1u);
      v52 = *(unsigned __int16 **)(v14 + 1280);
      v53 = (_DWORD *)(a1 + 20);
      if ( (v52[3] & 1) != 0 )
        v54 = (__int64)v52 + (*v53 - 1) * (unsigned int)*v52 + 24;
      else
        v54 = (__int64)v52 + (unsigned int)*v53;
      v87 = (LARGE_INTEGER *)v54;
      if ( a7 == 1 )
      {
        v55 = *a8;
        v94 = *a8;
        if ( (*(_DWORD *)(v14 + 4) & 0x10) == 0 )
        {
          v70 = -((v80 + 7) & 0xFFFFFFF8);
          if ( v83 )
            v70 = -((v80 + 7) & 0xFFFFFFF8) - ((LODWORD(v105[2 * v83]) + 7) & 0xFFFFFFF8);
          v73 = -1;
        }
      }
      else
      {
        v55 = *(_QWORD *)(v54 + 24);
        v94 = v55;
        if ( a7 )
        {
          v70 = (v80 + 7) & 0xFFFFFFF8;
          if ( v77 )
            v70 = ((LODWORD(v105[2 * v77]) + 7) & 0xFFFFFFF8) + ((v80 + 7) & 0xFFFFFFF8);
          v73 = 1;
        }
      }
      v56 = 0;
      if ( !a5 )
        v56 = 4;
      v57 = 0;
      if ( !a8 )
        v57 = 8;
      v88 = LfsWrite(
              *(_QWORD *)(v14 + 216),
              v74,
              (unsigned int)&v104,
              (*(_DWORD *)(a1 + 4) >> 22) & 2,
              a1 + 20,
              v55,
              *(_QWORD *)(v54 + 16),
              v78 + v70,
              (*(_DWORD *)(a1 + 4) >> 22) & 2 | v56 | (unsigned int)v57,
              (__int64)&v82,
              (__int64)&Lsn);
      if ( NtfsRemainingSpaceThreshold && v88 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
      {
        while ( 1 )
        {
          v59 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 7408), 0LL);
          if ( !v59 || byte_1C0070EF4 )
            break;
          if ( v59 == _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 7408), 0LL, v59) )
          {
            if ( (_InterlockedExchange(&dword_1C0070EB0, 5) & 1) == 0 )
            {
              ++*(_DWORD *)(v14 + 4824);
              v60 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(Dpc) = *(_DWORD *)(v14 + 4824);
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_28e3bfe25a3d82a1811b19843fd332ff_Traceguids,
                  v14,
                  Dpc);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v60)) != 0LL )
              {
                xmmword_1C0070F08 = *ActivityIdThread;
                v62 = (const GUID *)&xmmword_1C0070F08;
                qword_1C0070F00 = (__int64)&xmmword_1C0070F08;
              }
              else
              {
                v62 = 0LL;
                qword_1C0070F00 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
              {
                v100 = v62;
                LODWORD(Dpc) = 1;
                Template_pq((__int64)v60, &WORKITEM_QUEUE, v62, v58, (__int64)Dpc);
              }
              ExQueueWorkItem(&stru_1C0070ED0, CriticalWorkQueue);
            }
            break;
          }
        }
      }
      v63 = *(_DWORD *)(a1 + 396);
      if ( (v63 & 0x400) != 0 && a4 == 27 && *(_QWORD *)(a1 + 376) )
        *(_DWORD *)(a1 + 396) = v63 & 0xFFFFFBFF;
      v64 = v87;
      v87[4].HighPart += v70;
      v64[4].LowPart += v73;
      v64[2] = Lsn;
      if ( *(_DWORD *)(v14 + 4836) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
        v64[5].LowPart = v82;
      v65.QuadPart = v94;
      if ( a7 != 1 )
        v65 = Lsn;
      v64[3] = v65;
      if ( !v64[1].QuadPart )
        v64[1] = Lsn;
      if ( v69 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 1304), 0xFFFFFFFF);
        v69 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v14 + 1176));
      *(_DWORD *)(a1 + 4) |= 0x20u;
      if ( BcbVoid )
      {
        CcSetDirtyPinnedData(BcbVoid, &Lsn);
        if ( !byte_1C0070EF4 && _InterlockedExchange(&dword_1C0070EF0, 0) == 1 )
        {
          v66 = MEMORY[0xFFFFF78000000320];
          qword_1C00712F8 = v66 + 50000000LL / KeQueryTimeIncrement();
          xmmword_1C0070EC0 = xmmword_1C004F050;
          qword_1C0070EB8 = (__int64)&xmmword_1C0070EC0;
          KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
        }
      }
    }
    if ( v69 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 1072), 1u);
      v68 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 1304));
      NtfsFreeRestartTableIndex(v14 + 1072, *(_DWORD *)(a1 + 20));
      if ( !*(_WORD *)(*(_QWORD *)(v14 + 1280) + 4LL) )
        KeSetEvent((PRKEVENT)(v14 + 5376), 0, 0);
      *(_DWORD *)(a1 + 20) = 0;
    }
    if ( v68 )
      ExReleaseResourceLite((PERESOURCE)(v14 + 1072));
    if ( P != v103 )
      ExFreePoolWithTag(P, 0);
    return Lsn;
  }
}
