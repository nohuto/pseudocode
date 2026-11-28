/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C000E5A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 *     NtfsFsdDirectoryControl @ 0x1C009D830 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C009F3C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00CA600 (NtfsFsdCleanup.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsFsdFlushBuffers @ 0x1C00FDD30 (NtfsFsdFlushBuffers.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C003AB38 (TxfGetTransactionRequest.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00420DC (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C00424A0 (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C0049DEC (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0171D3C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     NtfsPerformVerify @ 0x1C01E29C8 (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  int TransactionRequest; // esi
  __int64 result; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // r15
  unsigned int *v9; // r14
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // eax
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int32 v16; // eax
  int v17; // edi
  void *v18; // rcx
  volatile signed __int32 *v19; // rdi
  __int64 v20; // r12
  char v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rcx
  char v25; // r12
  __int64 v26; // r13
  char v27; // di
  __int64 v28; // r9
  _QWORD *v29; // r15
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rdx
  unsigned __int32 v33; // eax
  struct _KEVENT *PoolWithTag; // r14
  __int64 v35; // r8
  __int64 v36; // r13
  __int64 NextChildScb; // rdi
  __int64 v38; // r9
  __int64 v39; // r14
  int v40; // eax
  ULONG v41; // r8d
  unsigned __int32 v42; // eax
  _QWORD *v43; // r15
  __int64 v44; // rcx
  _QWORD *v45; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-C0h]
  unsigned __int8 v48; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  ULONG Flags; // [rsp+50h] [rbp-98h]
  struct _KEVENT *Event; // [rsp+58h] [rbp-90h]
  __int64 v52; // [rsp+68h] [rbp-80h]
  PVOID Object; // [rsp+70h] [rbp-78h]
  _IRP *Objecta; // [rsp+70h] [rbp-78h]
  __int64 v55; // [rsp+78h] [rbp-70h]
  __int64 v56; // [rsp+90h] [rbp-58h] BYREF
  __int64 v57; // [rsp+98h] [rbp-50h]
  __int64 Fcb; // [rsp+A0h] [rbp-48h]
  int v59; // [rsp+F8h] [rbp+10h] BYREF
  _QWORD *v60; // [rsp+100h] [rbp+18h] BYREF
  __int64 v61; // [rsp+108h] [rbp+20h] BYREF

  v48 = 0;
  TransactionRequest = 0;
  Status = 0;
  if ( (*(_DWORD *)(a1 + 12) & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(a1 + 12) &= ~0x8000000u;
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (*(_DWORD *)(a1 + 12) & 0x20000) != 0
    && a1 == *(_QWORD *)(a1 + 104)
    && *(_BYTE *)IoGetTopLevelIrp() )
  {
    *(_DWORD *)(a1 + 12) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 0LL);
  }
  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x200000) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 4) = result & 0xFFDFFFFF;
    result = NtfsPerformVerify(a1, v15);
  }
  v6 = (_QWORD *)(a1 + 400);
  v7 = *(_QWORD **)(a1 + 400);
  if ( !v7 )
    v7 = (_QWORD *)(a1 + 400);
LABEL_9:
  while ( v7 != v6 )
  {
    v8 = v7 - 7;
    v60 = v7 - 7;
    v9 = (unsigned int *)(v7 - 5);
    v10 = *v9;
    result = *v9 & 0xF;
    if ( (*(_BYTE *)v9 & 0xF) == 5 )
    {
      while ( 1 )
      {
        if ( v48 )
        {
LABEL_33:
          result = TxfRemoveTxfFcbCleanupStruct(v7, &v60, v48);
          v6 = (_QWORD *)(a1 + 400);
          v7 = *(_QWORD **)(a1 + 400);
          goto LABEL_9;
        }
        if ( (v10 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v9 &= ~0x100u;
        }
        if ( (*v9 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v9 &= ~0x2000u;
        }
        if ( (*v9 & 0x8000) != 0 )
        {
          v16 = TxfActOnAllDirtyFilesInRm(a1, v8[4], 0LL, 0LL);
          TransactionRequest = v16;
          Status = v16;
          if ( v16 )
          {
            if ( v16 == -30 )
            {
              *v9 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 396) |= 0x200000u;
          }
          *v9 &= ~0x8000u;
        }
        if ( (*v9 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v8[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(a1 + 396) |= 0x100u;
          *v9 &= ~0x200u;
          v7 = (_QWORD *)*(unsigned int *)(v8[4] + 488LL);
          if ( (int)v7 < 0 )
          {
            v59 = *(_DWORD *)(v8[4] + 488LL);
            LODWORD(PostIrpRoutine) = (_DWORD)v7;
            LODWORD(Timeout) = -1073479545;
            NtfsLogEvent(a1, &v59, 4LL, 0LL, Timeout, PostIrpRoutine);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1641871LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v48 = 1;
            goto LABEL_33;
          }
          TransactionRequest = Status;
          v8 = v60;
        }
        if ( (*v9 & 0x400) != 0 )
        {
          *v9 &= ~0x400u;
          v17 = *(_DWORD *)(a1 + 4) >> 9;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v8[3] + 208LL), v8[3], 0LL, (_DWORD)Timeout);
          if ( (v17 & 1) == 0 )
            *(_DWORD *)(a1 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
        }
        v11 = *v9;
        if ( (*v9 & 0x10000) != 0 )
        {
          v18 = (void *)v8[5];
          Object = v18;
          v19 = (volatile signed __int32 *)v8[4];
          v61 = 0LL;
          v20 = 0LL;
          v21 = 0;
          *v9 = v11 & 0xFFFEFFFF;
          v8[5] = 0LL;
          v8[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(v19, 0LL, v18, 50LL, 0LL, &v61);
          v23 = v61;
          if ( v61 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v61 + 24) + 80LL), 1u);
            v21 = 1;
            v20 = TxfSearchAddTxfFcbCleanupList(a1, v23, 3, 0, 1);
            *(_DWORD *)(v20 + 16) |= 0x200u;
          }
          if ( v23 )
          {
            if ( v21 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 24) + 80LL));
            if ( !v20 )
            {
              LOBYTE(v22) = 1;
              TxfDereferenceTransaction(&v61, v22);
            }
          }
          _InterlockedDecrement(v19 + 12);
          if ( _InterlockedExchangeAdd(v19 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)v19);
          ObfDereferenceObject(Object);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v8 = v60;
            goto LABEL_32;
          }
          if ( Status )
          {
            v48 = 1;
            goto LABEL_33;
          }
          v8 = v60;
        }
        v12 = *v9;
        if ( (*v9 & 0x20000) != 0 )
        {
          v56 = v8[3];
          v24 = v56;
          *v9 = v12 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v24 + 392), Executive, 0, 0, 0LL);
          v8[3] = 0LL;
          TxfDereferenceTransaction(&v56, 0LL);
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v9 & 0x1800) != 0 )
        {
          v25 = 0;
          v26 = v8[3];
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL), 1u);
          v27 = 1;
          TransactionRequest = TxfGetTransactionRequest(v26, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            if ( TransactionRequest == 29 )
              *v9 |= 0x100u;
            else
              *v9 |= 0x400u;
            --*(_WORD *)(v26 + 8);
            --*(_DWORD *)(v26 + 4);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
            *(_QWORD *)(a1 + 360) = v26;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1LL);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
            Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 2, 0LL);
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, Fcb);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
            TxfPrepareFileForTxfLogging(a1, 0LL, (*v9 & 0x1000) != 0, (*v9 & 0x1000) == 0, 0);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            v29 = v8 + 7;
            v30 = *v29;
            v31 = (_QWORD *)v29[1];
            if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v31 != v29 )
              __fastfail(3u);
            *v31 = v30;
            *(_QWORD *)(v30 + 8) = v31;
            LOBYTE(v28) = 1;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v28, 1);
            v32 = *(_QWORD *)(a1 + 400);
            *v29 = v32;
            v29[1] = a1 + 400;
            if ( *(_QWORD *)(v32 + 8) != a1 + 400 )
              __fastfail(3u);
            *(_QWORD *)(v32 + 8) = v29;
            *(_QWORD *)(a1 + 400) = v29;
            v8 = v60;
            v25 = 1;
            v27 = 0;
          }
          if ( v27 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 80LL));
          if ( v25 )
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_32;
          *v9 &= 0xFFFFE7FF;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (*v9 & 0x4000) != 0 )
        {
          *v9 &= ~0x4000u;
          v13 = (void *)v8[5];
          if ( *((_BYTE *)v8 + 48) )
          {
            v33 = FsRtlCancellableWaitForSingleObject(v13, 0LL, *(PIRP *)(a1 + 72));
            TransactionRequest = v33;
            Status = v33;
            if ( v33 == -1073741536 || v33 == -1073741749 )
            {
              v48 = 1;
              TransactionRequest = v33;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v33, 1642283LL);
              goto LABEL_33;
            }
          }
          else
          {
            KeWaitForSingleObject(v13, Executive, 0, 0, 0LL);
          }
        }
        if ( (*v9 & 0x80000) != 0 )
        {
          Flags = 0;
          *v9 &= ~0x80000u;
          Objecta = *(_IRP **)(a1 + 72);
          v52 = *((_QWORD *)Objecta + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v35) = 1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), v35);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          v36 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0, v8[5], 2, 0LL);
          v57 = v36;
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v36);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
          NextChildScb = NtfsGetNextChildScb(v36, 0LL, 1LL);
          v55 = NextChildScb;
          while ( NextChildScb )
          {
            v39 = NtfsGetNextChildScb(v36, NextChildScb, 1LL);
            if ( !*((_BYTE *)v8 + 48)
              && ((v40 = *(_DWORD *)(NextChildScb + 240), v40 == 128) && *(_WORD *)NextChildScb == 1797
               || v40 == 160
               && *(_WORD *)(NextChildScb + 248) == 8
               && **(_QWORD **)(NextChildScb + 256) == *(_QWORD *)L"$I30"
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 196));
                NtfsReleaseFcb(a1, *(_QWORD *)(v55 + 168));
                KeClearEvent(Event);
                if ( *(_BYTE *)v52 || (*(_DWORD *)(v52 + 16) & 0x100) == 0 )
                {
                  v41 = Flags;
                }
                else
                {
                  v41 = Flags | 1;
                  Flags |= 1u;
                }
                Status = FsRtlOplockBreakToNoneEx(
                           (POPLOCK)(NextChildScb + 88),
                           Objecta,
                           v41,
                           Event,
                           TxfOplockCompletion,
                           0LL);
                if ( Status == 259 )
                {
                  *(_BYTE *)(v52 + 3) &= ~1u;
                  PoolWithTag = Event;
                  v42 = FsRtlCancellableWaitForSingleObject(Event, 0LL, Objecta);
                  Status = v42;
                  if ( v42 == -1073741536 || v42 == -1073741749 )
                  {
                    v48 = 1;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, v42, 1642430LL);
                    IoCancelIrp(Objecta);
                    v8 = v60;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, v55);
                _InterlockedDecrement((volatile signed __int32 *)(NextChildScb + 196));
                v39 = 0LL;
                TransactionRequest = Status;
                v8 = v60;
                v36 = v57;
                NextChildScb = v55;
              }
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v39 )
              v39 = NtfsGetNextChildScb(v36, NextChildScb, 1LL);
            NextChildScb = v39;
            v55 = v39;
            PoolWithTag = Event;
          }
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v43 = v8 + 7;
          v44 = *v43;
          v45 = (_QWORD *)v43[1];
          if ( *(_QWORD **)(*v43 + 8LL) != v43 || (_QWORD *)*v45 != v43 )
            __fastfail(3u);
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          LOBYTE(v38) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v38, 1);
          v7 = *(_QWORD **)(a1 + 400);
          *v43 = v7;
          v43[1] = a1 + 400;
          if ( v7[1] != a1 + 400 )
            __fastfail(3u);
          v7[1] = v43;
          *(_QWORD *)(a1 + 400) = v43;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          TransactionRequest = Status;
          v8 = v60;
        }
        v9 = (unsigned int *)(v8 + 2);
        v14 = *((_DWORD *)v8 + 4);
        if ( (v14 & 0x100000) != 0 )
        {
          *v9 = v14 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(a1);
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_32:
        v10 = *v9;
        if ( (*v9 & 0xFFFFFF00) == 0 )
          goto LABEL_33;
      }
    }
    v7 = (_QWORD *)*v7;
  }
  if ( TransactionRequest < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, Status, 1642541LL);
    ExRaiseStatus(Status);
  }
  return result;
}
