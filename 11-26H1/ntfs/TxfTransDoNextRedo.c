/*
 * XREFs of TxfTransDoNextRedo @ 0x1401EA7F0
 * Callers:
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x14010C8F8 (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoDeleteFile @ 0x14010D720 (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x14010D7C8 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14010FF8C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x140110E10 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x140110FAC (TxfRedoZeroUserRange.c)
 *     TxfUndoCreateBackupFile @ 0x1401128B0 (TxfUndoCreateBackupFile.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     TxfRemoveTransactionFromList @ 0x140267008 (TxfRemoveTransactionFromList.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1402A4540 (TxfWriteUsnRecordsAtCommit.c)
 */

__int64 TxfTransDoNextRedo(__int64 a1, __int64 a2, CLFS_LSN a3, ...)
{
  __int64 v3; // r15
  __int64 v5; // r12
  _BYTE *v6; // r13
  __int64 v7; // rdi
  CLFS_LSN v8; // rax
  __int16 v9; // ax
  unsigned int v10; // edi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  int v15; // esi
  int v16; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  unsigned int v19; // edx
  int v20; // eax
  __int64 v21; // rsi
  __int64 v22; // r13
  unsigned int v23; // r8d
  __int64 **v24; // rsi
  __int64 v25; // rax
  signed __int64 v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // rdi
  __int64 v29; // rax
  _QWORD *v30; // rcx
  CLFS_LSN *v31; // rdi
  CLFS_LSN ***v32; // r15
  ULONGLONG ullOffset; // rcx
  CLFS_LSN **v34; // rax
  _QWORD *v35; // rcx
  ULONG Timeout; // [rsp+20h] [rbp-78h]
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v38[9]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp+18h] BYREF
  CLFS_LSN plsn2; // [rsp+B8h] [rbp+20h] BYREF
  va_list plsn2a; // [rsp+B8h] [rbp+20h]
  _BYTE *v43; // [rsp+C0h] [rbp+28h]
  va_list va1; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(plsn2a, a3);
  plsn2.ullOffset = va_arg(va1, _QWORD);
  v43 = va_arg(va1, _BYTE *);
  plsn1 = a3;
  v39 = a2;
  v3 = a2;
  v5 = (__int64)v43;
  v6 = v43;
  LODWORD(Handle) = 0;
  v7 = *(_QWORD *)(a2 + 208);
  if ( (*(_DWORD *)(v7 + 136) & 0x8000) == 0 )
  {
    *(CLFS_LSN *)(a2 + 40) = a3;
    if ( TxfRmInForcedRecovery(v7) && !ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 448)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v23 = 3225705;
LABEL_106:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v23);
        return 3221225730LL;
      }
      return 3221225730LL;
    }
    *(CLFS_LSN *)(v7 + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
    {
      do
        v26 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v7 + 464),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 464), plsn1.ullOffset, v26) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    if ( (*(_WORD *)v5 & 2) != 0 )
    {
      v8 = plsn1;
    }
    else
    {
      if ( (*(_WORD *)v5 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v3 + 48))
        && (*(_BYTE *)v5 & 0x18) == 0
        && (*(_BYTE *)(v5 + 74) & 2) == 0 )
      {
LABEL_7:
        if ( !TxfRmInForcedRecovery(v7)
          || ClfsLsnGreater(&plsn1, (const CLFS_LSN *)plsn2a)
          && (!ClfsLsnGreater((const CLFS_LSN *)(v3 + 72), (const CLFS_LSN *)(v5 + 48)) || (*(_BYTE *)v5 & 0x40) != 0) )
        {
          *(_QWORD *)(v3 + 72) = *(_QWORD *)(v5 + 48);
        }
        if ( ClfsLsnNull((const CLFS_LSN *)(v3 + 32)) && (*(_BYTE *)(v5 + 72) & 4) == 0 )
        {
          *(CLFS_LSN *)(v3 + 32) = plsn1;
          v12 = (_QWORD *)(v3 + 120);
          v13 = (_QWORD *)(v7 + 168);
          v14 = *(_QWORD *)(v7 + 168);
          if ( *(_QWORD *)(v14 + 8) != v7 + 168 )
LABEL_114:
            __fastfail(3u);
          *v12 = v14;
          *(_QWORD *)(v3 + 128) = v13;
          *(_QWORD *)(v14 + 8) = v12;
          *v13 = v12;
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 236));
        }
        v9 = *(_WORD *)v5;
        if ( (*(_WORD *)v5 & 0x10) != 0 || (v9 & 8) != 0 )
        {
          if ( *(_QWORD *)(v3 + 88) != v3 + 88 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v23 = 3225826;
              goto LABEL_106;
            }
            return 3221225730LL;
          }
          if ( (*(_WORD *)v5 & 0x10) != 0 )
          {
            *(_QWORD *)(v3 + 384) = *(_QWORD *)(v5 + 88);
            TxfWriteUsnRecordsAtCommit(a1);
          }
          TxfTransCleanupOnTransEnd(a1, v3, *(_WORD *)v5 & 0x10, 0, 1);
          _InterlockedAnd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFE);
          TxfRemoveTransactionFromList(v3);
          TxfDereferenceTransaction(&v39, 0);
          KeWaitForSingleObject(*(PVOID *)(v7 + 544), Executive, 0, 0, 0LL);
          v25 = *(_QWORD *)(v5 + 80);
          if ( v25 > *(_QWORD *)(v7 + 536) )
            *(_QWORD *)(v7 + 536) = v25;
          KeReleaseMutex(*(PRKMUTEX *)(v7 + 544), 0);
        }
        else
        {
          if ( (v9 & 4) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v3 + 16), 1u);
            *(_QWORD *)(v3 + 384) = *(_QWORD *)(v5 + 88);
            if ( *(_QWORD *)(v3 + 88) != v3 + 88 )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225730LL;
              v23 = 3225906;
              goto LABEL_106;
            }
            KeWaitForSingleObject(*(PVOID *)(v7 + 544), Executive, 0, 0, 0LL);
            v27 = *(_QWORD *)(v5 + 80);
            if ( v27 > *(_QWORD *)(v7 + 536) )
              *(_QWORD *)(v7 + 536) = v27;
            KeReleaseMutex(*(PRKMUTEX *)(v7 + 544), 0);
            goto LABEL_16;
          }
          if ( (v9 & 1) == 0 )
            goto LABEL_16;
          if ( (v9 & 0x40) != 0 && (*(_DWORD *)(v3 + 16) & 8) == 0 && (*(_BYTE *)(v5 + 74) & 4) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v3 + 16), 8u);
            if ( *(_QWORD *)(v3 + 88) != v3 + 88 )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225730LL;
              v23 = 3225956;
              goto LABEL_106;
            }
            v24 = (__int64 **)(v3 + 176);
            while ( 1 )
            {
              v28 = *v24;
              if ( *v24 == (__int64 *)v24 )
                break;
              v29 = *v28;
              if ( (__int64 **)v28[1] != v24 || *(__int64 **)(v29 + 8) != v28 )
                goto LABEL_114;
              *v24 = (__int64 *)v29;
              *(_QWORD *)(v29 + 8) = v24;
              v30 = (_QWORD *)v28[4];
              if ( v30 )
                TxfDereferenceTxfFcb(v30, 0);
              ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v28);
            }
          }
          if ( (*(_BYTE *)(v5 + 74) & 2) == 0 )
            goto LABEL_16;
          v21 = *(_QWORD *)(v3 + 184);
          v22 = v3 + 176;
          while ( v21 != v22 )
          {
            v31 = (CLFS_LSN *)v21;
            v32 = (CLFS_LSN ***)(v21 + 8);
            v21 = *(_QWORD *)(v21 + 8);
            if ( !ClfsLsnNull(v31 + 2) )
            {
              if ( !ClfsLsnGreater(v31 + 2, (const CLFS_LSN *)plsn2a) )
                break;
              ullOffset = v31->ullOffset;
              v34 = *v32;
              if ( *(CLFS_LSN **)(v31->ullOffset + 8) != v31 || *v34 != v31 )
                goto LABEL_114;
              *v34 = (CLFS_LSN *)ullOffset;
              *(_QWORD *)(ullOffset + 8) = v34;
              v35 = (_QWORD *)v31[4].ullOffset;
              if ( v35 )
                TxfDereferenceTxfFcb(v35, 0);
              ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v31);
            }
          }
          v5 = (__int64)v43;
          v6 = v43;
        }
        v3 = v39;
LABEL_16:
        if ( (*(_BYTE *)v5 & 1) != 0 )
        {
          v15 = 0;
          Handle = 0LL;
          v38[0] = 0LL;
          v10 = -1073741608;
          while ( v10 != -1072103376 )
          {
            if ( v10 == -1073741432 )
            {
              NtfsCheckpointForLogFileFull(a1);
              if ( (unsigned int)++v15 >= 2 )
                *(_DWORD *)(a1 + 4) |= 0x10u;
              v10 = -1073741608;
            }
            while ( 1 )
            {
              v16 = *(_DWORD *)(a1 + 296);
              if ( !v16 )
                break;
              v17 = v16 - 1;
              *(_DWORD *)(a1 + 296) = v17;
              v18 = *(void **)(a1 + 16LL * v17 + 312);
              if ( v18 )
              {
                CcUnpinData(v18);
                *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
              }
            }
            *(_DWORD *)(a1 + 4) |= 0x200u;
            if ( Handle )
            {
              ZwClose(Handle);
              Handle = 0LL;
            }
            if ( v38[0] )
            {
              ZwClose(v38[0]);
              v38[0] = 0LL;
            }
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( (*(_DWORD *)(v3 + 16) & 0x4000000) != 0 )
              TxfCloseHandlesForTransaction(a1, v3, 0);
            v19 = *(_DWORD *)(a1 + 24);
            if ( v19 )
            {
              if ( NtfsStatusDebugFlags
                && (((v19 - 294) & 0xFFFFFFFA) != 0 || v19 == 295)
                && v19 < 0xFFFFFFED
                && v19 != -1073741608
                && v19 != -1073741802
                && v19 != -1073741807
                && v19 + 2147483643 > 1
                && v19 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v19, 0x313A09u);
              }
              ExRaiseStatus(*(_DWORD *)(a1 + 24));
            }
            if ( v10 != -1073741608 )
              break;
            v10 = 0;
            v20 = *(_DWORD *)(v5 + 4);
            if ( v20 == 18 )
            {
              if ( (*v6 & 0x40) != 0 )
                TxfUndoRenameStream(a1, 0LL, 0);
              else
                TxfRedoRenameStream(a1, v3, v5, &plsn1);
            }
            else if ( v20 == 17 )
            {
              if ( (*v6 & 0x40) != 0 )
                TxfUndoCreateAttr(a1, &plsn1, 0LL);
              else
                TxfRedoCreateAttr(a1, v3, v5, &plsn1, &Handle);
            }
            else
            {
              switch ( v20 )
              {
                case 1:
                  TxfRedoCreateNewFile(a1, v3, &Handle);
                  break;
                case 2:
                case 5:
                  TxfRedoAddFileName(a1, (const CLFS_LSN *)v3, v5, &plsn1, &Handle, (__int64)v38);
                  break;
                case 3:
                  TxfRedoDeleteFile(a1, v3, v5, &plsn1, Timeout, &Handle, (__int64)v38);
                  break;
                case 4:
                  TxfRedoUndoFileRename(a1, (__int64)&plsn1, 0LL, (__int64)&Handle, (__int64)v38);
                  break;
                case 6:
                  if ( (*v6 & 0x40) != 0 )
                  {
                    Timeout = 0;
                    TxfCLRAndUndoWriteFile(a1, v3, v5, &plsn1);
                  }
                  else
                  {
                    TxfRedoWriteFile(a1, v3, v5, &plsn1);
                  }
                  break;
                case 7:
                  TxfRedoUndoFcbInfoUpdateFile(a1);
                  break;
                case 9:
                  TxfTransSetAttrSizes(a1, *(_QWORD *)(v5 + 128), (__int64)&plsn1, 0);
                  break;
                case 10:
                  if ( (*v6 & 0x40) != 0 )
                    TxfUndoModifySecurityFile(a1, 0LL, 0);
                  else
                    TxfRedoModifySecurityFile(a1, v3, v5, &plsn1);
                  break;
                case 11:
                  v10 = TxfRedoAddTxfFileId(a1, &Handle);
                  break;
                case 13:
                  v10 = TxfProcessRedoCancelRecord(
                          a1,
                          (CLFS_LSN *)v3,
                          (const CLFS_LSN *)v5,
                          &plsn1,
                          Timeout,
                          &Handle,
                          (__int64)v38);
                  break;
                case 14:
                  if ( (*v6 & 0x40) != 0 )
                    TxfUndoCreateBackupFile(a1, (const CLFS_LSN *)v3, v5, 0, (__int64)&Handle);
                  else
                    TxfRedoCreateBackupFile(a1, (_QWORD *)v3, v5, (__int64)&plsn1);
                  break;
                case 15:
                  if ( (*v6 & 0x40) != 0 )
                    TxfUndoMoveAttr(a1, (const CLFS_LSN *)v3, v5, &plsn1, 0LL, 0);
                  else
                    TxfRedoMoveAttr(a1, v3, v5, &plsn1);
                  break;
                case 16:
                  if ( (*v6 & 0x40) != 0 )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_92;
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313AE1u);
                    v10 = -1072103376;
                  }
                  else
                  {
                    TxfRedoRemoveAttr(a1, v3, v5, &plsn1);
                  }
                  break;
                case 19:
                case 24:
                  break;
                case 20:
                  TxfRedoZeroUserRange((PVOID)a1, v3, v5, &plsn1);
                  break;
                case 21:
                  TxfRedoZeroFlushTops(a1, v3, v5, &plsn1);
                  break;
                case 23:
                  if ( ClfsLsnNull((const CLFS_LSN *)(v5 + 80)) && *(_WORD *)(v3 + 414) )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_92;
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313B3Au);
                    v10 = -1072103376;
                  }
                  else
                  {
                    ++*(_WORD *)(v3 + 414);
                  }
                  break;
                default:
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313B45u);
LABEL_92:
                  v10 = -1072103376;
                  break;
              }
            }
            NtfsCleanupIrpContext(a1, 0);
            *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
          }
        }
        else
        {
          return (unsigned int)Handle;
        }
        return v10;
      }
      v8 = plsn2;
    }
    *(CLFS_LSN *)(v3 + 48) = v8;
    goto LABEL_7;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31384Cu);
  return 3222863877LL;
}
