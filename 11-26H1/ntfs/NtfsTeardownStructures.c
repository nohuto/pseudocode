/*
 * XREFs of NtfsTeardownStructures @ 0x14017D030
 * Callers:
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 *     NtfsFlushLsnStreamsReal @ 0x1401BC5D0 (NtfsFlushLsnStreamsReal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 *     NtfsRemoveScb @ 0x14017CCB0 (NtfsRemoveScb.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsAddScbToFspClose @ 0x140202250 (NtfsAddScbToFspClose.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // r10
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // r13
  bool v11; // di
  __int64 v12; // r12
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  char v19; // si
  __int64 v20; // rdi
  __int64 v21; // rax
  LARGE_INTEGER *v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // r12
  __int64 v25; // rax
  __int64 **v26; // rdx
  __int64 **v27; // rax
  _QWORD *v28; // r9
  char v29; // r12
  _BYTE *v30; // rsi
  int v31; // r13d
  _QWORD *v32; // r14
  char v33; // cl
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  BOOLEAN v36; // dl
  __int64 v37; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  BOOLEAN v39; // [rsp+40h] [rbp-68h]
  _BYTE v40[15]; // [rsp+41h] [rbp-67h] BYREF
  __int64 v41; // [rsp+50h] [rbp-58h]
  BOOL v42; // [rsp+58h] [rbp-50h]
  __int64 v43; // [rsp+60h] [rbp-48h] BYREF
  __int64 v44; // [rsp+68h] [rbp-40h]

  v5 = a4;
  v6 = a1;
  v40[3] = 0;
  v7 = *(_QWORD *)(a1 + 144);
  result = *(unsigned int *)(v7 + 12);
  if ( (result & 0x80u) == 0LL )
  {
    if ( *(_WORD *)a2 == 1794 )
      v9 = a2;
    else
      v9 = *(_QWORD *)(a2 + 184);
    v10 = 0LL;
    if ( *(_WORD *)a2 != 1794 )
      v10 = a2;
    *(_DWORD *)(v7 + 12) = result | 0x80;
    v41 = (__int64)a5;
    if ( a5 )
      *a5 = 0;
    else
      v41 = (__int64)&v40[3];
    v11 = 0;
    v40[5] = 0;
    if ( *(_DWORD *)(v9 + 20) )
    {
      if ( v10 && !*(_DWORD *)(v10 + 208) && *(_DWORD *)(v10 + 256) != 32 )
        NtfsRemoveScb(a1, v10, a4);
      goto LABEL_27;
    }
    v44 = v10;
    v12 = 0LL;
    while ( 2 )
    {
      while ( 2 )
      {
        v13 = 1797;
        while ( 1 )
        {
          v14 = v9 + 64;
          v15 = *(_QWORD *)(v9 + 64);
          if ( v15 == v9 + 64 )
          {
            v11 = *(_DWORD *)(v9 + 24) == 0;
            goto LABEL_26;
          }
          if ( v10 )
          {
            v12 = v10;
          }
          else
          {
            v16 = *(_QWORD *)(v9 + 64);
            if ( v12 )
              v16 = *(_QWORD *)(v12 + 168);
            v12 = v16 - 168;
            if ( v16 == v14 )
              v12 = 0LL;
            if ( !v12 )
            {
              v11 = 0;
              goto LABEL_26;
            }
          }
          if ( *(_DWORD *)(v12 + 256) != 32 || (*(_DWORD *)(v12 + 512) & 0x40) != 0 || v15 == *(_QWORD *)(v9 + 72) )
            break;
          v24 = (__int64 *)(v12 + 168);
          v25 = *v24;
          if ( *v24 == v14 )
          {
            v11 = 0;
            goto LABEL_26;
          }
          v26 = (__int64 **)v24[1];
          if ( *(__int64 **)(v25 + 8) != v24
            || *v26 != v24
            || (*v26 = (__int64 *)v25, *(_QWORD *)(v25 + 8) = v26, v27 = *(__int64 ***)(v9 + 72), *v27 != (__int64 *)v14) )
          {
LABEL_70:
            __fastfail(3u);
          }
          *v24 = v14;
          v24[1] = (__int64)v27;
          *v27 = v24;
          *(_QWORD *)(v9 + 72) = v24;
          v12 = 0LL;
          v10 = 0LL;
          v44 = 0LL;
        }
        v43 = v12;
        v40[2] = 0;
        if ( (*(_DWORD *)(v12 + 512) & 0x100000) == 0 && !*(_DWORD *)(v12 + 208) )
        {
          if ( *(_WORD *)v12 != 1797 && *(_WORD *)v12 != 1798 )
          {
            FsRtlAcquireHeaderMutex(v12 + 120, v12 + 160);
            v17 = *(_QWORD *)(v12 + 640);
            FsRtlReleaseHeaderMutex(v12 + 120, v12 + 160);
            if ( v17 != v12 + 640 )
              break;
            v6 = a1;
          }
          if ( a4 && *(_DWORD *)(*(_QWORD *)(v12 + 288) + 4LL) )
          {
            LOBYTE(v13) = v6 == *(_QWORD *)(v6 + 144);
            NtfsAddScbToFspClose(v6, v12, 0, v13, 0LL);
          }
          else
          {
            if ( !*(_DWORD *)(v12 + 212) )
              goto LABEL_24;
            if ( *(_QWORD *)(v12 + 280) )
            {
              if ( (*(_DWORD *)(v12 + 200) & 0x400) == 0 )
              {
                v18 = *(_QWORD *)(v12 + 184);
                if ( (*(_DWORD *)(v18 + 4) & 0x20100) == 0 )
                {
                  v42 = *(_WORD *)(*(_QWORD *)(v12 + 184) + 188LL) == 0;
                  *(_DWORD *)&v40[7] = v42;
                  v19 = 0;
                  v40[4] = 0;
                  if ( *(_QWORD *)(v12 + 16) )
                  {
                    v36 = 0;
                    v39 = 0;
                    if ( *(_WORD *)v12 == 1794 )
                      v18 = v12;
                    v37 = v18 + 112;
                    *(_QWORD *)&v40[7] = v18 + 112;
                    while ( 1 )
                    {
                      if ( (*(_DWORD *)(v18 + 16) & 0x200) != 0 )
                      {
                        if ( !v6
                          || (*(_DWORD *)(v6 + 16) & 0x40000000) == 0
                          && (*(_QWORD *)&v40[7] = v37, (*(_DWORD *)(*(_QWORD *)(v6 + 144) + 16LL) & 0x40000000) == 0) )
                        {
                          IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL));
                          v36 = v39;
                          if ( !IsResourceAcquiredExclusiveLite )
                            break;
                        }
                      }
                      if ( v36 )
                        goto LABEL_46;
                      *(_QWORD *)&v40[7] = v18 + 112;
                      v36 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 0);
                      v39 = v36;
                      if ( !v36 )
                        goto LABEL_62;
                      v37 = v18 + 112;
                    }
                    if ( v39 )
                      ExReleaseResourceLite(**(PERESOURCE **)&v40[7]);
                  }
                  else
                  {
LABEL_46:
                    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 104LL)
                                                                       + 64LL))
                      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 192) + 2160LL))
                      && (*(_DWORD *)(v6 + 16) & 0x40000000) == 0 )
                    {
                      ExAcquirePushLockExclusiveEx(*(_QWORD *)(v12 + 184) + 200LL, 0LL);
                      v19 = 1;
                      v40[4] = 1;
                    }
                    NtfsUnlockSystemFilePages(v6, (__int64 *)v12, v19, 1);
                    v20 = *(_QWORD *)(v12 + 280);
                    *(_QWORD *)(v12 + 280) = 0LL;
                    v21 = *(_QWORD *)(v20 + 24);
                    if ( v21 && (*(_DWORD *)(v21 + 200) & 0x4000) == 0 )
                    {
                      *(_DWORD *)(v20 + 88) = 0;
                      *(_QWORD *)(v20 + 96) = 0LL;
                    }
                    if ( v19 )
                      ExReleasePushLockEx(*(_QWORD *)(v12 + 184) + 200LL, 0LL);
                    if ( *(_QWORD *)(v20 + 48) )
                    {
                      v22 = &NtfsLarge0;
                      if ( !v42 )
                        v22 = 0LL;
                      CcUninitializeCacheMap((PFILE_OBJECT)v20, v22, 0LL);
                    }
                    if ( *(_QWORD *)(v12 + 16) )
                    {
                      if ( *(_WORD *)v12 == 1794 )
                        v23 = v12;
                      else
                        v23 = *(_QWORD *)(v12 + 184);
                      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
                    }
                    ObfDereferenceObject((PVOID)v20);
                  }
LABEL_62:
                  if ( !*(_DWORD *)(v12 + 212) )
                  {
LABEL_24:
                    NtfsDeleteScb(v6, &v43);
                    v40[2] = 1;
                    v12 = 0LL;
                    v10 = 0LL;
                    v44 = 0LL;
                    continue;
                  }
                }
              }
            }
          }
        }
        break;
      }
      v6 = a1;
      if ( !v10 )
        continue;
      break;
    }
    v11 = 0;
LABEL_26:
    v40[5] = v11;
    v5 = a4;
LABEL_27:
    if ( *(_QWORD *)(v9 + 48) == *(_QWORD *)(v9 + 56) )
    {
      if ( v11 )
LABEL_29:
        NtfsTeardownFromLcb(v6, v5, (__int64)v40, v41);
    }
    else
    {
      if ( v6
        && ((*(_DWORD *)(v6 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 144) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL))
        || !*(_DWORD *)(v6 + 28) )
      {
        v28 = *(_QWORD **)(v9 + 48);
        v40[1] = 0;
        v29 = 0;
        v40[6] = 0;
        v30 = (_BYTE *)v41;
        while ( 1 )
        {
          while ( 1 )
          {
            v31 = *((_DWORD *)v28 - 13);
            v32 = (_QWORD *)*v28;
            if ( v29 || v32 == (_QWORD *)(v9 + 48) || (v31 & 2) != 0 )
              break;
            v34 = (_QWORD *)v28[1];
            if ( (_QWORD *)v32[1] != v28 )
              goto LABEL_70;
            if ( (_QWORD *)*v34 != v28 )
              goto LABEL_70;
            *v34 = v32;
            v32[1] = v34;
            v35 = *(_QWORD **)(v9 + 56);
            if ( *v35 != v9 + 48 )
              goto LABEL_70;
            *v28 = v9 + 48;
            v28[1] = v35;
            *v35 = v28;
            *(_QWORD *)(v9 + 56) = v28;
            v28 = v32;
            v29 = 1;
            v40[6] = 1;
          }
          v40[0] = 0;
          NtfsTeardownFromLcb(v6, a4, (__int64)v40, (__int64)v30);
          v33 = v40[1];
          if ( !v40[0] && (v31 & 2) == 0 )
            v33 = ++v40[1];
          if ( *v30 || v32 == (_QWORD *)(v9 + 48) || !v11 && !v33 && *v32 == v9 + 48 )
            goto LABEL_117;
          v28 = v32;
        }
      }
      if ( a3 )
        goto LABEL_29;
    }
LABEL_117:
    result = *(_QWORD *)(v6 + 144);
    *(_DWORD *)(result + 12) &= ~0x80u;
  }
  return result;
}
