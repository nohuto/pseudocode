/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x140019110
 * Callers:
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     TxfGetTransactionRequest @ 0x1400322DC (TxfGetTransactionRequest.c)
 *     TxfSurpriseShutdownVolume @ 0x14005358C (TxfSurpriseShutdownVolume.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CCFB4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     TxfTryAbortTransaction @ 0x1400FD624 (TxfTryAbortTransaction.c)
 *     NtfsPerformVerify @ 0x1401167B4 (NtfsPerformVerify.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsWalkDownTreeOnDisk @ 0x140235FDC (NtfsWalkDownTreeOnDisk.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  unsigned __int8 v4; // r15
  NTSTATUS TransactionRequest; // r14d
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  _QWORD *v10; // rcx
  _QWORD *v11; // r13
  int v12; // eax
  void *v13; // rcx
  volatile signed __int32 *v14; // rdi
  __int64 v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  int v21; // eax
  NTSTATUS v22; // eax
  PVOID *v23; // rcx
  void *v24; // rcx
  NTSTATUS v25; // eax
  int v26; // edx
  int v27; // edi
  _WORD *v28; // rdi
  char v29; // r12
  _QWORD *v30; // r12
  __int64 v31; // rcx
  _QWORD *v32; // rax
  int v33; // eax
  int v34; // eax
  __int64 v35; // r8
  __int64 Fcb; // r12
  __int64 NextChildScb; // rdi
  __int64 v38; // r12
  int v39; // eax
  PRKEVENT v40; // r14
  __int64 v41; // r12
  PRKEVENT v42; // r12
  NTSTATUS v43; // eax
  _QWORD *v44; // rdi
  __int64 v45; // rcx
  _QWORD *v46; // rax
  char v47; // [rsp+41h] [rbp-97h]
  char v48; // [rsp+42h] [rbp-96h]
  __int64 v49; // [rsp+50h] [rbp-88h] BYREF
  PRKEVENT Event; // [rsp+58h] [rbp-80h]
  PIRP Irp; // [rsp+60h] [rbp-78h]
  volatile signed __int32 *v52; // [rsp+68h] [rbp-70h]
  __int64 v53; // [rsp+70h] [rbp-68h]
  __int64 v54; // [rsp+78h] [rbp-60h]
  ULONG v55; // [rsp+80h] [rbp-58h]
  __int64 v56; // [rsp+88h] [rbp-50h]
  _QWORD *v57; // [rsp+90h] [rbp-48h] BYREF
  ULONG Flags; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v59; // [rsp+F0h] [rbp+18h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+20h] BYREF

  v4 = 0;
  TransactionRequest = 0;
  result = *(_QWORD *)(a1 + 16);
  if ( (result & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_QWORD *)(a1 + 16) &= ~0x8000000uLL;
    result = *(_QWORD *)(a1 + 16);
  }
  if ( (a2 == -1073741740 || a2 == -1073741608) && (result & 0x20000) != 0 && a1 == *(_QWORD *)(a1 + 144) )
  {
    result = (__int64)IoGetTopLevelIrp();
    if ( *(_BYTE *)result )
    {
      *(_QWORD *)(a1 + 16) &= ~0x20000uLL;
      result = NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 104), 0LL);
    }
  }
  v7 = *(_QWORD *)(a1 + 112);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 184);
    v9 = *(_DWORD *)(a1 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      *(_DWORD *)(a1 + 4) = v9 & 0xFFDFFFFF;
      NtfsPerformVerify(a1, v7);
    }
    result = *(unsigned int *)(a1 + 12);
    if ( (result & 4) != 0 && *(_BYTE *)v8 == 6 )
    {
      v59 = *(_QWORD *)(a1 + 368);
      *(_QWORD *)(a1 + 368) = 0LL;
      *(_DWORD *)(a1 + 12) &= ~4u;
      result = NtfsWalkDownTreeOnDisk(a1, *(_QWORD *)(v8 + 48), v7, 20LL, NtfsInheritStorageReserveId, &v59);
      TransactionRequest = result;
      if ( (int)result < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)result < 0xFFFFFFED
          && (_DWORD)result != -1073741802
          && (_DWORD)result != -1073741807
          && (unsigned int)(result + 2147483643) > 1
          && (_DWORD)result != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, result, 0x190FD1u);
        }
        NtfsRaiseStatusInternal(a1, (unsigned int)TransactionRequest, 0LL, 0LL, 1642449LL);
      }
    }
  }
  v10 = *(_QWORD **)(a1 + 440);
  if ( !v10 )
    v10 = (_QWORD *)(a1 + 440);
LABEL_11:
  while ( 2 )
  {
    if ( v10 != (_QWORD *)(a1 + 440) )
    {
      v11 = v10 - 7;
      v57 = v10 - 7;
      result = *(_DWORD *)(v10 - 5) & 0xF;
      if ( (*(_BYTE *)(v10 - 5) & 0xF) != 5 )
      {
        v10 = (_QWORD *)*v10;
        continue;
      }
      while ( 1 )
      {
        if ( v4 )
          goto LABEL_40;
        v10 = (_QWORD *)*((unsigned int *)v11 + 4);
        if ( ((unsigned __int16)v10 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *((_DWORD *)v11 + 4) &= ~0x100u;
          v10 = (_QWORD *)*((unsigned int *)v11 + 4);
        }
        if ( ((unsigned __int16)v10 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *((_DWORD *)v11 + 4) &= ~0x2000u;
          v10 = (_QWORD *)*((unsigned int *)v11 + 4);
        }
        if ( ((unsigned __int16)v10 & 0x8000) != 0 )
        {
          v22 = TxfActOnAllDirtyFilesInRm(a1, v11[4], 0LL, 0LL);
          TransactionRequest = v22;
          if ( v22 )
          {
            if ( v22 == -30 )
            {
              *((_DWORD *)v11 + 4) |= 0x200u;
              TransactionRequest = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 436) |= 0x200000u;
          }
          *((_DWORD *)v11 + 4) &= ~0x8000u;
          v10 = (_QWORD *)*((unsigned int *)v11 + 4);
        }
        if ( ((unsigned __int16)v10 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v11[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(a1 + 436) |= 0x100u;
          *((_DWORD *)v11 + 4) &= ~0x200u;
          v10 = (_QWORD *)*((unsigned int *)v11 + 4);
          v26 = *(_DWORD *)(v11[4] + 488LL);
          if ( v26 < 0 )
          {
            Flags = *(_DWORD *)(v11[4] + 488LL);
            NtfsLogEvent(a1, &Flags, 4LL, 0LL, -1073479545, v26);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190019, 0x19109Au);
            TransactionRequest = -1072103399;
            v4 = 1;
            goto LABEL_40;
          }
        }
        if ( ((unsigned __int16)v10 & 0x400) != 0 )
        {
          *((_DWORD *)v11 + 4) = (unsigned int)v10 & 0xFFFFFBFF;
          v27 = *(_DWORD *)(a1 + 4);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          TxfTryAbortTransaction(0, 0);
          if ( (v27 & 0x200) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
        }
        v12 = *((_DWORD *)v11 + 4);
        if ( (v12 & 0x10000) != 0 )
        {
          v13 = (void *)v11[5];
          Object = v13;
          Irp = (PIRP)v13;
          v52 = (volatile signed __int32 *)v11[4];
          v14 = v52;
          v49 = 0LL;
          v15 = 0LL;
          v53 = 0LL;
          v47 = 0;
          *((_DWORD *)v11 + 4) = v12 & 0xFFFEFFFF;
          v11[5] = 0LL;
          v11[4] = 0LL;
          TransactionRequest = TxfTransMgrSearchAddTrans(v14, 0LL, v13, 50LL, 0LL, &v49);
          v17 = v49;
          if ( v49 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v49 + 24) + 80LL), 1u);
            v47 = 1;
            v15 = TxfSearchAddTxfFcbCleanupList(a1, v49, 3, 0, 1);
            v53 = v15;
            *(_DWORD *)(v15 + 16) |= 0x200u;
            v17 = v49;
          }
          if ( v17 )
          {
            if ( v47 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
            if ( !v15 )
            {
              LOBYTE(v16) = 1;
              TxfDereferenceTransaction(&v49, v16);
            }
          }
          _InterlockedDecrement(v14 + 12);
          if ( _InterlockedExchangeAdd(v14 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v14);
          ObfDereferenceObject(Object);
          if ( TransactionRequest == 29 )
            goto LABEL_39;
          if ( TransactionRequest )
          {
            v4 = 1;
            goto LABEL_40;
          }
        }
        v18 = *((_DWORD *)v11 + 4);
        if ( (v18 & 0x20000) != 0 )
        {
          Object = (PVOID)v11[3];
          v23 = (PVOID *)Object;
          *((_DWORD *)v11 + 4) = v18 & 0xFFFDFFFF;
          KeWaitForSingleObject(v23[49], Executive, 0, 0, 0LL);
          v11[3] = 0LL;
          TxfDereferenceTransaction(&Object, 0LL);
          TransactionRequest = 0;
        }
        v19 = *((_DWORD *)v11 + 4);
        if ( (v19 & 0x1800) != 0 )
        {
          v48 = 0;
          Object = (PVOID)v11[3];
          v28 = Object;
          LODWORD(v59) = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Object + 3) + 80LL), 1u);
          v29 = 1;
          TransactionRequest = TxfGetTransactionRequest(v28, 0LL, 1LL);
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v33 = *((_DWORD *)v11 + 4);
            if ( TransactionRequest == 29 )
              v34 = v33 | 0x100;
            else
              v34 = v33 | 0x400;
            *((_DWORD *)v11 + 4) = v34;
            --v28[4];
            --*((_DWORD *)v28 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
            *(_QWORD *)(a1 + 400) = v28;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), 1LL);
            v48 = 1;
            NtfsCreateFcb(a1, *(_QWORD *)(a1 + 104), 0, v11[5], 66, (__int64)&v59);
            TxfPrepareFileForTxfLogging(a1, 0LL, (v11[2] & 0x1000) != 0, (v11[2] & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v30 = v11 + 7;
            v31 = v11[7];
            v32 = (_QWORD *)v11[8];
            if ( *(_QWORD **)(v31 + 8) != v11 + 7
              || (_QWORD *)*v32 != v30
              || (*v32 = v31,
                  *(_QWORD *)(v31 + 8) = v32,
                  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1),
                  v10 = *(_QWORD **)(a1 + 440),
                  v10[1] != a1 + 440) )
            {
              __fastfail(3u);
            }
            *v30 = v10;
            v11[8] = a1 + 440;
            v10[1] = v30;
            *(_QWORD *)(a1 + 440) = v30;
            v29 = 0;
          }
          if ( v29 )
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v28 + 3) + 80LL));
          if ( v48 )
            NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_39;
          v19 = v11[2] & 0xFFFFE7FF;
          *((_DWORD *)v11 + 4) = v19;
          TransactionRequest = 0;
        }
        if ( (v19 & 0x4000) != 0 )
        {
          *((_DWORD *)v11 + 4) = v19 & 0xFFFFBFFF;
          v24 = (void *)v11[5];
          if ( *((_BYTE *)v11 + 48) )
          {
            v25 = FsRtlCancellableWaitForSingleObject(v24, 0LL, *(PIRP *)(a1 + 112));
            TransactionRequest = v25;
            if ( v25 == -1073741536 || v25 == -1073741749 )
            {
              v4 = 1;
              if ( NtfsStatusDebugFlags && (unsigned int)(v25 - 298) > 1 && (unsigned int)(v25 + 2147483643) > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v25, 0x19122Cu);
              goto LABEL_40;
            }
          }
          else
          {
            KeWaitForSingleObject(v24, Executive, 0, 0, 0LL);
          }
        }
        v20 = *((_DWORD *)v11 + 4);
        if ( (v20 & 0x80000) == 0 )
          goto LABEL_47;
        Flags = 0;
        LODWORD(Object) = 0;
        *((_DWORD *)v11 + 4) = v20 & 0xFFF7FFFF;
        Irp = *(PIRP *)(a1 + 112);
        v56 = *((_QWORD *)Irp + 23);
        Event = (PRKEVENT)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
        KeInitializeEvent(Event, NotificationEvent, 0);
        LOBYTE(v35) = 1;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), v35);
        Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 104), 0, v11[5], 66, (__int64)&Object);
        v52 = (volatile signed __int32 *)Fcb;
        NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
        NextChildScb = NtfsGetNextChildScb(Fcb, 0LL, 1LL);
        while ( 1 )
        {
          if ( !NextChildScb )
          {
LABEL_129:
            v42 = Event;
            goto LABEL_130;
          }
          if ( (v38 = NtfsGetNextChildScb(Fcb, NextChildScb, 1LL), v54 = v38, !*((_BYTE *)v11 + 48))
            && ((v39 = *(_DWORD *)(NextChildScb + 256), v39 == 128) && *(_WORD *)NextChildScb == 1797
             || v39 == 160
             && *(_WORD *)(NextChildScb + 264) == 8
             && **(_QWORD **)(NextChildScb + 272) == 0x30003300490024LL
             && (*(_WORD *)NextChildScb == 1796 || *(_WORD *)NextChildScb == 1795))
            || *(_WORD *)NextChildScb == 1796
            || *(_WORD *)NextChildScb == 1795 )
          {
            if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              break;
          }
LABEL_125:
          if ( TransactionRequest )
            goto LABEL_129;
          if ( !v38 )
          {
            v38 = NtfsGetNextChildScb(v52, NextChildScb, 1LL);
            v54 = v38;
          }
          NextChildScb = v38;
          Fcb = (__int64)v52;
        }
        _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 212));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(NextChildScb + 184), 0);
        v40 = Event;
        KeClearEvent(Event);
        v41 = v56;
        if ( !*(_BYTE *)v56 && (*(_DWORD *)(v56 + 16) & 0x100) != 0 )
        {
          Flags |= 1u;
          v55 = Flags;
        }
        TransactionRequest = FsRtlOplockBreakToNoneEx(
                               (POPLOCK)(NextChildScb + 88),
                               Irp,
                               Flags,
                               v40,
                               TxfOplockCompletion,
                               0LL);
        if ( TransactionRequest != 259 )
          break;
        *(_BYTE *)(v41 + 3) &= ~1u;
        v42 = Event;
        v43 = FsRtlCancellableWaitForSingleObject(Event, 0LL, Irp);
        TransactionRequest = v43;
        if ( v43 != -1073741536 && v43 != -1073741749 )
          break;
        v4 = 1;
        if ( NtfsStatusDebugFlags && (unsigned int)(v43 - 298) > 1 && (unsigned int)(v43 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v43, 0x1912BAu);
        IoCancelIrp(Irp);
LABEL_130:
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v44 = v11 + 7;
        v45 = v11[7];
        v46 = (_QWORD *)v11[8];
        if ( *(_QWORD **)(v45 + 8) != v11 + 7
          || (_QWORD *)*v46 != v44
          || (*v46 = v45,
              *(_QWORD *)(v45 + 8) = v46,
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1),
              v10 = *(_QWORD **)(a1 + 440),
              v10[1] != a1 + 440) )
        {
          __fastfail(3u);
        }
        *v44 = v10;
        v11[8] = a1 + 440;
        v10[1] = v44;
        *(_QWORD *)(a1 + 440) = v44;
        if ( v42 )
          ExFreePoolWithTag(v42, 0);
LABEL_47:
        v21 = *((_DWORD *)v11 + 4);
        if ( (v21 & 0x100000) != 0 )
        {
          *((_DWORD *)v11 + 4) = v21 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1, *(_QWORD *)(a1 + 104));
          TransactionRequest = 0;
        }
LABEL_39:
        if ( (v11[2] & 0xFFFFFF00) == 0 )
        {
LABEL_40:
          result = TxfRemoveTxfFcbCleanupStruct(v10, &v57, v4);
          v10 = *(_QWORD **)(a1 + 440);
          goto LABEL_11;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, NextChildScb, 0);
      _InterlockedDecrement((volatile signed __int32 *)(NextChildScb + 212));
      v38 = 0LL;
      v54 = 0LL;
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
  return result;
}
