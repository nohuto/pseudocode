/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x140171924
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsFindMatchingLcbPair @ 0x140032538 (NtfsFindMatchingLcbPair.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x140102798 (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x14018D3D8 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 *     TxfAddTxfFileId @ 0x140196698 (TxfAddTxfFileId.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     TxfBuildNameWalkUpFunction @ 0x140247290 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x140247560 (TxfSearchNoRenameList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1402585E0 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x14025C38C (TxfGetImplicitTrans.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        PERESOURCE a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  PERESOURCE *TxfFcb; // r14
  char v12; // r12
  _DWORD *v13; // r15
  __int64 *v14; // rbx
  _QWORD *v15; // rbx
  char *v16; // r10
  __int64 v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // eax
  __int64 v20; // rcx
  PVOID *v21; // r15
  __int16 *Scb; // rsi
  __int64 v23; // r14
  char *v24; // r12
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  _QWORD *NextChildScb; // rax
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v30; // r10
  char v31; // al
  __int64 v32; // rdx
  char v33; // al
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // ecx
  __int64 *v38; // rbx
  size_t v39; // [rsp+38h] [rbp-170h]
  char v40; // [rsp+50h] [rbp-158h]
  __int64 v41; // [rsp+70h] [rbp-138h] BYREF
  __int128 v42; // [rsp+78h] [rbp-130h] BYREF
  __int128 v43; // [rsp+88h] [rbp-120h]
  PVOID P[2]; // [rsp+98h] [rbp-110h]
  __int64 v45; // [rsp+A8h] [rbp-100h]
  __int64 v46; // [rsp+B0h] [rbp-F8h]
  __int64 v47; // [rsp+B8h] [rbp-F0h]
  __int128 v48; // [rsp+C0h] [rbp-E8h] BYREF
  int v49; // [rsp+D0h] [rbp-D8h]
  _OWORD v50[3]; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+108h] [rbp-A0h]
  _QWORD v52[19]; // [rsp+110h] [rbp-98h] BYREF

  DWORD1(v42) = 0;
  TxfFcb = *(PERESOURCE **)(a3 + 328);
  v46 = 0LL;
  v41 = 0LL;
  v48 = 0LL;
  v40 = 0;
  v12 = 0;
  memset(v52, 0, 0x58uLL);
  v13 = (_DWORD *)(a3 + 8);
  v14 = (__int64 *)(a3 + 320);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 96),
                             *v14,
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 328) = TxfFcb;
  }
  if ( *v13 != 5 && *(_DWORD *)(*v14 + 88) != *v13 )
  {
    v42 = 0LL;
    v43 = 0LL;
    P[0] = 0LL;
    v45 = 0LL;
    LODWORD(v42) = 2;
    P[1] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    v15 = (_QWORD *)(a3 + 8);
    if ( !TxfFcb[19] || TxfFcb[3] != a2 )
      goto LABEL_6;
    if ( a4
      && *(_WORD *)(a3 + 190) != 1
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 104LL) + 64LL)) )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 184LL), a4[3], 0);
      v12 = 1;
    }
    if ( a4 )
    {
      if ( *(_WORD *)(a3 + 190) != 1 )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 104LL) + 64LL))
          || (v35 = *(_QWORD *)(a4[3] + 184LL), (v36 = *(_QWORD *)(v35 + 328)) == 0)
          || (v37 = *(_DWORD *)(v35 + 8), v37 != 5)
          && *(_DWORD *)(*(_QWORD *)(v35 + 320) + 88LL) != v37
          && *(PERESOURCE *)(v36 + 24) != a2
          && !(unsigned __int8)TxfSearchNoRenameList(a2) )
        {
          if ( v12 )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
          a6 = 0;
          v12 = 1;
          v15 = (_QWORD *)(a3 + 8);
LABEL_6:
          ExReleaseResourceLite(TxfFcb[17]);
          v16 = 0LL;
          if ( a8 )
          {
            *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (_DWORD)a2, 0, 0) + 40) = *v15;
            if ( v12 )
              *(_QWORD *)(TxfPostTransactionRelatedWorkItem(a1, 2048, (_DWORD)a2, 0, 0) + 40) = *(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 8LL);
            ExRaiseStatus(-1073741608);
          }
          v17 = a3;
          *((_QWORD *)&v43 + 1) = a3;
          v18 = v46;
          if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
          {
            do
            {
              NextChildScb = NtfsGetNextChildScb(a3, v18, 0);
              v18 = (__int64)NextChildScb;
            }
            while ( NextChildScb && *((_DWORD *)NextChildScb + 64) != 160 );
          }
          if ( a4 )
          {
            v27 = a4[24];
            v47 = v27;
            if ( (*(_BYTE *)(v27 + 65) & 3) == 2 )
            {
              MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
              if ( MatchingLcbPair )
              {
                v27 = MatchingLcbPair[24];
                v47 = v27;
              }
              else
              {
                v31 = NtfsLookupInFileRecord(
                        a1,
                        a3,
                        (_DWORD *)(a3 + 8),
                        48,
                        v30,
                        (__int64)v30,
                        (char)v30,
                        v30,
                        (int)v30,
                        (__int64)v52);
                while ( v31 )
                {
                  v27 = v52[0] + *(unsigned __int16 *)(v52[0] + 20LL);
                  v47 = v27;
                  if ( (*(_BYTE *)(v27 + 65) & 3) == 1 )
                    break;
                  if ( v52[5] )
                  {
                    LODWORD(v39) = 0;
                    v31 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v52);
                  }
                  else
                  {
                    v31 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
                  }
                }
              }
            }
            v19 = TxfBuildNameWalkUpFunction(a1, a3, v18, v27, (__int64)&v42);
            v17 = *(_QWORD *)(a4[3] + 184LL);
            v16 = 0LL;
          }
          else
          {
            v19 = 0;
          }
          v20 = (unsigned int)v16;
          if ( !v12 )
            v20 = v19;
          if ( (_DWORD)v20 )
            goto LABEL_13;
          if ( a4 )
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL)) )
            {
              v20 = *(unsigned int *)(v17 + 8);
              if ( ((_DWORD)v20 == 5
                 || *(_DWORD *)(*(_QWORD *)(v17 + 320) + 88LL) == (_DWORD)v20
                 || (v32 = *(_QWORD *)(v17 + 328)) != 0
                 && (*(PERESOURCE *)(v32 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
                && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
              {
                v40 = 1;
              }
              else
              {
                v33 = NtfsAcquireExclusiveFcb(a1, v17, 0LL, 2);
                v16 = 0LL;
                if ( v33 )
                  goto LABEL_40;
                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
                {
                  *(_DWORD *)(a1 + 12) |= 0x100u;
                  NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2626477LL);
                }
                NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
                if ( a5 )
                  *(_DWORD *)(a5 + 156) &= ~0x400u;
                NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
                NtfsAcquireSharedFcb(a1, v17, 0LL, 0);
              }
            }
            else
            {
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
            }
            v16 = 0LL;
          }
LABEL_40:
          if ( v40 == (_BYTE)v16 )
          {
            NtfsWalkUpTree(
              a1,
              v17,
              (__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, __int64))TxfBuildNameWalkUpFunction,
              (__int64)&v42,
              1);
            v16 = 0LL;
            if ( a4 )
            {
              NtfsReleaseFcbEx(a1, v17, 0);
              v16 = 0LL;
            }
          }
LABEL_13:
          if ( v45 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), v45, 0, 0LL);
            v16 = 0LL;
          }
          v21 = (PVOID *)P[0];
          if ( v40 )
          {
            Scb = (__int16 *)a4[3];
            v23 = *((_QWORD *)Scb + 23);
          }
          else
          {
            Scb = (__int16 *)*((_QWORD *)P[0] + 1);
            v23 = *((_QWORD *)P[0] + 2);
          }
          v24 = (char *)P[0];
          if ( !v40 )
          {
            P[0] = *(PVOID *)P[0];
            ExFreePoolWithTag(v21, 0);
            v21 = (PVOID *)P[0];
            v24 = (char *)P[0];
            v16 = 0LL;
          }
          v25 = (__int64)v16;
          while ( 1 )
          {
            if ( !v24 )
            {
LABEL_27:
              if ( a6 != (_BYTE)v16 )
              {
                if ( !Scb )
                {
                  Scb = NtfsCreateScb(a1, v23, 160, &NtfsFileNameIndex, (char)v16, (__int64)v16, v16);
                  v16 = 0LL;
                }
                if ( Scb[328] == (_WORD)v16 )
                {
                  NtfsBuildNormalizedNameWithTxfIsolation(
                    a1,
                    *((_QWORD *)Scb + 23),
                    (__int64)Scb,
                    0,
                    (__int64)v16,
                    (__int64)v16,
                    (_OWORD *)Scb + 41);
                  LOBYTE(v16) = 0;
                }
                TxfAllocateAndStoreNameForTxfLogging(
                  a1,
                  (_DWORD)Scb,
                  a3,
                  (unsigned __int64)&v48 & -(__int64)(v25 != 0),
                  (char)v16);
                v16 = 0LL;
              }
              while ( P[0] != v16 )
              {
                v38 = (__int64 *)P[0];
                P[0] = *(PVOID *)P[0];
                NtfsReleaseFcbEx(a1, v38[2], 0);
                ExFreePoolWithTag(v38, 0);
                v16 = 0LL;
              }
              if ( v23 )
              {
                if ( v40 == (_BYTE)v16 )
                  NtfsReleaseFcbEx(a1, v23, 0);
              }
              NtfsCleanupAttributeContext(v20, v52);
              return;
            }
            v25 = *((_QWORD *)v24 + 2);
            WORD1(v48) = *((_WORD *)v24 + 12);
            LOWORD(v48) = WORD1(v48);
            *((_QWORD *)&v48 + 1) = v24 + 26;
            memset(v50, 0, sizeof(v50));
            v51 = 0LL;
            if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, v25, v50) )
            {
              v49 = HIDWORD(v50[0]);
              if ( HIDWORD(v50[0]) != *(_DWORD *)(*(_QWORD *)(v25 + 320) + 584LL) )
              {
                TxfClearTxfDataAttribute(a1, v25);
                v34 = *(_QWORD *)(v25 + 320);
                if ( v34 != *(_QWORD *)(*(_QWORD *)(v34 + 16) + 6248LL) )
                  TxfAddTxfDataAttribute(a1, *(_DWORD *)(v34 + 88) == *(_DWORD *)(v25 + 8), 0, 0LL);
                NtfsCheckpointCurrentTransaction(a1);
              }
            }
            if ( (*(_DWORD *)(v25 + 4) & 0x40000) == 0 )
            {
              if ( v40 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2626697LL);
              }
              if ( !v41 )
              {
                TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 320), v26, &v41);
                if ( !v41 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x28149Du);
                  NtfsRaiseStatusInternal(a1, 3222863877LL, 0LL, 0LL, 2626717LL);
                }
              }
              TxfAddTxfFileId(a1, (__int64)&v48);
            }
            v20 = *(unsigned int *)(v25 + 8);
            if ( (_DWORD)v20 == 5 || *(_DWORD *)(*(_QWORD *)(v25 + 320) + 88LL) == (_DWORD)v20 )
              goto LABEL_24;
            if ( v25 != *((_QWORD *)&v43 + 1) )
              break;
            v16 = 0LL;
            if ( a7 )
              break;
LABEL_25:
            if ( v25 == a3 )
            {
              if ( (*(_DWORD *)(v25 + 176) & 0x10000000) == 0 || v40 || Scb && Scb[328] )
                goto LABEL_27;
              NtfsReleaseFcbEx(a1, v23, 0);
              v23 = (__int64)v21[2];
              v25 = 0LL;
            }
            else
            {
              NtfsReleaseFcbEx(a1, v23, 0);
              v23 = (__int64)v21[2];
            }
            Scb = (__int16 *)*((_QWORD *)v24 + 1);
            P[0] = *v21;
            ExFreePoolWithTag(v21, 0);
            v21 = (PVOID *)P[0];
            v24 = (char *)P[0];
            v16 = 0LL;
          }
          TxfAddTxfFcbToNoRenameList(a2, v25);
LABEL_24:
          v16 = 0LL;
          goto LABEL_25;
        }
      }
    }
    if ( v12 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
    ExReleaseResourceLite(TxfFcb[17]);
  }
}
