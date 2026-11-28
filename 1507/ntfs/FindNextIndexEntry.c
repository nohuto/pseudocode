/*
 * XREFs of FindNextIndexEntry @ 0x1C00C89E0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B42E4 (NtfsUpdateFileNameInIndex.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00C8680 (NtfsContinueIndexEnumeration.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DE248 (NtfsDeleteIndexEntry.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00F6180 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01134F0 (NtfsFindHighestIndexEntry.c)
 *     TxfEnumerateTxfDir @ 0x1C0127D24 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01A73B4 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsCheckIndexEntryFileReference @ 0x1C000D4E0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     FindMoveableIndexRoot @ 0x1C00DBAE4 (FindMoveableIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C016A954 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        __int64 *a8)
{
  __int64 v8; // rax
  __int64 *v9; // r14
  __int64 v10; // rsi
  __int64 v14; // rcx
  unsigned __int64 FileOffset; // rdi
  unsigned __int16 *v16; // rbx
  char i; // r15
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  int v21; // r9d
  char result; // al
  int v23; // ecx
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(int *, _QWORD); // rax
  int v28; // eax
  int v29; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+50h] [rbp-68h]
  int v31; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 *v32; // [rsp+60h] [rbp-58h]
  int v33; // [rsp+68h] [rbp-50h]
  char *v34; // [rsp+70h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v36; // [rsp+C8h] [rbp+10h]
  __int64 v37; // [rsp+D0h] [rbp+18h]

  v37 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = &v35;
  v10 = a6;
  v14 = *(_QWORD *)(v8 + 792);
  v36 = *(_DWORD *)(v8 + 788);
  v30 = v14;
  if ( a8 )
    v9 = a8;
  *(_BYTE *)v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 652) )
  {
    *(_BYTE *)v9 = 1;
    return 0;
  }
  FileOffset = *(_QWORD *)(v10 + 304);
  if ( !*(_QWORD *)FileOffset )
  {
    if ( FileOffset == *(_QWORD *)(v10 + 96) )
    {
      FindMoveableIndexRoot(a1, a2, v10);
      if ( *(_QWORD *)(FileOffset + 40) == *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        goto LABEL_5;
    }
    else if ( ReadIndexBuffer(a1, a2, 0LL, 5, v10, *(LARGE_INTEGER *)(v10 + 304)) )
    {
      goto LABEL_5;
    }
    *(_BYTE *)v9 = 1;
    return 0;
  }
LABEL_5:
  v16 = *(unsigned __int16 **)(FileOffset + 24);
  for ( i = a7; ; i = 1 )
  {
    if ( i )
    {
      v18 = v16[4];
      if ( !v18 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v10, FileOffset, 0LL, 0LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1316496);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316496LL);
      }
      v16 = (unsigned __int16 *)((char *)v16 + v18);
      v19 = *(_QWORD *)(FileOffset + 16);
      *(_QWORD *)(FileOffset + 24) = v16;
      if ( (unsigned __int64)v16 < v19 || (unsigned __int64)(v16 + 8) > v19 + *(unsigned int *)(v19 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316507,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F0014169BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1316507);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316507LL);
      }
      while ( (v16[6] & 1) != 0 )
      {
        FileOffset += 64LL;
        v26 = *(_QWORD *)((char *)v16 + v16[4] - 8);
        if ( FileOffset >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v29, a2, v10, FileOffset - 64);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1316526);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316526LL);
        }
        _mm_lfence();
        if ( *(_QWORD *)FileOffset )
        {
          CcUnpinData(*(PVOID *)FileOffset);
          *(_QWORD *)FileOffset = 0LL;
        }
        ReadIndexBuffer(a1, a2, v26, 4, v10, (LARGE_INTEGER)FileOffset);
        v16 = *(unsigned __int16 **)(FileOffset + 24);
        if ( (unsigned __int64)v16 >= *(_QWORD *)(FileOffset + 16) )
        {
          _mm_lfence();
          if ( (unsigned __int64)(v16 + 8) <= *(_QWORD *)(FileOffset + 16)
                                            + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(FileOffset + 16) + 8LL) )
            continue;
        }
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316544,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416C0LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1316544);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316544LL);
      }
      if ( FileOffset != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(FileOffset + 16) + *(_QWORD *)(FileOffset + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316562,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416D2LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1316562);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316562LL);
      }
    }
    if ( (v16[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v32 = v16 + 8;
      v31 = v16[5];
      if ( a4 )
      {
        v34 = (char *)v16 + *v16;
        v33 = v16[1];
        v27 = *(__int64 (__fastcall **)(int *, _QWORD))(v10 + 336);
        if ( !v27 )
          goto LABEL_18;
        v28 = v27(&v31, *(_QWORD *)(v10 + 344));
        if ( !v28 )
          goto LABEL_18;
        if ( v28 == -1073741197 )
          return 0;
        v23 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(a2 + 656))(v37, &v31, *(_QWORD *)(a2 + 664));
        v23 = (int)a8;
        if ( !(_DWORD)a8 )
          goto LABEL_18;
      }
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 664);
      if ( a4 )
      {
        if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsInExpression + v20))(
               v30,
               v37,
               v16,
               a5) )
        {
          goto LABEL_17;
        }
      }
      else if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, unsigned __int16 *, _QWORD))*(&NtfsIsEqual + v20))(
                  v30,
                  v37,
                  v16,
                  a5) )
      {
LABEL_17:
        NtfsCheckIndexEntryFileReference(a1, (__int64)v16, a2, v21);
LABEL_18:
        *(_QWORD *)(v10 + 304) = FileOffset;
        result = 1;
        *(_QWORD *)(FileOffset + 24) = v16;
        return result;
      }
      v23 = (int)a8;
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v29 = 1;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                   + *(_QWORD *)(a2 + 664)))(
              v30,
              v36,
              v37,
              v16);
      LODWORD(a8) = v23;
    }
    if ( v23 != 1 )
    {
      if ( v23 )
        return 0;
      if ( !a5 )
      {
        v29 = 1;
        if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 664)))(
               v30,
               v36,
               v37,
               v16) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v24 = *(_QWORD *)(v10 + 96);
    if ( FileOffset == v24 )
      return 0;
    FileOffset -= 64LL;
    if ( !*(_QWORD *)FileOffset )
    {
      if ( FileOffset == v24 )
      {
        FindMoveableIndexRoot(a1, a2, v10);
        if ( *(_QWORD *)(FileOffset + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
LABEL_47:
          *(_BYTE *)v9 = 1;
          return 0;
        }
      }
      else if ( !ReadIndexBuffer(a1, a2, 0LL, 5, v10, (LARGE_INTEGER)FileOffset) )
      {
        goto LABEL_47;
      }
    }
    v16 = *(unsigned __int16 **)(FileOffset + 24);
    v25 = *(_QWORD *)(FileOffset + 16);
    if ( (unsigned __int64)v16 < v25 || (unsigned __int64)(v16 + 8) > v25 + *(unsigned int *)(v25 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1316643,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12100141723LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1316643);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316643LL);
    }
    if ( (v16[6] & 2) == 0 )
      goto LABEL_14;
  }
}
