/*
 * XREFs of NtfsUserFsRequest @ 0x1C00BDBF0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0102C3C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_q @ 0x1C00388B0 (Template_q.c)
 *     NtfsGetRepairState @ 0x1C003C500 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C003E08C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C003F18C (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C008E1C4 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileRegions @ 0x1C0091034 (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0091DA0 (NtfsIsVolumeDirty.c)
 *     NtfsQueryStorageClasses @ 0x1C00920F8 (NtfsQueryStorageClasses.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsOplockRequest @ 0x1C00BB404 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00BB9BC (NtfsQueryUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x1C00BBBC0 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsReadUsnJournal @ 0x1C00BE1F0 (NtfsReadUsnJournal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00BF23C (NtfsSetPurgeFailureMode.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F171C (NtfsCreateOrGetObjectId.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01013BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C01019B4 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C0102054 (NtfsGetObjectId.c)
 *     NtfsGetVolumeData @ 0x1C0103DF8 (NtfsGetVolumeData.c)
 *     NtfsGetCompression @ 0x1C010465C (NtfsGetCompression.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C012ADD0 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C012B3B8 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C012CCA8 (NtfsSetBootloaderAccessed.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsGetStatistics @ 0x1C012E9A8 (NtfsGetStatistics.c)
 *     NtfsReadFromPlex @ 0x1C0172788 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0178910 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0178BC4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C017AAD0 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C017B0FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C017BD88 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C017C6A4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C017C920 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C017CFF0 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C017D1AC (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsIsVolumeMounted @ 0x1C017D3EC (NtfsIsVolumeMounted.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C017E35C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C017E928 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01802C4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01809A8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C0180DA8 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01821F8 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0183918 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0183BE0 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01860A8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0187C5C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0187D44 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsSetShortNameBehavior @ 0x1C018931C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C0189C18 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C018A3C4 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C018A50C (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C018C964 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C018CE9C (NtfsZeroRange.c)
 *     NtfsSetObjectId @ 0x1C018FF08 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01901A0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsGlobalSdUpdate @ 0x1C0197860 (NtfsGlobalSdUpdate.c)
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, _IRP *a2, __int64 a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v12; // ebx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  _DWORD *v38; // rcx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  int v44; // r8d
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  bool v60; // zf
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  int ActivityIdIrp; // eax
  const GUID *v75; // rcx
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  unsigned int v79; // ecx
  unsigned int v80; // ecx
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  unsigned int v83; // ecx
  unsigned int v84; // ecx
  unsigned int v85; // ecx
  unsigned int v86; // ecx
  unsigned int v87; // ecx
  unsigned int v88; // ecx
  unsigned int v89; // ecx
  unsigned int v90; // ecx
  unsigned int v91; // ecx
  unsigned int v92; // ecx
  unsigned int v93; // ecx
  unsigned int v94; // ecx
  int v95; // r8d
  const GUID *v96; // [rsp+30h] [rbp-38h]
  _BYTE v97[16]; // [rsp+38h] [rbp-30h] BYREF

  v5 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 24LL);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    if ( v5 == 590432 )
      return (unsigned int)NtfsGlobalCorruptionHandling(a1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1186164);
    v12 = -1073741808;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_81;
    v95 = 1186165;
    goto LABEL_243;
  }
  if ( v5 > 0x901B0 )
  {
    if ( v5 > 0x91FF8 )
    {
      if ( v5 > 0x98144 )
      {
        if ( v5 <= 0x98178 )
        {
          if ( v5 != 622968 )
          {
            v90 = v5 - 622928;
            if ( v90 )
            {
              v91 = v90 - 4;
              if ( v91 )
              {
                v92 = v91 - 4;
                if ( v92 )
                {
                  v93 = v92 - 4;
                  if ( !v93 )
                    return (unsigned int)TxfFsctl(a1);
                  v94 = v93 - 8;
                  if ( !v94 )
                    return (unsigned int)TxfFsctl(a1);
                  if ( v94 != 4 )
                    goto LABEL_78;
                }
              }
            }
          }
        }
        else
        {
          v34 = v5 - 622972;
          if ( v34 )
          {
            v35 = v34 - 140;
            if ( !v35 )
              return (unsigned int)NtfsFileLevelTrim(a1);
            v36 = v35 - 96;
            if ( !v36 )
              return (unsigned int)NtfsOffloadWrite(a1);
            v37 = v36 - 15832;
            if ( v37 )
            {
              if ( v37 != 628 )
                goto LABEL_78;
              v38 = (_DWORD *)a1;
              if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
                return (unsigned int)NtfsRepairCopies(a1);
            }
            else
            {
              v38 = (_DWORD *)a1;
              if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
                return (unsigned int)NtfsSetCompression(a1);
            }
            goto LABEL_95;
          }
        }
        if ( (dword_1C0070F70 & 0x800000) == 0 )
        {
          v12 = -1073741637;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 1186004);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1186005);
          v44 = -1073741637;
          goto LABEL_82;
        }
        return (unsigned int)TxfFsctl(a1);
      }
      if ( v5 == 622916 )
        return (unsigned int)TxfFsctl(a1);
      if ( v5 > 0x9416C )
      {
        v45 = v5 - 606576;
        if ( v45 )
        {
          v46 = v45 - 28;
          if ( v46 )
          {
            v47 = v46 - 84;
            if ( v47 )
            {
              v48 = v47 - 4;
              if ( v48 )
              {
                v49 = v48 - 128;
                if ( !v49 )
                  return (unsigned int)NtfsOffloadRead(a1);
                if ( v49 == 15972 )
                  return (unsigned int)NtfsZeroRange((PVOID)a1);
                goto LABEL_78;
              }
            }
          }
        }
        return (unsigned int)TxfFsctl(a1);
      }
      if ( v5 == 606572 )
        return (unsigned int)TxfFsctl(a1);
      v61 = v5 - 598012;
      if ( v61 )
      {
        v62 = v61 - 8;
        if ( !v62 )
          return (unsigned int)NtfsToggleTraceVolume(a1);
        v63 = v62 - 8395;
        if ( !v63 )
          return (unsigned int)NtfsQueryAllocatedRanges(a1);
        v88 = v63 - 79;
        if ( !v88 )
          return (unsigned int)NtfsReadFromPlex(a1);
        v89 = v88 - 42;
        if ( !v89 )
          return (unsigned int)TxfFsctl(a1);
        v60 = v89 == 24;
        goto LABEL_111;
      }
      a3 = 0LL;
    }
    else
    {
      if ( v5 != 598008 )
      {
        if ( v5 <= 0x90270 )
        {
          if ( v5 == 590448 )
            return (unsigned int)NtfsSetPurgeFailureMode(a1);
          if ( v5 > 0x90204 )
          {
            v19 = v5 - 590384;
            if ( !v19 )
              return (unsigned int)NtfsGetBootAreaInfo(a1);
            v20 = v19 - 4;
            if ( !v20 )
              return (unsigned int)NtfsGetRetrievalPointerBase(a1);
            v21 = v20 - 4;
            if ( !v21 )
              return (unsigned int)NtfsSetPersistentVolumeState(a1);
            v22 = v21 - 4;
            if ( !v22 )
              return (unsigned int)NtfsQueryPersistentVolumeState(a1);
            v23 = v22 - 4;
            if ( v23 )
            {
              if ( v23 == 32 )
                return (unsigned int)NtfsCorruptionHandling(a1);
              goto LABEL_78;
            }
            return (unsigned int)NtfsOplockRequest(a1, a2);
          }
          if ( v5 == 590340 )
            return (unsigned int)NtfsSendFileTypeNotification(a1);
          v55 = v5 - 590260;
          if ( !v55 )
            return (unsigned int)NtfsSetShortNameBehavior(a1);
          v56 = v55 - 56;
          if ( !v56 )
            return (unsigned int)NtfsResetVolsnapBehaviorForVolume(a1);
          v57 = v56 - 8;
          if ( !v57 )
            return (unsigned int)NtfsGlobalSdUpdate(a1);
          v58 = v57 - 4;
          if ( !v58 )
            return (unsigned int)TxfFsctl(a1);
          v59 = v58 - 4;
          if ( !v59 )
          {
            v38 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsLookupStreamFromCluster(a1);
            goto LABEL_95;
          }
          v60 = v59 == 4;
LABEL_111:
          if ( !v60 )
            goto LABEL_78;
          return (unsigned int)TxfFsctl(a1);
        }
        if ( v5 <= 0x902F4 )
        {
          if ( v5 == 590580 )
            return (unsigned int)NtfsUsnTrackModifiedRanges(a1);
          v50 = v5 - 590455;
          if ( !v50 )
            return (unsigned int)NtfsQueryFileLayout(a1, (__int64)a2);
          v51 = v50 - 13;
          if ( !v51 )
            return (unsigned int)NtfsQueryFileRegions(a1, a2);
          v52 = v51 - 44;
          if ( v52 )
          {
            v53 = v52 - 32;
            if ( !v53 )
              return (unsigned int)NtfsWriteUsnReason(a1);
            v54 = v53 - 28;
            if ( !v54 )
              return (unsigned int)NtfsQueryStorageClasses(a1, a2);
            if ( v54 == 4 )
              return (unsigned int)NtfsQueryRegionInfo(a1);
            goto LABEL_78;
          }
          v38 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
            return (unsigned int)NtfsScrubData(a1);
        }
        else
        {
          v39 = v5 - 590664;
          if ( !v39 )
            return (unsigned int)NtfsCheckForSection(a1);
          v40 = v39 - 4;
          if ( !v40 )
            return (unsigned int)NtfsSparseOverAllocate(a1);
          v41 = v40 - 16;
          if ( v41 )
          {
            v42 = v41 - 4;
            if ( v42 )
            {
              v43 = v42 - 28;
              if ( !v43 )
                return (unsigned int)NtfsCleanVolumeMetadata((PVOID)a1);
              if ( v43 == 16 )
                return (unsigned int)NtfsGetStatisticsEx(a1);
              goto LABEL_78;
            }
            v38 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsQueryFileMetadataOptimization(a1);
          }
          else
          {
            v38 = (_DWORD *)a1;
            if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
              return (unsigned int)NtfsInitiateFileMetadataOptimization(a1);
          }
        }
LABEL_95:
        LOBYTE(a3) = 1;
        return (unsigned int)NtfsPostRequest(v38, (__int64)a2, a3, 0);
      }
      LOBYTE(a3) = 1;
    }
    return (unsigned int)NtfsSetBreakOnCorrupt(a1, a2, a3);
  }
  if ( v5 == 590256 )
    return (unsigned int)NtfsChangeVolumeSize(a1);
  if ( v5 > 0x9009C )
  {
    if ( v5 <= 0x900E7 )
    {
      if ( v5 == 590055 )
        return (unsigned int)NtfsCreateUsnJournal(a1);
      if ( v5 > 0x900BC )
      {
        v33 = v5 - 590016;
        if ( !v33 )
          return (unsigned int)NtfsCreateOrGetObjectId(a1);
        v65 = v33 - 4;
        if ( !v65 )
          return (unsigned int)NtfsSetSparse(a1);
        v81 = v65 - 19;
        if ( !v81 )
          return (unsigned int)NtfsSetEncryption(a1);
        v82 = v81 - 4;
        if ( !v82 )
          return (unsigned int)NtfsEncryptionFsctl(a1);
        v83 = v82 - 4;
        if ( !v83 )
          return (unsigned int)NtfsWriteRawEncrypted(a1);
        if ( v83 == 4 )
          return (unsigned int)NtfsReadRawEncrypted(a1);
      }
      else
      {
        if ( v5 == 590012 )
          return (unsigned int)NtfsSetObjectIdExtendedInfo(a1);
        v6 = v5 - 589984;
        if ( !v6 )
          return (unsigned int)NtfsDeleteObjectId(a1);
        v7 = v6 - 4;
        if ( !v7 )
          return (unsigned int)NtfsSetReparsePoint(a1, a2);
        v8 = v7 - 4;
        if ( !v8 )
          return (unsigned int)NtfsGetReparsePoint(a1);
        v9 = v8 - 4;
        if ( !v9 )
          return (unsigned int)NtfsDeleteReparsePoint(a1);
        v10 = v9 - 7;
        if ( !v10 )
          return (unsigned int)NtfsEnumerateUsnData(a1);
        if ( v10 == 8 )
        {
          LOBYTE(a3) = 1;
          return (unsigned int)NtfsReadUsnJournal(a1, a2, a3);
        }
      }
      goto LABEL_78;
    }
    if ( v5 == 590112 )
      return (unsigned int)NtfsPrefetchFile(a1, (__int64)a2);
    if ( v5 <= 0x90120 )
    {
      v14 = v5 - 590059;
      if ( !v14 )
        return (unsigned int)NtfsReadFileUsnData(a1, (__int64)a2);
      v16 = v14 - 4;
      if ( !v16 )
        return (unsigned int)NtfsWriteUsnCloseRecord(a1);
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 4;
        if ( !v18 )
          return (unsigned int)NtfsQueryUsnJournal(a1, (__int64)a2);
        v64 = v18 - 4;
        if ( !v64 )
          return (unsigned int)NtfsDeleteUsnJournal(a1);
        if ( v64 == 4 )
          return (unsigned int)NtfsMarkHandle(a1, a2);
        goto LABEL_78;
      }
      return (unsigned int)NtfsChangeVolumeSize(a1);
    }
    v84 = v5 - 590228;
    if ( !v84 )
      return (unsigned int)NtfsSetZeroOnDeallocate(a1);
    v85 = v84 - 4;
    if ( !v85 )
      return (unsigned int)NtfsSetRepairState(a1, (__int64)a2, a3);
    v86 = v85 - 4;
    if ( !v86 )
      return (unsigned int)NtfsGetRepairState(a1, a2, a3);
    v87 = v86 - 4;
    if ( !v87 )
      return (unsigned int)NtfsWaitForRepair(a1, (__int64)a2, a3);
    if ( v87 == 8 )
      return (unsigned int)NtfsInitiateRepair(a1, (__int64)a2);
LABEL_78:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1186150);
    v12 = -1073741808;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_81;
    v95 = 1186151;
LABEL_243:
    NtfsStatusTraceAndDebugInternal(a1, -1073741808, v95);
LABEL_81:
    v44 = -1073741808;
LABEL_82:
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v44, 1u, 0);
    return v12;
  }
  if ( v5 == 589980 )
    return (unsigned int)NtfsGetObjectId(a1);
  if ( v5 > 0x9003C )
  {
    if ( v5 > 0x9006F )
    {
      v15 = v5 - 589939;
      if ( !v15 )
        return (unsigned int)NtfsGetRetrievalPointers(a1, (__int64)a2);
      v24 = v15 - 1;
      if ( !v24 )
        return (unsigned int)NtfsDefragFile(a1, (__int64)a2);
      v71 = v24 - 4;
      if ( !v71 )
        return (unsigned int)NtfsIsVolumeDirty(a1, a2);
      v79 = v71 - 11;
      if ( !v79 )
        return (unsigned int)NtfsSetExtendedDasdIo(a1);
      v80 = v79 - 12;
      if ( !v80 )
        return (unsigned int)NtfsFindFilesOwnedBySid(a1);
      if ( v80 == 9 )
        return (unsigned int)NtfsSetObjectId(a1);
      goto LABEL_78;
    }
    if ( v5 == 589935 )
      return (unsigned int)NtfsGetVolumeBitmap(a1, (__int64)a2);
    v25 = v5 - 589903;
    if ( !v25 )
      return (unsigned int)NtfsSetBootloaderAccessed(a1);
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 12;
      if ( v27 )
      {
        v28 = v27 - 4;
        if ( !v28 )
          return (unsigned int)NtfsGetStatistics(a1);
        v29 = v28 - 4;
        if ( !v29 )
          return (unsigned int)NtfsGetVolumeData(a1);
        if ( v29 == 4 )
          return (unsigned int)NtfsGetMftRecord(a1);
        goto LABEL_78;
      }
    }
    return (unsigned int)NtfsOplockRequest(a1, a2);
  }
  if ( v5 == 589884 )
    return (unsigned int)NtfsGetCompression(a1);
  if ( v5 <= 0x90018 )
  {
    if ( v5 == 589848 )
      return (unsigned int)NtfsLockVolume(a1);
    v30 = v5 - 589824;
    if ( v30 )
    {
      v31 = v30 - 4;
      if ( v31 )
      {
        v32 = v31 - 4;
        if ( v32 )
        {
          v72 = v32 - 4;
          if ( v72 )
          {
            v73 = v72 - 4;
            if ( v73 )
            {
              if ( v73 != 4 )
                goto LABEL_78;
            }
          }
        }
      }
    }
    return (unsigned int)NtfsOplockRequest(a1, a2);
  }
  v66 = v5 - 589852;
  if ( !v66 )
    return (unsigned int)NtfsUnlockVolume(a1);
  v67 = v66 - 4;
  if ( v67 )
  {
    v68 = v67 - 8;
    if ( !v68 )
      return (unsigned int)NtfsIsVolumeMounted(a1);
    v69 = v68 - 4;
    if ( !v69 )
    {
      v12 = 0;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, 1u, 1);
      return v12;
    }
    v70 = v69 - 4;
    if ( !v70 )
      return (unsigned int)NtfsMarkVolumeDirty(a1);
    if ( v70 == 11 )
      return (unsigned int)NtfsQueryRetrievalPointers(a1);
    goto LABEL_78;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v38 = (_DWORD *)a1;
    goto LABEL_95;
  }
  if ( (dword_1C0070F70 & 0x4000000) != 0 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v97);
    v75 = (const GUID *)v97;
    if ( ActivityIdIrp < 0 )
      v75 = 0LL;
    v96 = v75;
  }
  v76 = NtfsDismountVolume((PVOID)a1);
  v12 = v76;
  if ( (dword_1C0070F70 & 0x4000000) != 0 && v76 < 0 && (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_q(v78, v77, v96, v76);
  return v12;
}
