/*
 * XREFs of NtfsDeleteAttributeRecord
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsConvertToNonresident
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePointInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifySecurity
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRenameAttributePriv
 *     NtfsRepairDeleteAttribute
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResizeCorruptLog
 *     NtfsSetEncryption
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     PushIndexRoot
 *     TxfClearTxfDataAttribute
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeallocateMftRecord
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteFromAttributeList
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     NtfsWriteLog
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, int **a4)
{
  __int64 v7; // rdx
  int *v8; // rbx
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // r13
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // rdx
  int v17; // r13d
  __int64 v18; // rbx
  int v19; // r13d
  unsigned int *v20; // rbx
  int v21; // ecx
  __int64 v22; // rbx
  char v23; // r13
  __int64 v24; // [rsp+70h] [rbp-48h]
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+10h] BYREF
  int v26; // [rsp+D0h] [rbp+18h]
  int v27; // [rsp+D8h] [rbp+20h]

  v26 = a3;
  v7 = *(_QWORD *)(a2 + 96);
  v24 = v7;
  v8 = *a4;
  v27 = **a4;
  v9 = (__int64)a4[1];
  v10 = v27;
  if ( *((_BYTE *)v8 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, (__int64 *)a4, 1, 0);
    v8 = *a4;
    v9 = (__int64)a4[1];
    v10 = **a4;
    LOBYTE(a3) = v26;
    v7 = v24;
  }
  if ( v10 == 128 && (!*((_BYTE *)v8 + 8) || !*((_QWORD *)v8 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v7 + 360);
    if ( *(_QWORD *)(a2 + 120) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      {
        NtfsUpdateFileQuota(a1, a2, (__int64 *)&FileOffset, a3 & 1, 0);
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 96);
  v12 = *(_BYTE *)(v11 + 492);
  if ( a4[6] )
  {
    v13 = (unsigned int)a4[4][4];
  }
  else
  {
    v13 = *(unsigned int *)(a2 + 8);
  }
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v13 << v12;
  v15 = *(_QWORD *)(v11 + 48);
  if ( (v13 << v12) + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6300050589LL,
      (__int64)a4,
      (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
      *(_QWORD *)(v15 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a4 + 2) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
  }
  FileOffset.LowPart = v26 & 1;
  if ( (v26 & 1) != 0 )
  {
    if ( a4[6] )
    {
      v16 = (unsigned int)a4[4][4];
    }
    else
    {
      v16 = *(unsigned int *)(a2 + 8);
    }
    v17 = v9;
    *(_QWORD *)(v9 + 8) = NtfsWriteLog(
                            a1,
                            *(_QWORD *)(v24 + 48),
                            (unsigned int)a4[2],
                            6,
                            0LL,
                            0,
                            5,
                            (__int64)v8,
                            v8[1],
                            v16 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                            (unsigned __int16)v8 - (unsigned __int16)v9,
                            0,
                            *(_DWORD *)(v24 + 360));
  }
  else
  {
    v17 = v9;
  }
  v18 = (unsigned int)((_DWORD)v8 - v17);
  v19 = v18;
  v20 = (unsigned int *)(v9 + v18);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(v9 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14713,
      *(unsigned __int16 *)(v9 + 42),
      *(_DWORD *)(v9 + 44),
      *(_BYTE *)(v9 + 32),
      *v20);
  }
  v21 = *(_DWORD *)(v9 + 24) - v20[1];
  *(_DWORD *)(v9 + 24) = v21;
  if ( (*((_BYTE *)v20 + 22) & 1) != 0 )
  {
    --*(_WORD *)(v9 + 18);
  }
  memmove(v20, (char *)v20 + v20[1], (unsigned int)(v21 - v19));
  *((_BYTE *)a4 + 24) = 1;
  if ( a4[6] )
  {
    v22 = *((_QWORD *)a4[4] + 2);
  }
  else
  {
    v22 = *(_QWORD *)(a2 + 8);
  }
  if ( FileOffset.LowPart && a4[5] )
  {
    NtfsDeleteFromAttributeList(a1, a2, (__int64)a4);
  }
  v23 = v26;
  if ( (v26 & 8) != 0 && v27 == 128 )
  {
    FileOffset.QuadPart = 0LL;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
      (LARGE_INTEGER)((unsigned __int64)(unsigned int)v22 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL),
      (PVOID *)&FileOffset);
    *(_QWORD *)(v9 + 8) = NtfsWriteLog(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                            FileOffset.LowPart,
                            37,
                            0LL,
                            *(_DWORD *)(v9 + 28) - *(_DWORD *)(v9 + 24),
                            0,
                            0LL,
                            0,
                            (unsigned __int64)(unsigned int)v22 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                            *(_DWORD *)(v9 + 24),
                            0,
                            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    NtfsRestartZeroEndOfFileRecord(v9, *(unsigned int *)(v9 + 24), *(_DWORD *)(v9 + 28) - *(_DWORD *)(v9 + 24));
    if ( FileOffset.QuadPart )
    {
      CcUnpinData((PVOID)FileOffset.QuadPart);
    }
  }
  if ( (v23 & 2) != 0 && *(_DWORD *)(v9 + 24) == *(unsigned __int16 *)(v9 + 20) + 8LL )
  {
    NtfsDeallocateMftRecord(a1, v24, v22);
  }
}
