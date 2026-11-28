/*
 * XREFs of NtfsCommonSetInformation @ 0x1401281E0
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonSetInformationCallout @ 0x1400D2E50 (NtfsCommonSetInformationCallout.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsSetSfioReservation @ 0x1400B9268 (NtfsSetSfioReservation.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSharedVcbEx @ 0x1401CEA60 (NtfsAcquireSharedVcbEx.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1401F4808 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14022CE90 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x140235FDC (NtfsWalkDownTreeOnDisk.c)
 *     TxfSetupTransactionContextFromFcb @ 0x14025D6BC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x140287BB8 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x140290D94 (NtfsSetValidDataLengthInfo.c)
 */

__int64 __fastcall NtfsCommonSetInformation(unsigned int *Context, _IRP *a2)
{
  PIRP v2; // r10
  __int64 v4; // r8
  char v5; // r15
  char v6; // r13
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // edx
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  PIRP v23; // r13
  unsigned int valid; // eax
  unsigned int v25; // ebx
  char v26; // r15
  unsigned int *v27; // rdi
  __int64 v28; // rdx
  int v29; // eax
  ULONG v30; // ebx
  NTSTATUS v31; // eax
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // al
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  _DWORD *v37; // rbx
  int v38; // r15d
  __int64 v39; // r8
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  ULONGLONG UnbiasedInterruptTime; // r15
  unsigned int v42; // eax
  NTSTATUS v43; // ebx
  int v44; // eax
  int v45; // ebx
  BOOLEAN v46; // r12
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v50; // rax
  __int64 v51; // rdx
  bool v52; // sf
  __int64 v54; // rcx
  unsigned int v55; // r8d
  __int64 i; // rcx
  char *v57; // rdx
  __int64 v58; // rax
  char v59; // [rsp+40h] [rbp-88h]
  __int64 v60; // [rsp+48h] [rbp-80h]
  __int64 v61; // [rsp+50h] [rbp-78h]
  __int64 v62; // [rsp+58h] [rbp-70h]
  unsigned int v63; // [rsp+60h] [rbp-68h]
  unsigned int v64; // [rsp+64h] [rbp-64h]
  __int64 v65; // [rsp+78h] [rbp-50h]
  PIRP Irp; // [rsp+D8h] [rbp+10h] BYREF
  char v67; // [rsp+E0h] [rbp+18h]
  char v68; // [rsp+E8h] [rbp+20h]

  Irp = a2;
  v2 = a2;
  v4 = 0LL;
  v64 = 0;
  v59 = 0;
  v68 = 0;
  v5 = 0;
  v67 = 0;
  v6 = 0;
  v7 = *((_QWORD *)a2 + 23);
  v8 = *(_DWORD *)(v7 + 16);
  v9 = *(_QWORD *)(v7 + 48);
  v62 = v9;
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v65 = v11;
    v12 = *(_QWORD *)(v10 + 192);
    v61 = v12;
    v13 = *(_QWORD *)(v10 + 184);
    v60 = v13;
    v14 = *(_DWORD *)(v12 + 4);
    if ( (v14 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)Context, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v11 )
      v15 = *(unsigned __int8 *)(v11 + 88);
    else
      v15 = 5;
  }
  else
  {
    v12 = 0LL;
    v61 = 0LL;
    v11 = 0LL;
    v65 = 0LL;
    v13 = 0LL;
    v60 = 0LL;
    v15 = 1;
  }
  v63 = v15;
  if ( v15 <= 6 && (v16 = 82, _bittest(&v16, v15)) || v15 != 2 && v8 == 39 )
  {
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0A77u);
      v2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0A78u);
    return v25;
  }
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 && v8 != 44 && v8 != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0xF0A7Fu);
      v2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741662, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0A80u);
    return 3221225634LL;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    v25 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0A87u);
      v2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0A88u);
    return v25;
  }
  if ( !*((_BYTE *)v2 + 68) )
  {
    if ( v8 == 19 || v8 == 20 )
    {
      if ( v15 == 3 )
      {
        v25 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0AA4u);
          v2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v25;
        v55 = 985765;
        goto LABEL_266;
      }
    }
    else if ( v8 == 40 )
    {
      if ( *(_WORD *)v10 == 1796 )
      {
        v25 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0AB2u);
          v2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0AB3u);
        return v25;
      }
    }
    else if ( v8 == 44 && v15 != 2 )
    {
      v25 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0AC0u);
        v2 = Irp;
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0AC1u);
      return v25;
    }
    if ( v8 == 20 )
    {
      v5 = *(_BYTE *)(v7 + 33);
      v67 = v5;
    }
    if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && v8 != 14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0190001, 0xF0AE3u);
      NtfsRaiseStatusInternal((__int64)Context, 3222863873LL, 0LL, 0LL, 985827LL);
    }
    if ( v8 != 20 )
    {
      switch ( v8 )
      {
        case 4:
        case 13:
        case 19:
        case 64:
          LOBYTE(v4) = 1;
          if ( (Context[3] & 0x100) != 0 )
            NtfsAcquireExclusiveVcb(Context, v12, v4);
          else
            NtfsAcquireSharedVcb(Context, v12, v4);
          v59 = 1;
          break;
        case 10:
        case 11:
        case 40:
        case 65:
        case 72:
          if ( (Context[3] & 0x20) == 0 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                0x20uLL,
                                                                0x4646744Eu);
            *((_QWORD *)Context + 26) = PoolWithTag;
            Context[3] |= 0x20u;
            SeCaptureSubjectContext(PoolWithTag);
          }
          if ( (Context[3] & 0x100) != 0 )
          {
            NtfsPurgeFileRecordCache((__int64)Context);
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 2160), Context[3] & 1) )
              NtfsRaiseStatusInternal((__int64)Context, 3221225688LL, 0LL, 0LL, 1901607LL);
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v12 + 2160)) == 1 )
            {
              *(_QWORD *)(v61 + 2264) = UnbiasedInterruptTime;
              *(_QWORD *)(v61 + 2272) = KeQueryUnbiasedInterruptTime();
              v59 = 1;
              v5 = v67;
              break;
            }
          }
          else
          {
            NtfsAcquireSharedVcbEx(Context, v12, 4 * (Context[3] & 1));
          }
          v59 = 1;
          v5 = v67;
          break;
        case 71:
          if ( (Context[3] & 0x20) == 0 )
          {
            v50 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)(PoolType | 0x10),
                                                        0x20uLL,
                                                        0x4646744Eu);
            *((_QWORD *)Context + 26) = v50;
            Context[3] |= 0x20u;
            SeCaptureSubjectContext(v50);
            v2 = Irp;
          }
          if ( (**((_DWORD **)v2 + 3) & 1) != 0 )
          {
            LOBYTE(v4) = 1;
            NtfsAcquireExclusiveVcb(Context, v12, v4);
            v59 = 1;
          }
          break;
        default:
          break;
      }
LABEL_22:
      if ( v5 || v8 == 4 )
        v6 = 1;
      v17 = *(_QWORD *)(v10 + 16);
      if ( v6 )
      {
        if ( v17 )
        {
          NtfsAcquirePagingShared((__int64)Context, v10, 1u, 0LL);
          v68 = 1;
          FsRtlAcquireEofLock(v10 + 120, v10 + 160);
          if ( Context )
            *((_QWORD *)Context + 8) = v10;
        }
        v18 = v60;
        NtfsAcquireExclusiveFcb((__int64)Context, v60, v10, 0);
      }
      else if ( v17 && (v35 = (unsigned int)(v8 - 10), (unsigned int)v35 <= 0x3E) )
      {
        v36 = 0x40C0000060000603LL;
        v18 = v60;
        if ( _bittest64(&v36, v35) )
          Context[1] |= 0x10000u;
      }
      else
      {
        v18 = v60;
      }
      if ( !v6 )
      {
        NtfsAcquireFcbWithPaging((__int64)Context, v18, v10, 0);
        if ( (*(_DWORD *)(v10 + 512) & 0x40) != 0 || (*(_DWORD *)(v18 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 0xF0BE6u);
          NtfsRaiseStatusInternal((__int64)Context, 3221225763LL, 0LL, 0LL, 986086LL);
        }
      }
      v19 = *(_DWORD *)(v10 + 512);
      if ( (*(_DWORD *)(v61 + 4) & 0x1000001) != 1 || (v19 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0xF0C07u);
        NtfsRaiseStatusInternal((__int64)Context, 3221226094LL, 0LL, 0LL, 986119LL);
      }
      if ( (v19 & 0x4000000) != 0 && v8 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0xF0C13u);
        NtfsRaiseStatusInternal((__int64)Context, 3221225865LL, 0LL, 0LL, 986131LL);
      }
      if ( (v19 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0xF0C1Bu);
        NtfsRaiseStatusInternal((__int64)Context, 3221225480LL, 0LL, 0LL, 986139LL);
      }
      if ( v8 != 14 )
      {
        if ( v5 )
          goto LABEL_48;
        if ( v11 && *(_QWORD *)(v11 + 80) )
        {
          v42 = TxfSetupTransactionContextFromCcb((__int64)Context, v62, 1u, 0, 0LL);
          v43 = v42;
          if ( v42 )
          {
            if ( NtfsStatusDebugFlags
              && (((v42 - 294) & 0xFFFFFFFA) != 0 || v42 == 295)
              && v42 < 0xFFFFFFED
              && v42 != -1073741608
              && v42 != -1073741802
              && v42 != -1073741807
              && v42 + 2147483643 > 1
              && v42 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v42, 0xF0C38u);
            }
            ExRaiseStatus(v43);
          }
        }
        else
        {
          v20 = *(_QWORD *)(v62 + 40);
          if ( v20 && v20 != *(_QWORD *)(v10 + 288) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0190003, 0xF0C3Du);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v10 + 528) )
            TxfSetupTransactionContextFromFcb(Context, v18, v10, Context + 100);
        }
      }
      if ( !v5 )
      {
        v21 = (unsigned int)(v8 - 10);
        if ( (unsigned int)v21 <= 0x37 && (v22 = 0x80000060000601LL, _bittest64(&v22, v21)) )
        {
          v23 = Irp;
        }
        else
        {
          v23 = Irp;
          if ( (v8 != 13 || !**((_BYTE **)Irp + 3)) && (v8 != 64 || (**((_DWORD **)Irp + 3) & 1) == 0) )
            goto LABEL_49;
        }
        v29 = *(_DWORD *)(v10 + 256);
        if ( (v29 == 128 && *(_WORD *)v10 == 1797
           || v29 == 160
           && *(_WORD *)(v10 + 264) == 8
           && **(_QWORD **)(v10 + 272) == 0x30003300490024LL
           && (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u)
          && (*(_DWORD *)(v60 + 4) & 4) == 0 )
        {
          v30 = 0;
          if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
            && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 32LL) )
          {
            v30 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 112LL)
                                         + 184LL)
                             + 16LL) & 0x100) != 0;
          }
          v31 = FsRtlCheckOplockEx(
                  (POPLOCK)(v10 + 88),
                  v23,
                  v30,
                  Context,
                  NtfsSetInformationOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
          v25 = v31;
          if ( v31 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v31 < 0xFFFFFFED
              && v31 != -1073741802
              && v31 != -1073741807
              && (unsigned int)(v31 + 2147483643) > 1
              && v31 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v31, 0xF0C84u);
              v26 = v59;
              goto LABEL_235;
            }
          }
          else
          {
            if ( v31 != 259 )
            {
              if ( NtfsStatusDebugFlags && v31 && v31 != 294 && (unsigned int)(v31 - 298) > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v31, 0xF0C94u);
              v64 = v25;
              if ( v63 == 2 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v10 + 192) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v10 == 1797
                  && FsRtlOplockIsFastIoPossible((POPLOCK)(v10 + 88)) )
                {
                  if ( !*(_DWORD *)(v10 + 452) )
                  {
                    v32 = *(_QWORD *)(v10 + 584);
                    if ( !v32 || !*(_BYTE *)(v32 + 16) )
                    {
                      v33 = *(_QWORD *)(v10 + 192);
                      if ( (*(_DWORD *)(v33 + 4) & 0x2000000) == 0
                        && (*(_DWORD *)(v10 + 512) & 0x4000000) == 0
                        && !*(_QWORD *)(v10 + 528)
                        && !*(_QWORD *)(v33 + 40) )
                      {
                        *(_BYTE *)(v10 + 5) = 1;
                        goto LABEL_49;
                      }
                    }
                  }
                  v34 = 2;
                }
                else
                {
                  v34 = 0;
                }
                *(_BYTE *)(v10 + 5) = v34;
                goto LABEL_49;
              }
              goto LABEL_49;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0C8Au);
            v25 = 871;
          }
          v26 = v59;
          goto LABEL_235;
        }
LABEL_49:
        if ( v8 == 4 )
        {
          valid = NtfsSetBasicInfo((_DWORD)Context, v62, (_DWORD)v23, v10, v11);
LABEL_51:
          v25 = valid;
        }
        else
        {
          if ( v8 == 20 )
          {
            v26 = v59;
            v25 = NtfsSetEndOfFileInfo((_DWORD)Context, v11, v59);
LABEL_53:
            if ( !v25 && v64 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v47 = v64 - 259;
                if ( (unsigned int)v47 > 0x28 || (v48 = 0x18800000001LL, !_bittest64(&v48, v47)) )
                  NtfsStatusTraceAndDebugInternal(0LL, v64, 0xF0D1Au);
              }
              v25 = v64;
            }
            if ( v25 != 259 )
            {
              v27 = (unsigned int *)*((_QWORD *)Context + 18);
              if ( Context != v27 && *((_BYTE *)Context + 32) == 3 )
                v27 = Context;
              v28 = v27[6];
              if ( (int)v28 < 0 )
                NtfsRaiseStatusInternal((__int64)Context, v28, 0LL, 0LL, 0LL);
              if ( (v25 & 0x80000000) != 0 && v27[7] )
                NtfsRaiseStatusInternal((__int64)Context, v25, 0LL, 0LL, 0LL);
              if ( Context[64] || Context[65] )
              {
                NtfsWriteUsnJournalChanges((_DWORD)Context);
                NtfsCommitCurrentTransaction(Context);
                v51 = v27[6];
                if ( (int)v51 < 0 )
                  NtfsRaiseStatusInternal((__int64)Context, v51, 0LL, 0LL, 0LL);
              }
            }
            goto LABEL_235;
          }
          switch ( v8 )
          {
            case 10:
            case 65:
              valid = NtfsSetRenameInfo((int)Context, v10, v11);
              goto LABEL_51;
            case 11:
            case 72:
              valid = NtfsSetLinkInfo((int)Context, v11);
              goto LABEL_51;
            case 13:
            case 64:
              valid = NtfsSetDispositionInfo((_DWORD)Context, v62, (_DWORD)v23, v10, v11);
              goto LABEL_51;
            case 14:
              v49 = **((_QWORD **)v23 + 3);
              if ( v49 < 0 )
              {
                v25 = -1073741811;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3CB5u);
              }
              else
              {
                *(_QWORD *)(v62 + 104) = v49;
                v25 = 0;
              }
              break;
            case 19:
              valid = NtfsSetAllocationInfo((int)Context, v11, 0);
              goto LABEL_51;
            case 39:
              valid = NtfsSetValidDataLengthInfo(Context, v23, v10, v11);
              goto LABEL_51;
            case 40:
              valid = NtfsSetShortNameInfo((int)Context, v10, v11);
              goto LABEL_51;
            case 44:
              valid = NtfsSetSfioReservation((__int64)Context, (__int64)v23, v62, v61, v10, v11);
              goto LABEL_51;
            case 67:
              valid = NtfsSetDesiredStorageClassInfo(Context, v23, v60);
              goto LABEL_51;
            case 71:
              valid = NtfsSetCaseSensitiveInfo((_DWORD)Context, 0x40000000u, (_DWORD)v23, v10, v11);
              goto LABEL_51;
            case 74:
              valid = NtfsSetStorageReserveIdInfo(Context, v23, v60, v11);
              goto LABEL_51;
            case 76:
              valid = NtfsSetKnownFolderInfo((_DWORD)Context, 0x40000000u, (_DWORD)v23, v10, v11);
              goto LABEL_51;
            default:
              v25 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0D0Du);
              break;
          }
        }
        v26 = v59;
        goto LABEL_53;
      }
LABEL_48:
      v23 = Irp;
      goto LABEL_49;
    }
    if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
      goto LABEL_22;
    v37 = Context + 3;
    v38 = Context[3] & 1;
    Context[3] &= ~1u;
    if ( v67 )
    {
      if ( (*(_DWORD *)(v13 + 184) & 8) != 0
        || *(_QWORD *)(v10 + 32) != *(_QWORD *)(v13 + 168) && (*(_DWORD *)(v10 + 200) & 0x10) != 0
        || *(_BYTE *)(v10 + 460)
        && !*(_DWORD *)(v10 + 208)
        && *(_QWORD *)(v10 + 464) >= *(_QWORD *)(v10 + 40)
        && ((*(_DWORD *)(v13 + 184) & 0x40000000) != 0
         || (*(_DWORD *)(v10 + 200) & 0x10) != 0 && *(_QWORD *)(v10 + 472) != *(_QWORD *)(v13 + 160)) )
      {
        if ( (Context[3] & 1) != 0 )
        {
          v44 = 4;
          v45 = 0;
        }
        else
        {
          v44 = 0;
          v45 = 2;
        }
        if ( v45 )
        {
          v46 = 0;
        }
        else if ( v44 )
        {
          v46 = 1;
        }
        else
        {
          v46 = (Context[3] & 1) != 0;
        }
        NtfsPurgeFileRecordCache((__int64)Context);
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v61 + 2160), v46) )
        {
          if ( !v45 )
            NtfsRaiseStatusInternal((__int64)Context, 3221225688LL, 0LL, 0LL, 1901753LL);
          Context[3] |= v38;
          v25 = -1073741740;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0B25u);
          v23 = Irp;
          v26 = 0;
LABEL_235:
          if ( v68 )
          {
            if ( Context && Context[7] )
            {
              for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
              {
                v57 = (char *)&Context[2 * i];
                v58 = *((_QWORD *)v57 + 6);
                if ( !v58 || v58 == v60 )
                {
                  *((_QWORD *)v57 + 6) = v60;
                  break;
                }
              }
            }
            else
            {
              if ( *(_WORD *)v60 == 1794 )
                v54 = v60;
              else
                v54 = *(_QWORD *)(v60 + 184);
              ExReleaseResourceLite(*(PERESOURCE *)(v54 + 112));
              if ( Context )
              {
                if ( *((_QWORD *)Context + 6) == v60 )
                  *((_QWORD *)Context + 6) = 0LL;
                if ( *((_QWORD *)Context + 7) == v60 )
                  *((_QWORD *)Context + 7) = 0LL;
              }
            }
          }
          if ( v26 )
            NtfsReleaseVcb((__int64)Context, v61);
          if ( v25 == 259 || v25 == 871 )
            goto LABEL_245;
          if ( (v25 & 0x80000000) == 0 && (Context[3] & 4) != 0 )
          {
            Irp = (PIRP)*((_QWORD *)Context + 46);
            *((_QWORD *)Context + 46) = 0LL;
            Context[3] &= ~4u;
            Context[1] |= 0x400u;
            if ( NtfsStatusDebugFlags && v25 != 294 && v25 && v25 - 298 > 1 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v25, 0xF0D63u);
            NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v25, 0, 1);
            NtfsWalkDownTreeOnDisk(Context, v62, v23, 20LL, NtfsInheritStorageReserveId, &Irp);
          }
          if ( NtfsStatusDebugFlags )
          {
            v52 = (v25 & 0x80000000) != 0;
            if ( !v25 )
              goto LABEL_244;
            if ( v25 != 294
              && v25 - 298 > 1
              && v25 < 0xFFFFFFED
              && v25 != -1073741802
              && v25 != -1073741807
              && v25 + 2147483643 > 1
              && v25 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v25, 0xF0D6Du);
            }
          }
          v52 = (v25 & 0x80000000) != 0;
LABEL_244:
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v23, v25, v23 != 0LL, !v52);
LABEL_245:
          if ( !NtfsStatusDebugFlags
            || !v25
            || v25 == 294
            || v25 - 298 <= 1
            || v25 >= 0xFFFFFFED
            || v25 == -1073741608
            || v25 == -1073741802
            || v25 == -1073741807
            || v25 + 2147483643 <= 1
            || v25 == 259 )
          {
            return v25;
          }
          v55 = 986480;
LABEL_266:
          NtfsStatusTraceAndDebugInternal(0LL, v25, v55);
          return v25;
        }
        v59 = 1;
        v11 = v65;
      }
      v37 = Context + 3;
      goto LABEL_101;
    }
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v61 + 2160), 0) )
    {
      if ( *(_QWORD *)(v10 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 184) + 112LL)) )
        goto LABEL_101;
      *v37 |= v38;
      LOBYTE(v39) = 1;
      NtfsAcquireSharedVcb(Context, v61, v39);
    }
    v59 = 1;
LABEL_101:
    *v37 |= v38;
    v5 = v67;
    goto LABEL_22;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000120, 0xF0A93u);
    v2 = Irp;
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741536, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0A94u);
  return 3221225760LL;
}
