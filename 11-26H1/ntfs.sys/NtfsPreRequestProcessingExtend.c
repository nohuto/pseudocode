/*
 * XREFs of NtfsPreRequestProcessingExtend
 * Callers:
 *     NtfsCreateUsnJournal
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfActOnFile
 *     TxfShutdownVolumeNoRaise
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCreateFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsLogEvent
 *     NtfsPerformVerify
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWalkDownTreeOnDisk
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTransaction
 *     TxfGetTransactionRequest
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSurpriseShutdownVolume
 *     TxfTransMgrSearchAddTrans
 *     TxfTryAbortTransaction
 */

void __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  char v4; // r15
  int TransactionRequest; // r14d
  __int64 v6; // rax
  _IRP *v7; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r13
  int v12; // eax
  _IRP *v13; // rcx
  __int64 v14; // rdi
  _DWORD *v15; // r12
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  PVOID *v22; // rcx
  void *v23; // rcx
  NTSTATUS v24; // eax
  signed int v25; // eax
  int v26; // edx
  int v27; // edi
  _WORD *v28; // rdi
  char v29; // r12
  __int64 v30; // rax
  __int64 *v31; // r12
  __int64 *v32; // rcx
  __int64 **v33; // rax
  int v34; // eax
  int v35; // eax
  __int64 v36; // r12
  _QWORD *NextChildScb; // rdi
  _QWORD *v38; // r12
  int v39; // eax
  PRKEVENT v40; // r14
  _IO_STACK_LOCATION *v41; // r12
  PRKEVENT v42; // r12
  NTSTATUS v43; // eax
  __int64 *v44; // rdi
  __int64 *v45; // rcx
  __int64 **v46; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  char v48; // [rsp+41h] [rbp-97h]
  char v49; // [rsp+42h] [rbp-96h]
  __int64 v50; // [rsp+50h] [rbp-88h] BYREF
  PRKEVENT Event; // [rsp+58h] [rbp-80h]
  PIRP Irp; // [rsp+60h] [rbp-78h]
  __int64 v53; // [rsp+68h] [rbp-70h]
  _DWORD *v54; // [rsp+70h] [rbp-68h]
  _QWORD *v55; // [rsp+78h] [rbp-60h]
  int v56; // [rsp+80h] [rbp-58h]
  _IO_STACK_LOCATION *v57; // [rsp+88h] [rbp-50h]
  __int64 v58[9]; // [rsp+90h] [rbp-48h] BYREF
  __int64 Flags; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v60; // [rsp+F0h] [rbp+18h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+20h] BYREF

  v4 = 0;
  TransactionRequest = 0;
  v6 = *(_QWORD *)(a1 + 16);
  if ( (v6 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_QWORD *)(a1 + 16) &= ~0x8000000uLL;
    v6 = *(_QWORD *)(a1 + 16);
  }
  if ( (a2 == -1073741740 || a2 == -1073741608)
    && (v6 & 0x20000) != 0
    && a1 == *(_QWORD *)(a1 + 144)
    && LOBYTE(IoGetTopLevelIrp()->Type) )
  {
    *(_QWORD *)(a1 + 16) &= ~0x20000uLL;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 104), 0);
  }
  v7 = *(_IRP **)(a1 + 112);
  if ( v7 )
  {
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    v9 = *(_DWORD *)(a1 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v9 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v7);
    }
    if ( (*(_DWORD *)(a1 + 12) & 4) != 0 && CurrentStackLocation->MajorFunction == 6 )
    {
      v60 = *(_QWORD *)(a1 + 368);
      *(_QWORD *)(a1 + 368) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      v25 = NtfsWalkDownTreeOnDisk(
              a1,
              CurrentStackLocation->FileObject,
              v7,
              20LL,
              (__int64)NtfsInheritStorageReserveId,
              &v60);
      TransactionRequest = v25;
      if ( v25 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v25 < 0xFFFFFFED
          && v25 != -1073741802
          && v25 != -1073741807
          && (unsigned int)(v25 + 2147483643) > 1
          && v25 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v25, 0x190FD1u);
        }
        NtfsRaiseStatusInternal(a1, TransactionRequest, 0, 0, 1642449LL);
      }
    }
  }
  v10 = *(_QWORD *)(a1 + 440);
  if ( !v10 )
  {
    v10 = a1 + 440;
  }
LABEL_11:
  while ( 2 )
  {
    if ( v10 != a1 + 440 )
    {
      v11 = v10 - 56;
      v58[0] = v10 - 56;
      if ( (*(_BYTE *)(v10 - 56 + 16) & 0xF) != 5 )
      {
        v10 = *(_QWORD *)v10;
        continue;
      }
      while ( 1 )
      {
        if ( v4 )
        {
          goto LABEL_40;
        }
        v10 = *(unsigned int *)(v11 + 16);
        if ( (v10 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(v11 + 16) &= ~0x100u;
          v10 = *(unsigned int *)(v11 + 16);
        }
        if ( (v10 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(v11 + 16) &= ~0x2000u;
          v10 = *(unsigned int *)(v11 + 16);
        }
        if ( (v10 & 0x8000) != 0 )
        {
          v21 = TxfActOnAllDirtyFilesInRm(a1, *(_QWORD *)(v11 + 32), 2, (CLFS_LSN *)(v11 + 40), 0LL, 0LL);
          TransactionRequest = v21;
          if ( v21 )
          {
            if ( v21 == -30 )
            {
              *(_DWORD *)(v11 + 16) |= 0x200u;
              TransactionRequest = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 436) |= 0x200000u;
          }
          *(_DWORD *)(v11 + 16) &= ~0x8000u;
          v10 = *(unsigned int *)(v11 + 16);
        }
        if ( (v10 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v11 + 32) + 132LL), 4, 4) == 2 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 24LL) + 448LL), Executive, 0, 0, 0LL);
          }
          *(_DWORD *)(a1 + 436) |= 0x100u;
          *(_DWORD *)(v11 + 16) &= ~0x200u;
          v10 = *(unsigned int *)(v11 + 16);
          v26 = *(_DWORD *)(*(_QWORD *)(v11 + 32) + 488LL);
          if ( v26 < 0 )
          {
            LODWORD(Flags) = *(_DWORD *)(*(_QWORD *)(v11 + 32) + 488LL);
            NtfsLogEvent(a1, &Flags, 4u, 0, -1073479545, v26);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190019, 0x19109Au);
            }
            TransactionRequest = -1072103399;
            v4 = 1;
            goto LABEL_40;
          }
        }
        if ( (v10 & 0x400) != 0 )
        {
          *(_DWORD *)(v11 + 16) = v10 & 0xFFFFFBFF;
          v27 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(*(_QWORD *)(v11 + 24) + 208LL), *(_QWORD *)(v11 + 24), 0, 0);
          if ( (v27 & 0x200) == 0 )
          {
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          }
          TransactionRequest = 0;
        }
        v12 = *(_DWORD *)(v11 + 16);
        if ( (v12 & 0x10000) != 0 )
        {
          v13 = *(_IRP **)(v11 + 40);
          Object = v13;
          Irp = v13;
          v53 = *(_QWORD *)(v11 + 32);
          v14 = v53;
          v50 = 0LL;
          v15 = 0LL;
          v54 = 0LL;
          v48 = 0;
          *(_DWORD *)(v11 + 16) = v12 & 0xFFFEFFFF;
          *(_QWORD *)(v11 + 40) = 0LL;
          *(_QWORD *)(v11 + 32) = 0LL;
          TransactionRequest = TxfTransMgrSearchAddTrans(v14, 0LL, (_KTRANSACTION *)v13, 50, 0LL, &v50);
          v16 = v50;
          if ( v50 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v50 + 24) + 80LL), 1u);
            v48 = 1;
            v15 = TxfSearchAddTxfFcbCleanupList(a1, v50, 3, 0, 1);
            v54 = v15;
            v15[4] |= 0x200u;
            v16 = v50;
          }
          if ( v16 )
          {
            if ( v48 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
            }
            if ( !v15 )
            {
              TxfDereferenceTransaction(&v50, 1);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 48));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 64), 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb((char *)v14);
          }
          ObfDereferenceObject(Object);
          if ( TransactionRequest == 29 )
          {
            goto LABEL_39;
          }
          if ( TransactionRequest )
          {
            v4 = 1;
            goto LABEL_40;
          }
        }
        v17 = *(_DWORD *)(v11 + 16);
        if ( (v17 & 0x20000) != 0 )
        {
          Object = *(PVOID *)(v11 + 24);
          v22 = (PVOID *)Object;
          *(_DWORD *)(v11 + 16) = v17 & 0xFFFDFFFF;
          KeWaitForSingleObject(v22[49], Executive, 0, 0, 0LL);
          *(_QWORD *)(v11 + 24) = 0LL;
          TxfDereferenceTransaction((__int64 *)&Object, 0);
          TransactionRequest = 0;
        }
        v18 = *(_DWORD *)(v11 + 16);
        if ( (v18 & 0x1800) != 0 )
        {
          v49 = 0;
          Object = *(PVOID *)(v11 + 24);
          v28 = Object;
          LODWORD(v60) = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Object + 3) + 80LL), 1u);
          v29 = 1;
          TransactionRequest = TxfGetTransactionRequest((__int64)v28, 0, 1);
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v34 = *(_DWORD *)(v11 + 16);
            if ( TransactionRequest == 29 )
            {
              v35 = v34 | 0x100;
            }
            else
            {
              v35 = v34 | 0x400;
            }
            *(_DWORD *)(v11 + 16) = v35;
            --v28[4];
            --*((_DWORD *)v28 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
            *(_QWORD *)(a1 + 400) = v28;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), 1);
            v49 = 1;
            LODWORD(Timeout) = 66;
            v30 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 104), 0LL, *(_QWORD *)(v11 + 40), Timeout, &v60);
            TxfPrepareFileForTxfLogging(
              a1,
              *(PERESOURCE *)(a1 + 400),
              v30,
              0LL,
              0LL,
              (*(_DWORD *)(v11 + 16) & 0x1000) != 0,
              (*(_DWORD *)(v11 + 16) & 0x1000) == 0,
              0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v31 = (__int64 *)(v11 + 56);
            v32 = *(__int64 **)(v11 + 56);
            v33 = *(__int64 ***)(v11 + 64);
            if ( v32[1] != v11 + 56
              || *v33 != v31
              || (*v33 = v32,
                  v32[1] = (__int64)v33,
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1),
                  v10 = *(_QWORD *)(a1 + 440),
                  *(_QWORD *)(v10 + 8) != a1 + 440) )
            {
              __fastfail(3u);
            }
            *v31 = v10;
            *(_QWORD *)(v11 + 64) = a1 + 440;
            *(_QWORD *)(v10 + 8) = v31;
            *(_QWORD *)(a1 + 440) = v31;
            v29 = 0;
          }
          if ( v29 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
          }
          if ( v49 )
          {
            NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
          }
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            goto LABEL_39;
          }
          v18 = *(_DWORD *)(v11 + 16) & 0xFFFFE7FF;
          *(_DWORD *)(v11 + 16) = v18;
          TransactionRequest = 0;
        }
        if ( (v18 & 0x4000) != 0 )
        {
          *(_DWORD *)(v11 + 16) = v18 & 0xFFFFBFFF;
          v23 = *(void **)(v11 + 40);
          if ( *(_BYTE *)(v11 + 48) )
          {
            v24 = FsRtlCancellableWaitForSingleObject(v23, 0LL, *(PIRP *)(a1 + 112));
            TransactionRequest = v24;
            if ( v24 == STATUS_CANCELLED || v24 == STATUS_THREAD_IS_TERMINATING )
            {
              v4 = 1;
              if ( NtfsStatusDebugFlags && (unsigned int)(v24 - 298) > 1 && (unsigned int)(v24 + 2147483643) > 1 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v24, 0x19122Cu);
              }
              goto LABEL_40;
            }
          }
          else
          {
            KeWaitForSingleObject(v23, Executive, 0, 0, 0LL);
          }
        }
        v19 = *(_DWORD *)(v11 + 16);
        if ( (v19 & 0x80000) == 0 )
        {
          goto LABEL_47;
        }
        LODWORD(Flags) = 0;
        LODWORD(Object) = 0;
        *(_DWORD *)(v11 + 16) = v19 & 0xFFF7FFFF;
        Irp = *(PIRP *)(a1 + 112);
        v57 = Irp->Tail.Overlay.CurrentStackLocation;
        Event = (PRKEVENT)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'NFtN');
        KeInitializeEvent(Event, NotificationEvent, 0);
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), 1);
        LODWORD(Timeout) = 66;
        v36 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 104), 0LL, *(_QWORD *)(v11 + 40), Timeout, &Object);
        v53 = v36;
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
        NextChildScb = NtfsGetNextChildScb(v36, 0LL, 1);
        while ( 1 )
        {
          if ( !NextChildScb )
          {
LABEL_129:
            v42 = Event;
            goto LABEL_130;
          }
          if ( (v38 = NtfsGetNextChildScb(v36, (__int64)NextChildScb, 1), v55 = v38, !*(_BYTE *)(v11 + 48))
            && ((v39 = *((_DWORD *)NextChildScb + 64), v39 == 128) && *(_WORD *)NextChildScb == 1797
             || v39 == 160
             && *((_WORD *)NextChildScb + 132) == 8
             && *(_QWORD *)NextChildScb[34] == 0x30003300490024LL
             && (*(_WORD *)NextChildScb == 1796 || *(_WORD *)NextChildScb == 1795))
            || *(_WORD *)NextChildScb == 1796
            || *(_WORD *)NextChildScb == 1795 )
          {
            if ( FsRtlCurrentOplock((POPLOCK)NextChildScb + 11) )
            {
              break;
            }
          }
LABEL_125:
          if ( TransactionRequest )
          {
            goto LABEL_129;
          }
          if ( !v38 )
          {
            v38 = NtfsGetNextChildScb(v53, (__int64)NextChildScb, 1);
            v55 = v38;
          }
          NextChildScb = v38;
          v36 = v53;
        }
        _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 53);
        NtfsReleaseFcbEx(a1, NextChildScb[23], 0);
        v40 = Event;
        KeClearEvent(Event);
        v41 = v57;
        if ( !v57->MajorFunction && (v57->Parameters.Create.Options & 0x100) != 0 )
        {
          LODWORD(Flags) = Flags | 1;
          v56 = Flags;
        }
        TransactionRequest = FsRtlOplockBreakToNoneEx(
                               (POPLOCK)NextChildScb + 11,
                               Irp,
                               Flags,
                               v40,
                               (POPLOCK_WAIT_COMPLETE_ROUTINE)TxfOplockCompletion,
                               0LL);
        if ( TransactionRequest != 259 )
        {
          break;
        }
        v41->Control &= ~1u;
        v42 = Event;
        v43 = FsRtlCancellableWaitForSingleObject(Event, 0LL, Irp);
        TransactionRequest = v43;
        if ( v43 != STATUS_CANCELLED && v43 != STATUS_THREAD_IS_TERMINATING )
        {
          break;
        }
        v4 = 1;
        if ( NtfsStatusDebugFlags && (unsigned int)(v43 - 298) > 1 && (unsigned int)(v43 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v43, 0x1912BAu);
        }
        IoCancelIrp(Irp);
LABEL_130:
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v44 = (__int64 *)(v11 + 56);
        v45 = *(__int64 **)(v11 + 56);
        v46 = *(__int64 ***)(v11 + 64);
        if ( v45[1] != v11 + 56
          || *v46 != v44
          || (*v46 = v45,
              v45[1] = (__int64)v46,
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1),
              v10 = *(_QWORD *)(a1 + 440),
              *(_QWORD *)(v10 + 8) != a1 + 440) )
        {
          __fastfail(3u);
        }
        *v44 = v10;
        *(_QWORD *)(v11 + 64) = a1 + 440;
        *(_QWORD *)(v10 + 8) = v44;
        *(_QWORD *)(a1 + 440) = v44;
        if ( v42 )
        {
          ExFreePoolWithTag(v42, 0);
        }
LABEL_47:
        v20 = *(_DWORD *)(v11 + 16);
        if ( (v20 & 0x100000) != 0 )
        {
          *(_DWORD *)(v11 + 16) = v20 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 104));
          TransactionRequest = 0;
        }
LABEL_39:
        if ( (*(_DWORD *)(v11 + 16) & 0xFFFFFF00) == 0 )
        {
LABEL_40:
          TxfRemoveTxfFcbCleanupStruct(v10, v58, v4);
          v10 = *(_QWORD *)(a1 + 440);
          goto LABEL_11;
        }
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)NextChildScb, 0);
      _InterlockedDecrement((volatile signed __int32 *)NextChildScb + 53);
      v38 = 0LL;
      v55 = 0LL;
      goto LABEL_125;
    }
    break;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)TransactionRequest < 0xFFFFFFED
      && TransactionRequest != -1073741802
      && TransactionRequest != -1073741807
      && (unsigned int)(TransactionRequest + 2147483643) > 1
      && TransactionRequest != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, TransactionRequest, 0x191324u);
    }
    ExRaiseStatus(TransactionRequest);
  }
}
