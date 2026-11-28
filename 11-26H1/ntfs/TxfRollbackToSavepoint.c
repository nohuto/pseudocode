/*
 * XREFs of TxfRollbackToSavepoint @ 0x140111948
 * Callers:
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x140037120 (ProcessSavepointListForCurrentLogRec.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BAEEC (TxfSetupForDeferredAbortPriv.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     TxfActOnAllStreamsForTransaction @ 0x140256184 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, CLFS_CONTAINER_ID a2)
{
  int Undo; // ebx
  char v5; // r12
  char v6; // r15
  __int64 v7; // rsi
  CLFS_LSN *v8; // r14
  ULONG_PTR v9; // rax
  unsigned int v10; // r8d
  _QWORD *v11; // rax
  char v12; // dl
  CLFS_LSN *v13; // r15
  _QWORD *i; // rdx
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  void *v25; // r14
  const CLFS_LSN *v26; // r15
  const CLFS_LSN ***v27; // r13
  bool v28; // zf
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v30; // rax
  void *v31; // rcx
  char v33; // [rsp+50h] [rbp-338h]
  char v34; // [rsp+51h] [rbp-337h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-330h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-328h] BYREF
  CLFS_LSN plsn2; // [rsp+70h] [rbp-318h] BYREF
  __int64 v38; // [rsp+78h] [rbp-310h]
  int *v39; // [rsp+80h] [rbp-308h] BYREF
  CLFS_LSN v40; // [rsp+88h] [rbp-300h] BYREF
  _QWORD *v41; // [rsp+90h] [rbp-2F8h]
  _OWORD v42[2]; // [rsp+98h] [rbp-2F0h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-2D0h]
  int v44[164]; // [rsp+C0h] [rbp-2C8h] BYREF

  v38 = a1;
  Undo = 0;
  v34 = 0;
  v5 = 0;
  v6 = 0;
  v33 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  v7 = *(_QWORD *)(a1 + 208);
  v36[0] = v7;
  v8 = 0LL;
  v41 = 0LL;
  v40.ullOffset = 0LL;
  memset(v44, 0, sizeof(v44));
  v36[1] = v44;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  while ( _InterlockedIncrement((volatile signed __int32 *)(v7 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v39 = v44;
  memset(v44, 0, sizeof(v44));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v39) )
    *((_WORD *)v39 + 1) = 656;
  v9 = NtfsInitializeTopLevelIrp((__int64)v42, 3, *(_QWORD *)(v7 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v44, v9);
  v44[3] |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)v44, *(_QWORD *)(v7 + 16));
  v44[109] |= 0x80048u;
  TxfTransFreeze(a1, 0LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    Undo = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_62;
    v10 = 3216657;
    goto LABEL_9;
  }
  if ( a2 <= *(_DWORD *)(a1 + 352) && a2 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      Undo = -1072103352;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3216679;
LABEL_9:
        NtfsStatusTraceAndDebugInternal(0LL, Undo, v10);
      }
    }
    else
    {
      v11 = *(_QWORD **)(a1 + 320);
      v12 = 0;
      while ( v11 != (_QWORD *)(a1 + 320) )
      {
        v8 = (CLFS_LSN *)(v11 - 4);
        v41 = v11 - 4;
        if ( *((_DWORD *)v11 - 7) <= a2 )
        {
          v12 = 1;
          plsn2 = v8[1];
          if ( v8->offset.cidContainer < a2 )
          {
            v5 = 1;
            v8[3].offset.idxRecord |= 3u;
          }
          break;
        }
        v11 = (_QWORD *)*v11;
      }
      if ( v12 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
        v13 = (CLFS_LSN *)(a1 + 48);
        if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          v40 = *(CLFS_LSN *)(v7 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          v19 = TxfActOnAllStreamsForTransaction((unsigned int)v44, 2, &v40);
          Undo = v19;
          v34 = 1;
          if ( v19 )
          {
            if ( v19 == -30 )
            {
              v20 = TxfSearchAddTxfFcbCleanupList(v44[36], 0, 5, 0, 1);
              *(_DWORD *)(v20 + 16) |= 0x200u;
              *(_DWORD *)(*(_QWORD *)&v44[36] + 436LL) |= 0x20u;
              v21 = *(_QWORD *)(a1 + 208);
              *(_QWORD *)(v20 + 32) = v21;
              _InterlockedIncrement((volatile signed __int32 *)(v21 + 64));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 32) + 48LL));
              Undo = -1073741608;
            }
            if ( NtfsStatusDebugFlags
              && Undo != 294
              && Undo
              && (unsigned int)(Undo - 298) > 1
              && (unsigned int)Undo < 0xFFFFFFED
              && Undo != -1073741608
              && Undo != -1073741802
              && Undo != -1073741807
              && (unsigned int)(Undo + 2147483643) > 1
              && Undo != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v44, Undo, 0x3115B3u);
            }
            ExRaiseStatus(Undo);
          }
          plsn1 = *v13;
          do
          {
            if ( !ClfsLsnGreater(&plsn1, &plsn2) )
              break;
            v33 = 1;
            Undo = TxfTransDoNextUndo((int)v44);
          }
          while ( Undo >= 0 );
        }
        else
        {
          plsn1 = *v13;
          ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a1);
        }
        if ( Undo < 0 )
          TxfSetupForDeferredAbortPriv(a1, Undo, "TxfRollbackToSavepoint", "txftrans.c", 224);
        if ( v5 )
          v8[1] = *(CLFS_LSN *)(a1 + 40);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
        *(_DWORD *)(a1 + 352) = a2 - 1;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
        for ( i = *(_QWORD **)(a1 + 192); i != (_QWORD *)(a1 + 192); i = (_QWORD *)*i )
        {
          v15 = *((_DWORD *)i - 17);
          if ( (v15 & 0x60000) != 0 )
          {
            v16 = v15 & 0xFFFDFFFF;
            *((_DWORD *)i - 17) = v16;
            if ( (v16 & 0x40000) != 0 )
            {
              v17 = *(i - 3);
              if ( v17 )
              {
                v18 = *(_QWORD *)(v17 + 8);
                if ( v18 )
                {
                  if ( (*(_DWORD *)(v18 + 176) & 0x400) == 0 )
                    *((_DWORD *)i - 17) = v16 & 0xFFFBFFFF;
                }
              }
            }
          }
        }
        v6 = v33;
      }
      else
      {
        Undo = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3216725;
          goto LABEL_9;
        }
      }
    }
  }
  else
  {
    Undo = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 3216669;
      goto LABEL_9;
    }
  }
LABEL_62:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v44);
    v44[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v44[1] &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 528));
  }
  if ( v5 )
    v8[3].offset.idxRecord &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v7 + 24) + 72LL), 0, 0);
  if ( v6 )
  {
    v23 = *(_QWORD *)(a1 + 184);
LABEL_68:
    v24 = a1 + 176;
    while ( v23 != v24 )
    {
      v25 = (void *)v23;
      v26 = (const CLFS_LSN *)v23;
      v27 = (const CLFS_LSN ***)(v23 + 8);
      v23 = *(_QWORD *)(v23 + 8);
      v28 = ClfsLsnNull(v26 + 2) == 0;
      v24 = a1 + 176;
      if ( v28 )
      {
        if ( !ClfsLsnGreater(v26 + 2, &plsn1) )
          break;
        ullOffset = v26->ullOffset;
        v30 = *v27;
        if ( *(const CLFS_LSN **)(v26->ullOffset + 8) != v26 || *v30 != v26 )
          __fastfail(3u);
        *v30 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v30;
        v31 = (void *)v26[4].ullOffset;
        if ( v31 )
          TxfDereferenceTxfFcb(v31);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v25);
        goto LABEL_68;
      }
    }
    TxfCloseHandlesForTransaction(v44, a1, 0LL);
  }
  if ( v34 )
    Undo = TxfActOnAllStreamsForTransaction((unsigned int)v44, 4, 0LL);
  v36[0] = a1;
  LOBYTE(v22) = 1;
  TxfDereferenceTransaction(v36, v22);
  NtfsCleanupIrpContext((__int64)v44, 0);
  v44[3] &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal((__int64)v44, 0LL, 0, 1u, 1);
  return (unsigned int)Undo;
}
