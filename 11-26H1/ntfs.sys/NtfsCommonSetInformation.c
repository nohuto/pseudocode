/*
 * XREFs of NtfsCommonSetInformation
 * Callers:
 *     NtfsCommonSetInformationCallout
 *     NtfsFsdSetInformation
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetDesiredStorageClassInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetSfioReservation
 *     NtfsSetShortNameInfo
 *     NtfsSetStorageReserveIdInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWriteUsnJournalChanges
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 */

__int64 __fastcall NtfsCommonSetInformation(char *Context, _IRP *a2)
{
  PIRP v2; // r10
  BOOLEAN AdvanceOnly; // r15
  char v5; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG Options; // edi
  PFILE_OBJECT FileObject; // rax
  unsigned __int64 FsContext; // r14
  __int64 FsContext2; // r12
  __int64 v11; // rbx
  __int64 v12; // r9
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // edx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  PIRP v22; // r13
  unsigned int valid; // eax
  unsigned int v24; // ebx
  char v25; // r15
  char *v26; // rdi
  int v27; // edx
  int v28; // eax
  ULONG v29; // ebx
  NTSTATUS v30; // eax
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // al
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  _DWORD *v36; // rbx
  int v37; // r15d
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  ULONGLONG UnbiasedInterruptTime; // r15
  unsigned int v40; // eax
  NTSTATUS v41; // ebx
  int v42; // eax
  int v43; // ebx
  BOOLEAN v44; // r12
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  _SECURITY_SUBJECT_CONTEXT *v48; // rax
  int v49; // edx
  bool v50; // sf
  __int64 v52; // rcx
  unsigned int v53; // r8d
  __int64 i; // rcx
  char *v55; // rdx
  __int64 v56; // rax
  char v57; // [rsp+40h] [rbp-88h]
  __int64 v58; // [rsp+48h] [rbp-80h]
  __int64 v59; // [rsp+50h] [rbp-78h]
  _FILE_OBJECT *v60; // [rsp+58h] [rbp-70h]
  unsigned int v61; // [rsp+60h] [rbp-68h]
  unsigned int v62; // [rsp+64h] [rbp-64h]
  __int64 v63; // [rsp+78h] [rbp-50h]
  PIRP Irp; // [rsp+D8h] [rbp+10h] BYREF
  BOOLEAN v65; // [rsp+E0h] [rbp+18h]
  char v66; // [rsp+E8h] [rbp+20h] BYREF

  Irp = a2;
  v2 = a2;
  v62 = 0;
  v57 = 0;
  v66 = 0;
  AdvanceOnly = 0;
  v65 = 0;
  v5 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  FileObject = CurrentStackLocation->FileObject;
  v60 = FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v63 = FsContext2;
    v11 = *(_QWORD *)(FsContext + 192);
    v59 = v11;
    v12 = *(_QWORD *)(FsContext + 184);
    v58 = v12;
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v13 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v14 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v14 = 5;
    }
  }
  else
  {
    v11 = 0LL;
    v59 = 0LL;
    FsContext2 = 0LL;
    v63 = 0LL;
    v12 = 0LL;
    v58 = 0LL;
    v14 = 1;
  }
  v61 = v14;
  if ( v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || v14 != 2 && Options == 39 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0A77u);
      v2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0A78u);
    }
    return v24;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 && Options != 44 && Options != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0xF0A7Fu);
      v2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741662, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0A80u);
    }
    return 3221225634LL;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0A87u);
      v2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0A88u);
    }
    return v24;
  }
  if ( !v2->Cancel )
  {
    if ( Options == 19 || Options == 20 )
    {
      if ( v14 == 3 )
      {
        v24 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0AA4u);
          v2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v24;
        }
        v53 = 985765;
        goto LABEL_266;
      }
    }
    else if ( Options == 40 )
    {
      if ( *(_WORD *)FsContext == 1796 )
      {
        v24 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0AB2u);
          v2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0AB3u);
        }
        return v24;
      }
    }
    else if ( Options == 44 && v14 != 2 )
    {
      v24 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xF0AC0u);
        v2 = Irp;
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0AC1u);
      }
      return v24;
    }
    if ( Options == 20 )
    {
      AdvanceOnly = CurrentStackLocation->Parameters.SetFile.AdvanceOnly;
      v65 = AdvanceOnly;
    }
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 8) & 0x10) != 0 && Options != 14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0190001, 0xF0AE3u);
      }
      NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 985827LL);
    }
    if ( Options != 20 )
    {
      switch ( Options )
      {
        case 4u:
        case 0xDu:
        case 0x13u:
        case 0x40u:
          if ( (*((_DWORD *)Context + 3) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveVcb((__int64)Context, v11, 1);
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)Context, v11, 1);
          }
          v57 = 1;
          break;
        case 0xAu:
        case 0xBu:
        case 0x28u:
        case 0x41u:
        case 0x48u:
          if ( (*((_DWORD *)Context + 3) & 0x20) == 0 )
          {
            PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         'FFtN');
            *((_QWORD *)Context + 26) = PoolWithTag;
            *((_DWORD *)Context + 3) |= 0x20u;
            SeCaptureSubjectContext(PoolWithTag);
          }
          if ( (*((_DWORD *)Context + 3) & 0x100) != 0 )
          {
            NtfsPurgeFileRecordCache((__int64)Context);
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 2160), Context[12] & 1) )
            {
              NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901607LL);
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v11 + 2160)) == 1 )
            {
              *(_QWORD *)(v59 + 2264) = UnbiasedInterruptTime;
              *(_QWORD *)(v59 + 2272) = KeQueryUnbiasedInterruptTime();
              v57 = 1;
              AdvanceOnly = v65;
              break;
            }
          }
          else
          {
            NtfsAcquireSharedVcbEx((__int64)Context, v11, 4 * (Context[12] & 1));
          }
          v57 = 1;
          AdvanceOnly = v65;
          break;
        case 0x47u:
          if ( (*((_DWORD *)Context + 3) & 0x20) == 0 )
          {
            v48 = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'FFtN');
            *((_QWORD *)Context + 26) = v48;
            *((_DWORD *)Context + 3) |= 0x20u;
            SeCaptureSubjectContext(v48);
            v2 = Irp;
          }
          if ( (*(_DWORD *)v2->AssociatedIrp.MasterIrp & 1) != 0 )
          {
            NtfsAcquireExclusiveVcb((__int64)Context, v11, 1);
            v57 = 1;
          }
          break;
        default:
          break;
      }
LABEL_22:
      if ( AdvanceOnly || Options == 4 )
      {
        v5 = 1;
      }
      v16 = *(_QWORD *)(FsContext + 16);
      if ( v5 )
      {
        if ( v16 )
        {
          NtfsAcquirePagingShared((__int64)Context, FsContext, 1u, 0LL);
          v66 = 1;
          FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
          if ( Context )
          {
            *((_QWORD *)Context + 8) = FsContext;
          }
        }
        v17 = v58;
        NtfsAcquireExclusiveFcb((__int64)Context, v58, FsContext, 0);
      }
      else if ( v16 && (v34 = Options - 10, (unsigned int)v34 <= 0x3E) )
      {
        v35 = 0x40C0000060000603LL;
        v17 = v58;
        if ( _bittest64(&v35, v34) )
        {
          *((_DWORD *)Context + 1) |= 0x10000u;
        }
      }
      else
      {
        v17 = v58;
      }
      if ( !v5 )
      {
        NtfsAcquireFcbWithPaging((__int64)Context, v17, FsContext, 0);
        if ( (*(_DWORD *)(FsContext + 512) & 0x40) != 0 || (*(_DWORD *)(v17 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000123, 0xF0BE6u);
          }
          NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 986086LL);
        }
      }
      v18 = *(_DWORD *)(FsContext + 512);
      if ( (*(_DWORD *)(v59 + 4) & 0x1000001) != 1 || (v18 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0xF0C07u);
        }
        NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 986119LL);
      }
      if ( (v18 & 0x4000000) != 0 && Options != 44 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0xF0C13u);
        }
        NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 986131LL);
      }
      if ( (v18 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0xF0C1Bu);
        }
        NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 986139LL);
      }
      if ( Options != 14 )
      {
        if ( AdvanceOnly )
        {
          goto LABEL_48;
        }
        if ( FsContext2 && *(_QWORD *)(FsContext2 + 80) )
        {
          v40 = TxfSetupTransactionContextFromCcb((__int64)Context, (__int64)v60, 1, 0, 0LL);
          v41 = v40;
          if ( v40 )
          {
            if ( NtfsStatusDebugFlags
              && (((v40 - 294) & 0xFFFFFFFA) != 0 || v40 == 295)
              && v40 < 0xFFFFFFED
              && v40 != -1073741608
              && v40 != -1073741802
              && v40 != -1073741807
              && v40 + 2147483643 > 1
              && v40 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v40, 0xF0C38u);
            }
            ExRaiseStatus(v41);
          }
        }
        else
        {
          SectionObjectPointer = v60->SectionObjectPointer;
          if ( SectionObjectPointer
            && SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0190003, 0xF0C3Du);
            }
            ExRaiseStatus(STATUS_TRANSACTION_NOT_ACTIVE);
          }
          if ( *(_QWORD *)(FsContext + 528) )
          {
            TxfSetupTransactionContextFromFcb((__int64)Context, v17, FsContext, (__int64)(Context + 400));
          }
        }
      }
      if ( !AdvanceOnly )
      {
        v20 = Options - 10;
        if ( (unsigned int)v20 <= 0x37 && (v21 = 0x80000060000601LL, _bittest64(&v21, v20)) )
        {
          v22 = Irp;
        }
        else
        {
          v22 = Irp;
          if ( (Options != 13 || !Irp->AssociatedIrp.MasterIrp->Type)
            && (Options != 64 || (*(_DWORD *)Irp->AssociatedIrp.MasterIrp & 1) == 0) )
          {
            goto LABEL_49;
          }
        }
        v28 = *(_DWORD *)(FsContext + 256);
        if ( (v28 == 128 && *(_WORD *)FsContext == 1797
           || v28 == 160
           && *(_WORD *)(FsContext + 264) == 8
           && **(_QWORD **)(FsContext + 272) == 0x30003300490024LL
           && (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u)
          && (*(_DWORD *)(v58 + 4) & 4) == 0 )
        {
          v29 = 0;
          if ( HIBYTE(IoGetTopLevelIrp()->Type)
            && !LOBYTE(IoGetTopLevelIrp()->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[2].Flink) )
          {
            v29 = ((__int64)IoGetTopLevelIrp()->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[7].Flink[11].Blink[1].Flink & 0x100) != 0;
          }
          v30 = FsRtlCheckOplockEx(
                  (POPLOCK)(FsContext + 88),
                  v22,
                  v29,
                  Context,
                  NtfsSetInformationOplockComplete,
                  NtfsSetInformationOplockPrePostIrp);
          v24 = v30;
          if ( v30 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v30 < 0xFFFFFFED
              && v30 != STATUS_MORE_PROCESSING_REQUIRED
              && v30 != STATUS_END_OF_FILE
              && (unsigned int)(v30 + 2147483643) > 1
              && v30 != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v30, 0xF0C84u);
              v25 = v57;
              goto LABEL_235;
            }
          }
          else
          {
            if ( v30 != STATUS_PENDING )
            {
              if ( NtfsStatusDebugFlags
                && v30
                && v30 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                && (unsigned int)(v30 - 298) > 1 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v30, 0xF0C94u);
              }
              v62 = v24;
              if ( v61 == 2 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)FsContext == 1797
                  && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
                {
                  if ( !*(_DWORD *)(FsContext + 452) )
                  {
                    v31 = *(_QWORD *)(FsContext + 584);
                    if ( !v31 || !*(_BYTE *)(v31 + 16) )
                    {
                      v32 = *(_QWORD *)(FsContext + 192);
                      if ( (*(_DWORD *)(v32 + 4) & 0x2000000) == 0
                        && (*(_DWORD *)(FsContext + 512) & 0x4000000) == 0
                        && !*(_QWORD *)(FsContext + 528)
                        && !*(_QWORD *)(v32 + 40) )
                      {
                        *(_BYTE *)(FsContext + 5) = 1;
                        goto LABEL_49;
                      }
                    }
                  }
                  v33 = 2;
                }
                else
                {
                  v33 = 0;
                }
                *(_BYTE *)(FsContext + 5) = v33;
                goto LABEL_49;
              }
              goto LABEL_49;
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0C8Au);
            }
            v24 = 871;
          }
          v25 = v57;
          goto LABEL_235;
        }
LABEL_49:
        if ( Options == 4 )
        {
          valid = NtfsSetBasicInfo((__int64)Context, (__int64)v60, (__int64)v22, FsContext, FsContext2);
LABEL_51:
          v24 = valid;
        }
        else
        {
          if ( Options == 20 )
          {
            v25 = v57;
            v24 = NtfsSetEndOfFileInfo(
                    (__int64)Context,
                    v60,
                    v22,
                    FsContext,
                    (unsigned int *)FsContext2,
                    v57,
                    (__int64)&v66);
LABEL_53:
            if ( !v24 && v62 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v45 = v62 - 259;
                if ( (unsigned int)v45 > 0x28 || (v46 = 0x18800000001LL, !_bittest64(&v46, v45)) )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v62, 0xF0D1Au);
                }
              }
              v24 = v62;
            }
            if ( v24 != 259 )
            {
              v26 = (char *)*((_QWORD *)Context + 18);
              if ( Context != v26 && Context[32] == 3 )
              {
                v26 = Context;
              }
              v27 = *((_DWORD *)v26 + 6);
              if ( v27 < 0 )
              {
                NtfsRaiseStatusInternal((__int64)Context, v27, 0, 0, 0LL);
              }
              if ( (v24 & 0x80000000) != 0 && *((_DWORD *)v26 + 7) )
              {
                NtfsRaiseStatusInternal((__int64)Context, v24, 0, 0, 0LL);
              }
              if ( *((_DWORD *)Context + 64) || *((_DWORD *)Context + 65) )
              {
                NtfsWriteUsnJournalChanges((__int64)Context);
                NtfsCommitCurrentTransaction((__int64)Context);
                v49 = *((_DWORD *)v26 + 6);
                if ( v49 < 0 )
                {
                  NtfsRaiseStatusInternal((__int64)Context, v49, 0, 0, 0LL);
                }
              }
            }
            goto LABEL_235;
          }
          switch ( Options )
          {
            case 0xAu:
            case 0x41u:
              valid = NtfsSetRenameInfo((__int64)Context, (__int64)v60, v22, v59, FsContext, FsContext2);
              goto LABEL_51;
            case 0xBu:
            case 0x48u:
              valid = NtfsSetLinkInfo((__int64)Context, v22, v59, FsContext, FsContext2);
              goto LABEL_51;
            case 0xDu:
            case 0x40u:
              valid = NtfsSetDispositionInfo((__int64)Context, v60, (__int64)v22, FsContext, FsContext2);
              goto LABEL_51;
            case 0xEu:
              v47 = *(_QWORD *)v22->AssociatedIrp.MasterIrp;
              if ( v47 < 0 )
              {
                v24 = -1073741811;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3CB5u);
                }
              }
              else
              {
                v60->CurrentByteOffset.QuadPart = v47;
                v24 = 0;
              }
              break;
            case 0x13u:
              valid = NtfsSetAllocationInfo(
                        (__int64)Context,
                        v60,
                        (__int64)v22,
                        FsContext,
                        (unsigned int *)FsContext2,
                        0LL);
              goto LABEL_51;
            case 0x27u:
              valid = NtfsSetValidDataLengthInfo((__int64)Context, (__int64)v22, FsContext, FsContext2);
              goto LABEL_51;
            case 0x28u:
              valid = NtfsSetShortNameInfo((__int64)Context, (__int64)v60, v22, v59, FsContext, FsContext2);
              goto LABEL_51;
            case 0x2Cu:
              valid = NtfsSetSfioReservation((__int64)Context, v22, v60, v59, FsContext, FsContext2);
              goto LABEL_51;
            case 0x43u:
              valid = NtfsSetDesiredStorageClassInfo((__int64)Context, (__int64)v22, v58);
              goto LABEL_51;
            case 0x47u:
              valid = NtfsSetCaseSensitiveInfo(
                        (__int64)Context,
                        (_DWORD *)0x140000000LL,
                        (__int64)v22,
                        FsContext,
                        FsContext2);
              goto LABEL_51;
            case 0x4Au:
              valid = NtfsSetStorageReserveIdInfo((__int64)Context, (__int64)v22, v58, FsContext2);
              goto LABEL_51;
            case 0x4Cu:
              valid = NtfsSetKnownFolderInfo((__int64)Context, 0x140000000LL, (__int64)v22, FsContext, FsContext2);
              goto LABEL_51;
            default:
              v24 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0D0Du);
              }
              break;
          }
        }
        v25 = v57;
        goto LABEL_53;
      }
LABEL_48:
      v22 = Irp;
      goto LABEL_49;
    }
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
    {
      goto LABEL_22;
    }
    v36 = Context + 12;
    v37 = *((_DWORD *)Context + 3) & 1;
    *((_DWORD *)Context + 3) &= ~1u;
    if ( v65 )
    {
      if ( (*(_DWORD *)(v12 + 184) & 8) != 0
        || *(_QWORD *)(FsContext + 32) != *(_QWORD *)(v12 + 168) && (*(_DWORD *)(FsContext + 200) & 0x10) != 0
        || *(_BYTE *)(FsContext + 460)
        && !*(_DWORD *)(FsContext + 208)
        && *(_QWORD *)(FsContext + 464) >= *(_QWORD *)(FsContext + 40)
        && ((*(_DWORD *)(v12 + 184) & 0x40000000) != 0
         || (*(_DWORD *)(FsContext + 200) & 0x10) != 0 && *(_QWORD *)(FsContext + 472) != *(_QWORD *)(v12 + 160)) )
      {
        if ( (*((_DWORD *)Context + 3) & 1) != 0 )
        {
          v42 = 4;
          v43 = 0;
        }
        else
        {
          v42 = 0;
          v43 = 2;
        }
        if ( v43 )
        {
          v44 = 0;
        }
        else if ( v42 )
        {
          v44 = 1;
        }
        else
        {
          v44 = (*((_DWORD *)Context + 3) & 1) != 0;
        }
        NtfsPurgeFileRecordCache((__int64)Context);
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v59 + 2160), v44) )
        {
          if ( !v43 )
          {
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901753LL);
          }
          *((_DWORD *)Context + 3) |= v37;
          v24 = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0B25u);
          }
          v22 = Irp;
          v25 = 0;
LABEL_235:
          if ( v66 )
          {
            if ( Context && *((_DWORD *)Context + 7) )
            {
              for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
              {
                v55 = &Context[8 * i];
                v56 = *((_QWORD *)v55 + 6);
                if ( !v56 || v56 == v58 )
                {
                  *((_QWORD *)v55 + 6) = v58;
                  break;
                }
              }
            }
            else
            {
              if ( *(_WORD *)v58 == 1794 )
              {
                v52 = v58;
              }
              else
              {
                v52 = *(_QWORD *)(v58 + 184);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
              if ( Context )
              {
                if ( *((_QWORD *)Context + 6) == v58 )
                {
                  *((_QWORD *)Context + 6) = 0LL;
                }
                if ( *((_QWORD *)Context + 7) == v58 )
                {
                  *((_QWORD *)Context + 7) = 0LL;
                }
              }
            }
          }
          if ( v25 )
          {
            NtfsReleaseVcb((__int64)Context, v59);
          }
          if ( v24 == 259 || v24 == 871 )
          {
            goto LABEL_245;
          }
          if ( (v24 & 0x80000000) == 0 && (*((_DWORD *)Context + 3) & 4) != 0 )
          {
            Irp = (PIRP)*((_QWORD *)Context + 46);
            *((_QWORD *)Context + 46) = 0LL;
            *((_DWORD *)Context + 3) &= ~4u;
            *((_DWORD *)Context + 1) |= 0x400u;
            if ( NtfsStatusDebugFlags && v24 != 294 && v24 && v24 - 298 > 1 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v24, 0xF0D63u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, v24, 0, 1);
            NtfsWalkDownTreeOnDisk(
              (__int64)Context,
              v60,
              (__int64)v22,
              20LL,
              (__int64)NtfsInheritStorageReserveId,
              &Irp);
          }
          if ( NtfsStatusDebugFlags )
          {
            v50 = (v24 & 0x80000000) != 0;
            if ( !v24 )
            {
              goto LABEL_244;
            }
            if ( v24 != 294
              && v24 - 298 > 1
              && v24 < 0xFFFFFFED
              && v24 != -1073741802
              && v24 != -1073741807
              && v24 + 2147483643 > 1
              && v24 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v24, 0xF0D6Du);
            }
          }
          v50 = (v24 & 0x80000000) != 0;
LABEL_244:
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v22, v24, v22 != 0LL, !v50);
LABEL_245:
          if ( !NtfsStatusDebugFlags
            || !v24
            || v24 == 294
            || v24 - 298 <= 1
            || v24 >= 0xFFFFFFED
            || v24 == -1073741608
            || v24 == -1073741802
            || v24 == -1073741807
            || v24 + 2147483643 <= 1
            || v24 == 259 )
          {
            return v24;
          }
          v53 = 986480;
LABEL_266:
          NtfsStatusTraceAndDebugInternal(0LL, v24, v53);
          return v24;
        }
        v57 = 1;
        FsContext2 = v63;
      }
      v36 = Context + 12;
      goto LABEL_101;
    }
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v59 + 2160), 0) )
    {
      if ( *(_QWORD *)(FsContext + 16)
        && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(FsContext + 184) + 112LL)) )
      {
        goto LABEL_101;
      }
      *v36 |= v37;
      NtfsAcquireSharedVcb((__int64)Context, v59, 1);
    }
    v57 = 1;
LABEL_101:
    *v36 |= v37;
    AdvanceOnly = v65;
    goto LABEL_22;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000120, 0xF0A93u);
    v2 = Irp;
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741536, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0A94u);
  }
  return 3221225760LL;
}
