/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x140104B8C
 * Callers:
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x140105B00 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  int Undo; // esi
  __int64 v4; // r14
  ULONG_PTR v5; // rax
  ULONGLONG v6; // rbx
  unsigned int v7; // r9d
  int v8; // r8d
  NTSTATUS appended; // eax
  __int64 v10; // r8
  int v11; // r13d
  __int64 v12; // rdx
  CLFS_LSN *v13; // r13
  CLFS_LSN *v14; // rcx
  CLFS_LSN **v15; // rax
  CLFS_LSN *ullOffset; // rbx
  CLFS_LSN v17; // rax
  volatile signed __int32 *v18; // roff
  _DWORD *v20; // [rsp+58h] [rbp-360h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-358h] BYREF
  CLFS_LSN plsn1; // [rsp+68h] [rbp-350h] BYREF
  int v23; // [rsp+70h] [rbp-348h]
  volatile signed __int32 *v24; // [rsp+78h] [rbp-340h] BYREF
  LONGLONG rgcbReservation[4]; // [rsp+80h] [rbp-338h] BYREF
  CLFS_LSN *v26; // [rsp+A0h] [rbp-318h]
  __int64 v27; // [rsp+A8h] [rbp-310h]
  ULONGLONG v28; // [rsp+B0h] [rbp-308h]
  __int64 v29; // [rsp+B8h] [rbp-300h]
  _DWORD *v30; // [rsp+C0h] [rbp-2F8h]
  _OWORD v31[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-2D0h]
  _DWORD v33[164]; // [rsp+F0h] [rbp-2C8h] BYREF

  v29 = a2;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  Undo = 0;
  plsn.ullOffset = 0LL;
  plsn1.ullOffset = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  v27 = v4;
  rgcbReservation[0] = 0LL;
  rgcbReservation[2] = (LONGLONG)v33;
  v20 = v33;
  memset(v33, 0, sizeof(v33));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v20) )
    *((_WORD *)v20 + 1) = 656;
  v5 = NtfsInitializeTopLevelIrp((__int64)v31, 3, *(_QWORD *)(v4 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v33, v5);
  NtfsSetIrpContextVcb((__int64)v33, *(_QWORD *)(v4 + 16));
  TxfTransFreeze(a2, 1LL);
  v33[3] |= 0x10001u;
  v33[108] = v33[108] & 0xFFF7FFF7 | 8;
  v33[109] = v33[108];
  v26 = (CLFS_LSN *)(a2 + 48);
  v6 = *(_QWORD *)(a2 + 48);
  v28 = v6;
  v30 = (_DWORD *)(a2 + 16);
  v24 = (volatile signed __int32 *)(a2 + 16);
  v23 = *(_DWORD *)(a2 + 16);
  LODWORD(v20) = v23;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((unsigned int)v33, a2, 0, 1, 0);
  plsn = *v26;
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v33);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v33);
    v33[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v33[1] &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
  }
  if ( Undo < 0 )
  {
    v7 = 3147772;
    v8 = Undo;
LABEL_16:
    TxfHardErrorFcn((__int64)v33, v4, v8, v7);
    goto LABEL_17;
  }
  NtfsPurgeFileRecordCache((__int64)v33);
  v33[1] |= 0x200u;
  rgcbReservation[0] = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
  Undo = appended;
  v33[1] &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147800;
LABEL_15:
    v8 = appended;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v33);
    v33[1] |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v4 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v33[1] &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147828;
      goto LABEL_15;
    }
  }
LABEL_17:
  v11 = v23;
  LOBYTE(v10) = 1;
  TxfCloseHandlesForTransaction(v33, a2, v10);
  v26->ullOffset = v6;
  *v30 = v11;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v4 + 184), Executive, 0, 0, 0LL);
    v13 = (CLFS_LSN *)(a2 + 120);
    v14 = *(CLFS_LSN **)(a2 + 120);
    v15 = *(CLFS_LSN ***)(a2 + 128);
    if ( v14[1].ullOffset != a2 + 120 || *v15 != v13 )
      goto LABEL_27;
    *v15 = v14;
    v14[1].ullOffset = (ULONGLONG)v15;
    ullOffset = *(CLFS_LSN **)(v4 + 176);
    if ( ullOffset != (CLFS_LSN *)(v4 + 168) )
    {
      do
      {
        if ( ClfsLsnGreater(ullOffset - 11, &plsn1) )
          break;
        ullOffset = (CLFS_LSN *)ullOffset[1].ullOffset;
      }
      while ( ullOffset != (CLFS_LSN *)(v4 + 168) );
      v13 = (CLFS_LSN *)(a2 + 120);
    }
    v17 = *ullOffset;
    if ( *(CLFS_LSN **)(ullOffset->ullOffset + 8) != ullOffset )
LABEL_27:
      __fastfail(3u);
    *v13 = v17;
    v13[1].ullOffset = (ULONGLONG)ullOffset;
    *(_QWORD *)(v17.ullOffset + 8) = v13;
    ullOffset->ullOffset = (ULONGLONG)v13;
    KeReleaseMutex(*(PRKMUTEX *)(v4 + 184), 0);
  }
  v18 = v24;
  _InterlockedAnd(v24, 0xFFFFFFDF);
  _InterlockedOr(v18, 0x4000u);
  v24 = (volatile signed __int32 *)a2;
  LOBYTE(v12) = 1;
  TxfDereferenceTransaction(&v24, v12);
  v33[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v33, 0);
  return (unsigned int)Undo;
}
