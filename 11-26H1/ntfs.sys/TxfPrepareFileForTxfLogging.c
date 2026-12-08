/*
 * XREFs of TxfPrepareFileForTxfLogging
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForPotentialTxLinkDelete
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFindMatchingLcbPair
 *     NtfsGetNextChildScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkUpTree
 *     TxfAddTxfDataAttribute
 *     TxfAddTxfFcbToNoRenameList
 *     TxfAddTxfFileId
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfBuildNameWalkUpFunction
 *     TxfClearTxfDataAttribute
 *     TxfCreateTxfFcb
 *     TxfGetImplicitTrans
 *     TxfPostTransactionRelatedWorkItem
 *     TxfReadTxfDataAttribute
 *     TxfSearchNoRenameList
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
  __int64 LowPart; // rcx
  PVOID *v21; // r15
  __int16 *Scb; // rsi
  __int64 v23; // r14
  char *v24; // r12
  LARGE_INTEGER *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  LONGLONG v28; // rdx
  _QWORD *NextChildScb; // rax
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v31; // r10
  char v32; // al
  unsigned __int64 v33; // rdx
  char v34; // al
  __int64 QuadPart; // rdx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  int v38; // ecx
  __int64 *v39; // rbx
  size_t v40; // [rsp+38h] [rbp-170h]
  char v41; // [rsp+50h] [rbp-158h]
  LONGLONG v42; // [rsp+70h] [rbp-138h] BYREF
  __int128 v43; // [rsp+78h] [rbp-130h] BYREF
  __int128 v44; // [rsp+88h] [rbp-120h]
  PVOID P[2]; // [rsp+98h] [rbp-110h]
  __int64 v46; // [rsp+A8h] [rbp-100h]
  __int64 v47; // [rsp+B0h] [rbp-F8h]
  __int64 v48; // [rsp+B8h] [rbp-F0h]
  __int128 v49; // [rsp+C0h] [rbp-E8h] BYREF
  int v50; // [rsp+D0h] [rbp-D8h]
  _OWORD v51[3]; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+108h] [rbp-A0h]
  _QWORD v53[19]; // [rsp+110h] [rbp-98h] BYREF

  DWORD1(v43) = 0;
  TxfFcb = *(PERESOURCE **)(a3 + 328);
  v47 = 0LL;
  v42 = 0LL;
  v49 = 0LL;
  v41 = 0;
  v12 = 0;
  memset(v53, 0, 0x58uLL);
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
    v43 = 0LL;
    v44 = 0LL;
    P[0] = 0LL;
    v46 = 0LL;
    LODWORD(v43) = 2;
    P[1] = a2;
    ExAcquireResourceSharedLite(TxfFcb[17], 1u);
    v15 = (_QWORD *)(a3 + 8);
    if ( !TxfFcb[19] || TxfFcb[3] != a2 )
    {
      goto LABEL_6;
    }
    if ( a4
      && *(_WORD *)(a3 + 190) != 1
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 104LL) + 64LL)) )
    {
      NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(a4[3] + 184LL), a4[3], 0);
      v12 = 1;
    }
    if ( a4 )
    {
      if ( *(_WORD *)(a3 + 190) != 1 )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 104LL) + 64LL))
          || (v36 = *(_QWORD *)(a4[3] + 184LL), (v37 = *(_QWORD *)(v36 + 328)) == 0)
          || (v38 = *(_DWORD *)(v36 + 8), v38 != 5)
          && *(_DWORD *)(*(_QWORD *)(v36 + 320) + 88LL) != v38
          && *(PERESOURCE *)(v37 + 24) != a2
          && !TxfSearchNoRenameList((__int64)a2, v37) )
        {
          if ( v12 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
          }
          a6 = 0;
          v12 = 1;
          v15 = (_QWORD *)(a3 + 8);
LABEL_6:
          ExReleaseResourceLite(TxfFcb[17]);
          v16 = 0LL;
          if ( a8 )
          {
            *((_QWORD *)TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (__int64)a2, 0, 0) + 5) = *v15;
            if ( v12 )
            {
              *((_QWORD *)TxfPostTransactionRelatedWorkItem(a1, 2048, (__int64)a2, 0, 0) + 5) = *(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 8LL);
            }
            ExRaiseStatus(STATUS_CANT_WAIT);
          }
          v17 = a3;
          *((_QWORD *)&v44 + 1) = a3;
          v18 = v47;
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
            v48 = v27;
            if ( (*(_BYTE *)(v27 + 65) & 3) == 2 )
            {
              MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
              if ( MatchingLcbPair )
              {
                v27 = MatchingLcbPair[24];
                v48 = v27;
              }
              else
              {
                v32 = NtfsLookupInFileRecord(
                        a1,
                        a3,
                        (_DWORD *)(a3 + 8),
                        48LL,
                        v31,
                        v31,
                        (BOOLEAN)v31,
                        v31,
                        (unsigned int)v31,
                        (__int64)v53);
                while ( v32 )
                {
                  v27 = v53[0] + *(unsigned __int16 *)(v53[0] + 20LL);
                  v48 = v27;
                  if ( (*(_BYTE *)(v27 + 65) & 3) == 1 )
                  {
                    break;
                  }
                  if ( v53[5] )
                  {
                    LODWORD(v40) = 0;
                    v32 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v53);
                  }
                  else
                  {
                    v32 = NtfsLookupInFileRecord(a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
                  }
                }
              }
            }
            v19 = TxfBuildNameWalkUpFunction(a1, a3, v18, v27, &v43);
            v17 = *(_QWORD *)(a4[3] + 184LL);
            v16 = 0LL;
          }
          else
          {
            v19 = 0;
          }
          LowPart = (unsigned int)v16;
          if ( !v12 )
          {
            LowPart = v19;
          }
          if ( (_DWORD)LowPart )
          {
            goto LABEL_13;
          }
          if ( a4 )
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL)) )
            {
              LowPart = *(unsigned int *)(v17 + 8);
              if ( ((_DWORD)LowPart == 5
                 || *(_DWORD *)(*(_QWORD *)(v17 + 320) + 88LL) == (_DWORD)LowPart
                 || (v33 = *(_QWORD *)(v17 + 328)) != 0
                 && (*(PERESOURCE *)(v33 + 24) == a2 || TxfSearchNoRenameList((__int64)a2, v33)))
                && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
              {
                v41 = 1;
              }
              else
              {
                v34 = NtfsAcquireExclusiveFcb(a1, v17, 0LL, 2);
                v16 = 0LL;
                if ( v34 )
                {
                  goto LABEL_40;
                }
                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
                {
                  *(_DWORD *)(a1 + 12) |= 0x100u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626477LL);
                }
                NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
                if ( a5 )
                {
                  *(_DWORD *)(a5 + 156) &= ~0x400u;
                }
                NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
                NtfsAcquireSharedFcb((GUID *)a1, v17, 0LL, 0);
              }
            }
            else
            {
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
            }
            v16 = 0LL;
          }
LABEL_40:
          if ( v41 == (_BYTE)v16 )
          {
            NtfsWalkUpTree(
              a1,
              v17,
              (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *, __int64))TxfBuildNameWalkUpFunction,
              (__int64)&v43,
              1);
            v16 = 0LL;
            if ( a4 )
            {
              NtfsReleaseFcbEx(a1, v17, 0);
              v16 = 0LL;
            }
          }
LABEL_13:
          if ( v46 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), v46, 0, 0LL);
            v16 = 0LL;
          }
          v21 = (PVOID *)P[0];
          if ( v41 )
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
          if ( !v41 )
          {
            P[0] = *(PVOID *)P[0];
            ExFreePoolWithTag(v21, 0);
            v21 = (PVOID *)P[0];
            v24 = (char *)P[0];
            v16 = 0LL;
          }
          v25 = (LARGE_INTEGER *)v16;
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
                    (UNICODE_STRING *)Scb + 41);
                  LOBYTE(v16) = 0;
                }
                TxfAllocateAndStoreNameForTxfLogging(
                  a1,
                  (__int64)Scb,
                  a3,
                  (unsigned __int16 *)((unsigned __int64)&v49 & -(__int64)(v25 != 0LL)),
                  (char)v16);
                v16 = 0LL;
              }
              while ( P[0] != v16 )
              {
                v39 = (__int64 *)P[0];
                P[0] = *(PVOID *)P[0];
                NtfsReleaseFcbEx(a1, v39[2], 0);
                ExFreePoolWithTag(v39, 0);
                v16 = 0LL;
              }
              if ( v23 )
              {
                if ( v41 == (_BYTE)v16 )
                {
                  NtfsReleaseFcbEx(a1, v23, 0);
                }
              }
              NtfsCleanupAttributeContext(LowPart, v53);
              return;
            }
            v25 = (LARGE_INTEGER *)*((_QWORD *)v24 + 2);
            WORD1(v49) = *((_WORD *)v24 + 12);
            LOWORD(v49) = WORD1(v49);
            *((_QWORD *)&v49 + 1) = v24 + 26;
            memset(v51, 0, sizeof(v51));
            v52 = 0LL;
            if ( TxfReadTxfDataAttribute(a1, (__int64)v25, (__int64)v51) )
            {
              v50 = HIDWORD(v51[0]);
              if ( HIDWORD(v51[0]) != *(_DWORD *)(v25[40].QuadPart + 584) )
              {
                TxfClearTxfDataAttribute(a1, (__int64)v25);
                QuadPart = v25[40].QuadPart;
                if ( QuadPart != *(_QWORD *)(*(_QWORD *)(QuadPart + 16) + 6248LL) )
                {
                  TxfAddTxfDataAttribute(
                    (_DWORD *)a1,
                    QuadPart,
                    v25,
                    0LL,
                    *(_DWORD *)(QuadPart + 88) == v25[1].LowPart,
                    0,
                    0LL);
                }
                NtfsCheckpointCurrentTransaction(a1);
              }
            }
            if ( (v25->HighPart & 0x40000) == 0 )
            {
              if ( v41 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626697LL);
              }
              v28 = v42;
              if ( !v42 )
              {
                TxfGetImplicitTrans((_QWORD *)a1, *(_QWORD *)(a3 + 320), v26, &v42);
                v28 = v42;
                if ( !v42 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x28149Du);
                  }
                  NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626717LL);
                }
              }
              TxfAddTxfFileId((_DWORD *)a1, v28, (__int64)v25, (__int64)Scb, (unsigned __int16 *)&v49);
            }
            LowPart = v25[1].LowPart;
            if ( (_DWORD)LowPart == 5 || *(_DWORD *)(v25[40].QuadPart + 88) == (_DWORD)LowPart )
            {
              goto LABEL_24;
            }
            if ( v25 != *((LARGE_INTEGER **)&v44 + 1) )
            {
              break;
            }
            v16 = 0LL;
            if ( a7 )
            {
              break;
            }
LABEL_25:
            if ( v25 == (LARGE_INTEGER *)a3 )
            {
              if ( (v25[22].LowPart & 0x10000000) == 0 || v41 || Scb && Scb[328] )
              {
                goto LABEL_27;
              }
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
          TxfAddTxfFcbToNoRenameList((__int64)a2, (__int64)v25);
LABEL_24:
          v16 = 0LL;
          goto LABEL_25;
        }
      }
    }
    if ( v12 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
    }
    ExReleaseResourceLite(TxfFcb[17]);
  }
}
