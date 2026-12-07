/*
 * XREFs of FindFirstIndexEntry
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsDeleteIndexEntry
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsPushIndexRoot
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyFileNameInIndex
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfEnumerateTxfDir
 * Callees:
 *     _guard_dispatch_icall
 *     BinarySearchIndex
 *     ClearFlagInterlocked
 *     DummyCompareValues
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfoPriv
 *     NtfsFileCompareValues
 *     NtfsGrowLookupStack
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 *     NtfsUpdateIndexScbFromAttribute
 *     PushIndexRoot
 *     ReadIndexBuffer
 */

__int64 __fastcall FindFirstIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r14
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  int *v10; // r13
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
  int *v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h] BYREF
  __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h]
  _QWORD *v37; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+18h]
  char *v39; // [rsp+D8h] [rbp+20h]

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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000003A, 0x1414F0u);
    }
    NtfsRaiseStatusInternal(a1, -1073741766, 0, 0, 1316080LL);
  }
  v8 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD **)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v8 + 8);
  v9[1] = v8;
  v9[4] = -1LL;
  v9[5] = *(_QWORD *)(v8 + 8);
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 676);
  v10 = *(int **)a4;
  *(_QWORD *)(a4 + 320) = *(_QWORD *)a4;
  v32 = v10;
  v39 = (char *)v10 + *((unsigned __int16 *)v10 + 10);
  v9[2] = v39 + 16;
  if ( !*(_DWORD *)(a2 + 736) )
  {
    NtfsUpdateIndexScbFromAttribute(a1, a2, (__int64)v10, 0);
  }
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
      {
        break;
      }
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
            *(_QWORD *)(a2 + 184) + 8LL,
            0x1810014154DLL,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1810014154DLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14154Du);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316173LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))NtfsCompareValues[*(_QWORD *)(a2 + 688)])(
                  *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 192) + 780LL),
                  v26 + 16) == -1 )
      {
        NtfsAttachCorruption_IndexOrder(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          0x18200141567LL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x18200141567LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141567u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316199LL);
      }
      v12 = v26;
    }
    v11 = (_QWORD *)(a4 + 96);
  }
  result = BinarySearchIndex(a1, a2, a4, (__int64)v9, v7);
  v9[3] = result;
  if ( (*(_BYTE *)(result + 12) & 1) != 0 )
  {
    while ( 1 )
    {
      if ( v9 != *(_QWORD **)(a4 + 96) )
      {
        goto LABEL_14;
      }
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL)) )
      {
        goto LABEL_14;
      }
      v15 = *(_QWORD *)(a2 + 192);
      if ( (*(_DWORD *)(v15 + 4) & 0x200) != 0 )
      {
        goto LABEL_14;
      }
      v27 = (unsigned int *)(a2 + 200);
      if ( (*(_DWORD *)(a2 + 200) & 0x80) == 0 || (*(_BYTE *)(a1 + 16) & 0x10) == 0 )
      {
        v14 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL));
        if ( v14 >= (unsigned __int64)*(unsigned __int16 *)(a2 + 264) + 26 )
        {
          goto LABEL_14;
        }
      }
      if ( (v39[28] & 1) == 0 || (unsigned int)v10[1] < *(_DWORD *)(v15 + 344) )
      {
        goto LABEL_14;
      }
      v28 = (unsigned int *)(a2 + 200);
      if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
      {
        goto LABEL_53;
      }
      if ( (*(_DWORD *)(a2 + 200) & 0x80) != 0 && (*(_BYTE *)(a1 + 16) & 0x10) != 0 )
      {
        break;
      }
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
            NtfsAttachRepairInfo_IndexCycle(a1, v14, 0x16F00140FEALL, v15, v31, a2, a4, (unsigned __int64)(v9 - 8));
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140FEAu);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1314794LL);
          }
          v18 = v17 + 14;
          *(_WORD *)(a2 + 744) = v17 + 14;
        }
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int64)v18 << 6, 'IFtN');
        memset(PoolWithTag, 0, (unsigned __int64)v18 << 6);
        memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
        v20 = *(void **)(a4 + 96);
        if ( v20 != (void *)(a4 + 112) )
        {
          ExFreePoolWithTag(v20, 0);
        }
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
            {
              *((_QWORD *)v21 + 6) = &v22[v24];
            }
            v25 = *((_QWORD *)v21 + 7);
            if ( v25 )
            {
              *((_QWORD *)v21 + 7) = &v22[v25];
            }
            v21 += 64;
          }
          while ( v21 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
        }
        *(_QWORD *)(a4 + 96) = PoolWithTag;
        v7 = v38;
        *(_WORD *)(a4 + 328) = v18;
        v10 = v32;
      }
      ReadIndexBuffer(
        a1,
        a2,
        *(_QWORD *)(*(unsigned __int16 *)(*(v9 - 5) + 8LL) + *(v9 - 5) - 8LL),
        4LL,
        a4,
        (LARGE_INTEGER)v9);
      result = BinarySearchIndex(a1, a2, a4, (__int64)v9, v7);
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
    PushIndexRoot((_DWORD *)a1, a2, (int **)a4);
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
        *(_QWORD *)(a2 + 184) + 8LL,
        0x11D00141599LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x11D00141599LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141599u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1316249LL);
    }
  }
  return result;
}
