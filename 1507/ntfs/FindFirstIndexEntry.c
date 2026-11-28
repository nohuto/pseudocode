/*
 * XREFs of FindFirstIndexEntry @ 0x1C00C3F80
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B42E4 (NtfsUpdateFileNameInIndex.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DE248 (NtfsDeleteIndexEntry.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00F6180 (NtfsRestartIndexEnumeration.c)
 *     NtOfsFindLastRecord @ 0x1C0107BDC (NtOfsFindLastRecord.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01134F0 (NtfsFindHighestIndexEntry.c)
 *     TxfEnumerateTxfDir @ 0x1C0127D24 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     NtfsPushIndexRoot @ 0x1C018E978 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01A73B4 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0033A6C (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     BinarySearchIndex @ 0x1C00C4440 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C016A954 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C018E800 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r13
  __int64 v9; // rcx
  _QWORD *FileOffset; // rsi
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rax
  unsigned int *v18; // rcx
  __int64 i; // rdi
  __int64 v20; // r9
  unsigned __int16 v21; // ax
  SIZE_T v22; // rdi
  char *PoolWithTag; // r13
  void *v24; // rcx
  char *v25; // rcx
  char *v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int16 v30; // ax
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  int v33; // [rsp+20h] [rbp-88h]
  int v34; // [rsp+50h] [rbp-58h] BYREF
  __int64 v35; // [rsp+58h] [rbp-50h]
  int v36; // [rsp+60h] [rbp-48h] BYREF
  __int64 v37; // [rsp+68h] [rbp-40h]
  _QWORD *v38; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+20h]

  v4 = (_WORD *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741766, 1315954);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1315954LL);
  }
  v9 = *(_QWORD *)(a4 + 8);
  FileOffset = *(_QWORD **)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v9 + 8);
  FileOffset[1] = v9;
  FileOffset[4] = -1LL;
  FileOffset[5] = *(_QWORD *)(v9 + 8);
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 652);
  v11 = *(_QWORD *)a4;
  *(_QWORD *)(a4 + 320) = *(_QWORD *)a4;
  v12 = v11 + *(unsigned __int16 *)(v11 + 20);
  v39 = v12;
  FileOffset[2] = v12 + 16;
  if ( !*(_DWORD *)(a2 + 672) )
    NtfsUpdateIndexScbFromAttribute((__int64)a1, a2, v11, 0);
  result = FileOffset[2];
  if ( a3 )
  {
    v14 = result + *(unsigned int *)result;
    if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
    {
      for ( i = v14 + *(unsigned __int16 *)(v14 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v31 = *(_QWORD *)(a2 + 664);
          v37 = i + 16;
          v36 = *(unsigned __int16 *)(i + 10);
          v35 = v14 + 16;
          v34 = *(unsigned __int16 *)(v14 + 10);
          if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 656))(&v36, &v34, v31) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 168) + 8LL,
              1316047,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x181001414CFLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1316047);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              1316047LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 664)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 176) + 792LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 176) + 788LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            (__int64)a1,
            *(_QWORD *)(a2 + 168) + 8LL,
            1316065,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001414E1LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1316065);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316065LL);
        }
        v14 = i;
      }
      v12 = v39;
    }
    v15 = BinarySearchIndex((int)a1, a2, a3);
    FileOffset[3] = v15;
    result = *(unsigned __int8 *)(v15 + 12);
    if ( (result & 1) != 0 )
    {
      while ( 1 )
      {
        if ( FileOffset == *(_QWORD **)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
          {
            v20 = *(_QWORD *)(a2 + 176);
            if ( (*(_DWORD *)(v20 + 4) & 0x200) == 0
              && ((*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0
               || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)(unsigned __int16)*v4 + 26)
              && (*(_BYTE *)(v12 + 28) & 1) != 0
              && *(_DWORD *)(v11 + 4) >= *(_DWORD *)(v20 + 328) )
            {
              if ( (a1[2] & 0x2000) != 0 || (*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0 )
              {
                v32 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                v38 = FileOffset + 8;
                if ( (unsigned __int64)(FileOffset + 8) >= v32 )
                  NtfsGrowLookupStack(a1, a2, a4, &v38);
                PushIndexRoot((__int64)a1, a2, (_QWORD *)a4);
                _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFF7F);
                a1[3] &= ~0x10u;
                FileOffset = v38;
              }
              else
              {
                a1[1] |= 0x8000u;
              }
            }
          }
        }
        v16 = *(unsigned __int16 *)(a4 + 328);
        FileOffset += 8;
        if ( (unsigned __int64)FileOffset >= *(_QWORD *)(a4 + 96)
                                           + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v21 = *(_WORD *)(a2 + 680);
          LOWORD(v38) = v21;
          if ( v21 <= (unsigned __int16)v16 )
          {
            if ( v16 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle((int)a1, v33, a2, a4, (__int64)(FileOffset - 8));
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1314722);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 168) + 8,
                *(_QWORD *)(a2 + 168),
                1314722LL);
            }
            v21 = v16 + 14;
            LOWORD(v38) = v16 + 14;
            *(_WORD *)(a2 + 680) = v16 + 14;
          }
          v22 = (unsigned __int64)v21 << 6;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v22, 0x4946744Eu);
          memset(PoolWithTag, 0, v22);
          memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
          v24 = *(void **)(a4 + 96);
          if ( v24 != (void *)(a4 + 112) )
            ExFreePoolWithTag(v24, 0);
          v25 = PoolWithTag + 64;
          v26 = &PoolWithTag[-*(_QWORD *)(a4 + 96)];
          v27 = (unsigned __int64)&PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)];
          *(_QWORD *)(a4 + 304) += v26;
          FileOffset = (_QWORD *)((char *)FileOffset + (_QWORD)v26);
          *(_QWORD *)(a4 + 104) += v26;
          if ( (unsigned __int64)(PoolWithTag + 64) < v27 )
          {
            do
            {
              v28 = *((_QWORD *)v25 + 6);
              if ( v28 )
                *((_QWORD *)v25 + 6) = &v26[v28];
              v29 = *((_QWORD *)v25 + 7);
              if ( v29 )
                *((_QWORD *)v25 + 7) = &v26[v29];
              v25 += 64;
            }
            while ( v25 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
          }
          v30 = (__int16)v38;
          *(_QWORD *)(a4 + 96) = PoolWithTag;
          v4 = (_WORD *)(a2 + 248);
          *(_WORD *)(a4 + 328) = v30;
        }
        ReadIndexBuffer((int)a1, a2, a4, (LARGE_INTEGER)FileOffset);
        v17 = BinarySearchIndex((int)a1, a2, a3);
        FileOffset[3] = v17;
        result = *(unsigned __int8 *)(v17 + 12);
        if ( (result & 1) == 0 )
          break;
        v12 = v39;
      }
    }
    *(_QWORD *)(a4 + 304) = FileOffset;
    *(_QWORD *)(a4 + 104) = FileOffset;
    if ( FileOffset != *(_QWORD **)(a4 + 96) )
    {
      v18 = (unsigned int *)FileOffset[2];
      result = *v18;
      if ( (*((_BYTE *)v18 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          2,
          1316115,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141513LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1316115);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316115LL);
      }
    }
  }
  else
  {
    FileOffset[3] = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = FileOffset;
    *(_QWORD *)(a4 + 104) = FileOffset;
  }
  return result;
}
