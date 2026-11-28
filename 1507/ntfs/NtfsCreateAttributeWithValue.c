/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00B1468
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00AFA6C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00E0824 (NtfsCreateAttribute.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 *     NtfsAddDosOnlyName @ 0x1C00FBA50 (NtfsAddDosOnlyName.c)
 *     CreateAttributeList @ 0x1C00FD07C (CreateAttributeList.c)
 *     NtfsCreateIndex @ 0x1C00FE958 (NtfsCreateIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015E308 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C018A624 (NtfsUpdateAttributeTable.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C019F50C (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     NtfsSetFsLabelInfo @ 0x1C01E430C (NtfsSetFsLabelInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B18AC (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     MakeRoomForAttribute @ 0x1C01042A8 (MakeRoomForAttribute.c)
 *     NtfsScanForFreeInstance @ 0x1C0161254 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        void *Source1,
        ULONG Length,
        __int16 a7,
        __int64 a8,
        char a9,
        __int64 *a10)
{
  unsigned int v11; // ebx
  void *v14; // r9
  int v15; // r8d
  __int64 v16; // r13
  __int64 v17; // rcx
  ULONG v18; // edx
  unsigned int v19; // r12d
  int v20; // r9d
  void *v21; // rcx
  int v22; // r9d
  unsigned __int64 v23; // rbx
  unsigned int v24; // r8d
  unsigned int v25; // r12d
  char v26; // al
  __int64 result; // rax
  int v28; // r9d
  unsigned __int64 v29; // rax
  int v30; // eax
  int v31; // [rsp+70h] [rbp-C8h]
  unsigned int v33; // [rsp+88h] [rbp-B0h]
  int v34; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v35; // [rsp+A4h] [rbp-94h]
  __int64 v36; // [rsp+A8h] [rbp-90h]
  __int64 v37; // [rsp+B0h] [rbp-88h]
  __int16 v38; // [rsp+170h] [rbp+38h]

  v11 = a3;
  v14 = Source1;
  v15 = 0;
  v31 = 0;
  v16 = *(_QWORD *)(a2 + 88);
  v38 = *(_WORD *)(v16 + 784) & a7;
  if ( a4 )
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0LL;
  v18 = Length;
  v19 = v17 + ((Length + 7) & 0xFFFFFFF8) + 24;
  v33 = v19;
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v17, a10);
      memset(a10, 0, 0x58uLL);
      v18 = Length;
      v15 = v31;
      v14 = Source1;
    }
    v31 = v15 + 1;
    if ( a8 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, v14, v18, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199574, v28, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030B96LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199574);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199574LL);
      }
    }
    else
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199518, v20, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030B5ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199518);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199518LL);
      }
      if ( v19 > *(_DWORD *)(a10[1] + 28) - *(_DWORD *)(a10[1] + 24)
        && v19 >= *(_DWORD *)(v16 + 328)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v16 + 4656) + 140) & 0x40) == 0 )
      {
        return NtfsCreateNonresidentWithValue(a1, a2, v11, (int)a4, Source1, Length, v38, 0, 0, a9, 0, (__int64)a10);
      }
    }
    v21 = (void *)a10[2];
    if ( v21 )
    {
      CcUnpinData(v21);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, a10[10], (__int64)(a10 + 2), (__int64)(a10 + 1), (__int64)a10);
    NtfsFindInFileRecord(a1, a2, *a10, (int)a10, a3, a4, 0, Source1, Length);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v16 + 48),
      (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v16 + 476),
      *(unsigned int *)(v16 + 344),
      a10 + 2);
    v23 = a10[1];
    v24 = v19;
    if ( a10[5] )
    {
      v29 = a10[6];
      if ( v23 <= v29 && *a10 >= v29 )
      {
        if ( *(_BYTE *)(v29 + 8) )
        {
          v24 = v19 + 16;
        }
        else
        {
          if ( a4 )
            v30 = a4->Length;
          else
            v30 = 2;
          v24 = v19 + ((v30 + 33) & 0xFFFFFFF8);
        }
      }
    }
    if ( *(_DWORD *)(v23 + 28) - *(_DWORD *)(v23 + 24) >= v24 )
      break;
    MakeRoomForAttribute(a1, a2);
    v11 = a3;
    v18 = Length;
    v15 = v31;
    v14 = Source1;
  }
  v25 = *(_DWORD *)a10 - v23;
  if ( v25 >= *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199675, v22, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030BFBLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199675);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199675LL);
  }
  v37 = 0LL;
  v34 = a3;
  v35 = v33;
  v36 = 0LL;
  if ( a4 )
  {
    BYTE1(v36) = a4->Length >> 1;
    WORD1(v36) = 24;
  }
  WORD2(v36) = v38;
  HIWORD(v36) = *(_WORD *)(v23 + 40);
  if ( HIWORD(v36) > 0xF000u )
    HIWORD(v36) = NtfsScanForFreeInstance(a1, a2, v23);
  LODWORD(v37) = Length;
  WORD2(v37) = ((2 * BYTE1(v36) + 7) & 0xFFF8) + 24;
  v26 = BYTE6(v37);
  if ( a8 )
    v26 = 1;
  BYTE6(v37) = v26;
  result = NtfsRestartInsertAttribute(v23, v25, &v34, a4, Source1, Length);
  if ( a9 )
  {
    result = NtfsWriteLog(
               a1,
               *(_QWORD *)(v16 + 48),
               a10[2],
               5,
               v23 + v25,
               v35,
               6,
               0LL,
               0,
               (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v16 + 476),
               v25,
               0,
               *(_DWORD *)(v16 + 344));
    *(_QWORD *)(v23 + 8) = result;
  }
  if ( a10[5] )
    return NtfsAddToAttributeList(a1, a2);
  return result;
}
