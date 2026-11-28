/*
 * XREFs of FindFirstIndexEntry @ 0x1401313F0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1400D2F2C (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400F3F94 (NtfsVerifyFileNameInIndex.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     TxfEnumerateTxfDir @ 0x1401143F0 (TxfEnumerateTxfDir.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1401392B4 (NtfsPushIndexRoot.c)
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtOfsFindLastRecord @ 0x14018ADC8 (NtOfsFindLastRecord.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x14026A7D4 (NtfsFindHighestIndexEntry.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTxfIdCompareValues @ 0x1400C8B70 (NtfsTxfIdCompareValues.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C91D4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsFileCompareValues @ 0x14018CCD0 (NtfsFileCompareValues.c)
 *     NtfsGrowLookupStack @ 0x140200F90 (NtfsGrowLookupStack.c)
 *     DummyCompareValues @ 0x14025AFE0 (DummyCompareValues.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 */

__int64 __fastcall FindFirstIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r14
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // r13
  _QWORD *v11; // rbx
  __int64 v12; // r9
  __int64 result; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int *v16; // rcx
  unsigned int v17; // ecx
  unsigned __int16 v18; // r13
  char *PoolWithTag; // r14
  void *v20; // rcx
  char *v21; // rax
  char *v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int *v27; // rbx
  unsigned int *v28; // r14
  __int64 v29; // r8
  unsigned __int64 v30; // rax
  int v31; // [rsp+20h] [rbp-98h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h] BYREF
  __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h]
  _QWORD *v37; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+18h]
  __int64 v39; // [rsp+D8h] [rbp+20h]

  v38 = a3;
  v7 = a3;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000003A, 0x1414F0u);
    NtfsRaiseStatusInternal(a1, 3221225530LL, 0LL, 0LL, 1316080LL);
  }
  v8 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD **)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v8 + 8);
  v9[1] = v8;
  v9[4] = -1LL;
  v9[5] = *(_QWORD *)(v8 + 8);
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 676);
  v10 = *(_QWORD *)a4;
  *(_QWORD *)(a4 + 320) = *(_QWORD *)a4;
  v32 = v10;
  v39 = v10 + *(unsigned __int16 *)(v10 + 20);
  v9[2] = v39 + 16;
  if ( !*(_DWORD *)(a2 + 736) )
    NtfsUpdateIndexScbFromAttribute(a1);
  if ( !v7 )
  {
    result = v9[2];
    v9[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v9;
    *(_QWORD *)(a4 + 104) = v9;
    return result;
  }
  LODWORD(v36) = 0;
  v11 = (_QWORD *)(a4 + 96);
  LODWORD(v34) = 0;
  v35 = 0LL;
  v33 = 0LL;
  v12 = v9[2] + *(unsigned int *)v9[2];
  if ( (*(_BYTE *)(v12 + 12) & 2) == 0 )
  {
    while ( 1 )
    {
      v26 = v12 + *(unsigned __int16 *)(v12 + 8);
      if ( (*(_BYTE *)(v26 + 12) & 2) != 0 )
        break;
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v36 = v26 + 16;
        v29 = *(_QWORD *)(a2 + 688);
        LODWORD(v35) = *(unsigned __int16 *)(v26 + 10);
        v34 = v12 + 16;
        LODWORD(v33) = *(unsigned __int16 *)(v12 + 10);
        if ( (*(unsigned int (__fastcall **)(__int64 *, __int64 *, __int64))(a2 + 680))(&v35, &v33, v29) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            a1,
            *(_QWORD *)(a2 + 184) + 8,
            1316173,
            0,
            *(_QWORD *)(a2 + 184) + 8LL,
            *(_QWORD *)(a2 + 184),
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1810014154DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14154Du);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1316173LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
                  *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
                  v26 + 16) == -1 )
      {
        NtfsAttachCorruption_IndexOrder(
          a1,
          *(_QWORD *)(a2 + 184) + 8,
          1316199,
          0,
          *(_QWORD *)(a2 + 184) + 8LL,
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x18200141567LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141567u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1316199LL);
      }
      v12 = v26;
    }
    v11 = (_QWORD *)(a4 + 96);
  }
  result = BinarySearchIndex(a1, a2, v7);
  v9[3] = result;
  if ( (*(_BYTE *)(result + 12) & 1) != 0 )
  {
    while ( 1 )
    {
      if ( v9 != *(_QWORD **)(a4 + 96) )
        goto LABEL_14;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
        goto LABEL_14;
      v15 = *(_QWORD *)(a2 + 192);
      if ( (*(_DWORD *)(v15 + 4) & 0x200) != 0 )
        goto LABEL_14;
      v27 = (unsigned int *)(a2 + 200);
      if ( (*(_DWORD *)(a2 + 200) & 0x80) == 0 || (*(_BYTE *)(a1 + 16) & 0x10) == 0 )
      {
        v14 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL));
        if ( v14 >= (unsigned __int64)*(unsigned __int16 *)(a2 + 264) + 26 )
          goto LABEL_14;
      }
      if ( (*(_BYTE *)(v39 + 28) & 1) == 0 || *(_DWORD *)(v10 + 4) < *(_DWORD *)(v15 + 344) )
        goto LABEL_14;
      v28 = (unsigned int *)(a2 + 200);
      if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
        goto LABEL_53;
      if ( (*(_DWORD *)(a2 + 200) & 0x80) != 0 && (*(_BYTE *)(a1 + 16) & 0x10) != 0 )
        break;
      *(_DWORD *)(a1 + 4) |= 0x8000u;
LABEL_42:
      v7 = v38;
LABEL_14:
      v17 = *(unsigned __int16 *)(a4 + 328);
      v9 += 8;
      if ( (unsigned __int64)v9 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
      {
        v18 = *(_WORD *)(a2 + 744);
        if ( v18 <= (unsigned __int16)v17 )
        {
          if ( v17 >= 0x65 )
          {
            NtfsAttachRepairInfo_IndexCycle(
              a1,
              v14,
              (_LIST_ENTRY *)0x16F00140FEALL,
              v15,
              v31,
              a2,
              a4,
              (unsigned __int64)(v9 - 8));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140FEAu);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              1314794LL);
          }
          v18 = v17 + 14;
          *(_WORD *)(a2 + 744) = v17 + 14;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag(
                                (POOL_TYPE)(PoolType | 0x10),
                                (unsigned __int64)v18 << 6,
                                0x4946744Eu);
        memset(PoolWithTag, 0, (unsigned __int64)v18 << 6);
        memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
        v20 = *(void **)(a4 + 96);
        if ( v20 != (void *)(a4 + 112) )
          ExFreePoolWithTag(v20, 0);
        v21 = PoolWithTag + 64;
        v22 = &PoolWithTag[-*(_QWORD *)(a4 + 96)];
        v23 = (unsigned __int64)&PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)];
        *(_QWORD *)(a4 + 304) += v22;
        v9 = (_QWORD *)((char *)v9 + (_QWORD)v22);
        *(_QWORD *)(a4 + 104) += v22;
        if ( (unsigned __int64)(PoolWithTag + 64) < v23 )
        {
          do
          {
            v24 = *((_QWORD *)v21 + 6);
            if ( v24 )
              *((_QWORD *)v21 + 6) = &v22[v24];
            v25 = *((_QWORD *)v21 + 7);
            if ( v25 )
              *((_QWORD *)v21 + 7) = &v22[v25];
            v21 += 64;
          }
          while ( v21 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
        }
        *(_QWORD *)(a4 + 96) = PoolWithTag;
        v7 = v38;
        *(_WORD *)(a4 + 328) = v18;
        v10 = v32;
      }
      ReadIndexBuffer(a1, a2, *(_QWORD *)(*(unsigned __int16 *)(*(v9 - 5) + 8LL) + *(v9 - 5) - 8LL), 4LL);
      result = BinarySearchIndex(a1, a2, v7);
      v9[3] = result;
      if ( (*(_BYTE *)(result + 12) & 1) == 0 )
      {
        v11 = (_QWORD *)(a4 + 96);
        goto LABEL_7;
      }
    }
    v28 = (unsigned int *)(a2 + 200);
LABEL_53:
    v9 += 8;
    v30 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
    v37 = v9;
    if ( (unsigned __int64)v9 >= v30 )
    {
      NtfsGrowLookupStack(a1, a2, a4, &v37);
      v9 = v37;
      v27 = v28;
    }
    PushIndexRoot(a1);
    ClearFlagInterlocked(v27, 128);
    *(_QWORD *)(a1 + 16) &= ~0x10uLL;
    goto LABEL_42;
  }
LABEL_7:
  *(_QWORD *)(a4 + 304) = v9;
  *(_QWORD *)(a4 + 104) = v9;
  if ( v9 != (_QWORD *)*v11 )
  {
    v16 = (unsigned int *)v9[2];
    result = *v16;
    if ( (*((_BYTE *)v16 + result + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8,
        1316249,
        0,
        *(_QWORD *)(a2 + 184) + 8LL,
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141599LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141599u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1316249LL);
    }
  }
  return result;
}
