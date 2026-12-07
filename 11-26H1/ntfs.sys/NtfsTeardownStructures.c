/*
 * XREFs of NtfsTeardownStructures
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCloseAttributesFromRestart
 *     NtfsCommonCreate
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateCorruptLog
 *     NtfsCreateNewFile
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsIterateMft
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsPerformHotFix
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfCreateAndAcquireFcb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFsctlListTransLockedFiles
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAddScbToFspClose
 *     NtfsDeleteScb
 *     NtfsRemoveScb
 *     NtfsTeardownFromLcb
 *     NtfsUnlockSystemFilePages
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // r10
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r13
  bool v12; // di
  __int64 i; // r12
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rsi
  _QWORD *v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rdi
  char v21; // si
  __int64 v22; // rdi
  __int64 v23; // rax
  LARGE_INTEGER *v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // r12
  __int64 v27; // rax
  __int64 **v28; // rdx
  __int64 **v29; // rax
  _QWORD *v30; // r9
  char v31; // r12
  _BYTE *v32; // rsi
  int v33; // r13d
  _QWORD *v34; // r14
  char v35; // cl
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  BOOLEAN v38; // dl
  __int64 v39; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  BOOLEAN v41; // [rsp+40h] [rbp-68h]
  _BYTE v42[15]; // [rsp+41h] [rbp-67h] BYREF
  __int64 v43; // [rsp+50h] [rbp-58h]
  BOOL v44; // [rsp+58h] [rbp-50h]
  __int64 v45; // [rsp+60h] [rbp-48h] BYREF
  __int64 v46; // [rsp+68h] [rbp-40h]

  v5 = a4;
  v6 = a1;
  v42[3] = 0;
  v7 = *(_QWORD *)(a1 + 144);
  result = *(unsigned int *)(v7 + 12);
  if ( (result & 0x80u) != 0LL )
  {
    return result;
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v9 = a2;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 184);
  }
  v10 = 0LL;
  v11 = 0LL;
  if ( *(_WORD *)a2 != 1794 )
  {
    v11 = a2;
  }
  *(_DWORD *)(v7 + 12) = result | 0x80;
  v43 = (__int64)a5;
  if ( a5 )
  {
    *a5 = 0;
  }
  else
  {
    v43 = (__int64)&v42[3];
  }
  v12 = 0;
  v42[5] = 0;
  if ( *(_DWORD *)(v9 + 20) )
  {
    if ( v11 && !*(_DWORD *)(v11 + 208) && *(_DWORD *)(v11 + 256) != 32 )
    {
      NtfsRemoveScb(a1, v11, a4);
    }
    goto LABEL_26;
  }
  v46 = v11;
  for ( i = 0LL; ; i = 0LL )
  {
    while ( 1 )
    {
      v14 = v9 + 64;
      v15 = *(_QWORD *)(v9 + 64);
      if ( v15 == v9 + 64 )
      {
        v12 = *(_DWORD *)(v9 + 24) == 0;
        goto LABEL_25;
      }
      if ( v11 )
      {
        i = v11;
      }
      else
      {
        v16 = *(_QWORD *)(v9 + 64);
        if ( i )
        {
          v16 = *(_QWORD *)(i + 168);
        }
        i = v16 - 168;
        if ( v16 == v14 )
        {
          i = 0LL;
        }
        if ( !i )
        {
          v12 = 0;
          goto LABEL_25;
        }
      }
      if ( *(_DWORD *)(i + 256) == 32 && (*(_DWORD *)(i + 512) & 0x40) == 0 && v15 != *(_QWORD *)(v9 + 72) )
      {
        break;
      }
      v45 = i;
      v42[2] = 0;
      if ( (*(_DWORD *)(i + 512) & 0x100000) != 0 || *(_DWORD *)(i + 208) )
      {
        goto LABEL_35;
      }
      if ( *(_WORD *)i != 1797 && *(_WORD *)i != 1798 )
      {
        FsRtlAcquireHeaderMutex(i + 120, i + 160);
        v19 = *(_QWORD *)(i + 640);
        FsRtlReleaseHeaderMutex(i + 120, i + 160);
        if ( v19 != i + 640 )
        {
          goto LABEL_35;
        }
        v10 = 0LL;
        v6 = a1;
      }
      if ( a4 && *(_DWORD *)(*(_QWORD *)(i + 288) + 4LL) )
      {
        NtfsAddScbToFspClose(v6, (_QWORD *)i, 0, v6 == *(_QWORD *)(v6 + 144), 0LL);
        goto LABEL_35;
      }
      if ( !*(_DWORD *)(i + 212) )
      {
        goto LABEL_23;
      }
      if ( !*(_QWORD *)(i + 280) )
      {
        goto LABEL_35;
      }
      if ( (*(_DWORD *)(i + 200) & 0x400) != 0 )
      {
        goto LABEL_35;
      }
      v20 = *(_QWORD *)(i + 184);
      if ( (*(_DWORD *)(v20 + 4) & 0x20100) != 0 )
      {
        goto LABEL_35;
      }
      v44 = *(_WORD *)(*(_QWORD *)(i + 184) + 188LL) == 0;
      *(_DWORD *)&v42[7] = v44;
      v21 = 0;
      v42[4] = 0;
      if ( *(_QWORD *)(i + 16) )
      {
        v38 = 0;
        v41 = 0;
        if ( *(_WORD *)i == 1794 )
        {
          v20 = i;
        }
        v39 = v20 + 112;
        *(_QWORD *)&v42[7] = v20 + 112;
        while ( 1 )
        {
          if ( (*(_DWORD *)(v20 + 16) & 0x200) != 0 )
          {
            if ( !v6
              || (*(_DWORD *)(v6 + 16) & 0x40000000) == 0
              && (*(_QWORD *)&v42[7] = v39, (*(_DWORD *)(*(_QWORD *)(v6 + 144) + 16LL) & 0x40000000) == 0) )
            {
              IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 96)
                                                                                             + 2160LL));
              v38 = v41;
              if ( !IsResourceAcquiredExclusiveLite )
              {
                break;
              }
            }
          }
          if ( v38 )
          {
            goto LABEL_47;
          }
          *(_QWORD *)&v42[7] = v20 + 112;
          v38 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 112), 0);
          v41 = v38;
          if ( !v38 )
          {
            goto LABEL_63;
          }
          v39 = v20 + 112;
        }
        if ( v41 )
        {
          ExReleaseResourceLite(**(PERESOURCE **)&v42[7]);
        }
      }
      else
      {
LABEL_47:
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(i + 184) + 104LL) + 64LL))
          || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(i + 192) + 2160LL))
          && (*(_DWORD *)(v6 + 16) & 0x40000000) == 0 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(i + 184) + 200LL), 0);
          v21 = 1;
          v42[4] = 1;
        }
        NtfsUnlockSystemFilePages(v6, (__int64 *)i, v21, 1);
        v22 = *(_QWORD *)(i + 280);
        *(_QWORD *)(i + 280) = 0LL;
        v23 = *(_QWORD *)(v22 + 24);
        if ( v23 && (*(_DWORD *)(v23 + 200) & 0x4000) == 0 )
        {
          *(_DWORD *)(v22 + 88) = 0;
          *(_QWORD *)(v22 + 96) = 0LL;
        }
        if ( v21 )
        {
          ExReleasePushLockEx(*(_QWORD *)(i + 184) + 200LL, 0LL);
        }
        if ( *(_QWORD *)(v22 + 48) )
        {
          v24 = &NtfsLarge0;
          if ( !v44 )
          {
            v24 = 0LL;
          }
          CcUninitializeCacheMap((PFILE_OBJECT)v22, v24, 0LL);
        }
        if ( *(_QWORD *)(i + 16) )
        {
          if ( *(_WORD *)i == 1794 )
          {
            v25 = i;
          }
          else
          {
            v25 = *(_QWORD *)(i + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
        }
        ObfDereferenceObject((PVOID)v22);
      }
LABEL_63:
      if ( *(_DWORD *)(i + 212) )
      {
LABEL_35:
        v6 = a1;
        if ( v11 )
        {
          v12 = 0;
          v10 = 0LL;
          goto LABEL_25;
        }
        v10 = 0LL;
      }
      else
      {
LABEL_23:
        NtfsDeleteScb(v6, &v45);
        v42[2] = 1;
        i = 0LL;
        v11 = 0LL;
        v46 = 0LL;
      }
    }
    v26 = (__int64 *)(i + 168);
    v27 = *v26;
    if ( *v26 == v14 )
    {
      break;
    }
    v28 = (__int64 **)v26[1];
    if ( *(__int64 **)(v27 + 8) != v26
      || *v28 != v26
      || (*v28 = (__int64 *)v27, *(_QWORD *)(v27 + 8) = v28, v29 = *(__int64 ***)(v9 + 72), *v29 != (__int64 *)v14) )
    {
LABEL_71:
      __fastfail(3u);
    }
    *v26 = v14;
    v26[1] = (__int64)v29;
    *v29 = v26;
    *(_QWORD *)(v9 + 72) = v26;
    v11 = 0LL;
    v46 = 0LL;
  }
  v12 = 0;
LABEL_25:
  v42[5] = v12;
  v5 = a4;
LABEL_26:
  v17 = (_QWORD *)(v9 + 48);
  v18 = *(_QWORD **)(v9 + 48);
  if ( v18 == *(_QWORD **)(v9 + 56) )
  {
    if ( v12 )
    {
      if ( v18 != v17 )
      {
        v10 = (__int64)(v18 - 7);
      }
      NtfsTeardownFromLcb(v6, *(_QWORD *)(v9 + 96), v9, v10, v5, v42, (_BYTE *)v43);
    }
  }
  else if ( v6
         && ((*(_DWORD *)(v6 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v6 + 144) + 16LL) & 0x40000000) != 0)
         || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL))
         || !*(_DWORD *)(v6 + 28) )
  {
    v30 = (_QWORD *)*v17;
    v42[1] = 0;
    v31 = 0;
    v42[6] = 0;
    v32 = (_BYTE *)v43;
    while ( 1 )
    {
      while ( 1 )
      {
        v33 = *((_DWORD *)v30 - 13);
        v34 = (_QWORD *)*v30;
        if ( v31 || v34 == (_QWORD *)(v9 + 48) || (v33 & 2) != 0 )
        {
          break;
        }
        v36 = (_QWORD *)v30[1];
        if ( (_QWORD *)v34[1] != v30 )
        {
          goto LABEL_71;
        }
        if ( (_QWORD *)*v36 != v30 )
        {
          goto LABEL_71;
        }
        *v36 = v34;
        v34[1] = v36;
        v37 = *(_QWORD **)(v9 + 56);
        if ( *v37 != v9 + 48 )
        {
          goto LABEL_71;
        }
        *v30 = v9 + 48;
        v30[1] = v37;
        *v37 = v30;
        *(_QWORD *)(v9 + 56) = v30;
        v30 = v34;
        v31 = 1;
        v42[6] = 1;
      }
      v42[0] = 0;
      NtfsTeardownFromLcb(v6, *(_QWORD *)(v9 + 96), v9, (__int64)(v30 - 7), a4, v42, v32);
      v35 = v42[1];
      if ( !v42[0] && (v33 & 2) == 0 )
      {
        v35 = ++v42[1];
      }
      if ( *v32 || v34 == (_QWORD *)(v9 + 48) || !v12 && !v35 && *v34 == v9 + 48 )
      {
        break;
      }
      v30 = v34;
    }
  }
  else if ( a3 )
  {
    NtfsTeardownFromLcb(v6, *(_QWORD *)(v9 + 96), v9, a3, v5, v42, (_BYTE *)v43);
  }
  result = *(_QWORD *)(v6 + 144);
  *(_DWORD *)(result + 12) &= ~0x80u;
  return result;
}
