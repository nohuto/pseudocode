/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C01C210C
 * Callers:
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C00460D8 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01C369C (TxfCloseHandlesForTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransFreeze @ 0x1C01D8CB8 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  ULONG_PTR v4; // rax
  __int64 v5; // rbx
  int v6; // r8d
  unsigned int v7; // r9d
  NTSTATUS appended; // eax
  __int64 v9; // r8
  int v10; // r12d
  ULONGLONG *v11; // r12
  ULONGLONG *v12; // rcx
  ULONGLONG **v13; // rax
  CLFS_LSN *i; // rbx
  CLFS_LSN v15; // rax
  int Undo; // [rsp+50h] [rbp-2F8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-2F0h] BYREF
  int v19; // [rsp+60h] [rbp-2E8h]
  CLFS_LSN plsn; // [rsp+68h] [rbp-2E0h] BYREF
  int v21; // [rsp+70h] [rbp-2D8h]
  _BYTE *v22; // [rsp+80h] [rbp-2C8h]
  LONGLONG rgcbReservation; // [rsp+90h] [rbp-2B8h] BYREF
  __int64 v24; // [rsp+98h] [rbp-2B0h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-2A8h]
  __int64 v26; // [rsp+A8h] [rbp-2A0h]
  __int64 v27; // [rsp+B0h] [rbp-298h]
  char v28[48]; // [rsp+C0h] [rbp-288h] BYREF
  _BYTE v29[4]; // [rsp+F0h] [rbp-258h] BYREF
  int v30; // [rsp+F4h] [rbp-254h]
  int v31; // [rsp+F8h] [rbp-250h]
  unsigned int v32; // [rsp+278h] [rbp-D0h]
  unsigned int v33; // [rsp+27Ch] [rbp-CCh]

  v26 = a2;
  Undo = 0;
  plsn1.ullOffset = 0LL;
  v25 = *(_QWORD *)(a2 + 208);
  v3 = v25;
  v22 = v29;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v29);
  v4 = NtfsInitializeTopLevelIrp((__int64)v28, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v29, v4);
  NtfsSetIrpContextVcb((__int64)v29, *(_QWORD *)(v25 + 16));
  TxfTransFreeze(a2, 1LL);
  v31 |= 0x10001u;
  v32 = v32 & 0xFFF7FFF7 | 8;
  v33 = v32;
  v5 = *(_QWORD *)(a2 + 48);
  v27 = v5;
  v21 = *(_DWORD *)(a2 + 16);
  v19 = v21;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((unsigned int)v29, a2, 0, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v29);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v29);
    v30 |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v30 &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v6 = Undo;
  if ( Undo < 0 )
  {
    v7 = 3147737;
LABEL_14:
    TxfHardErrorFcn((__int64)v29, v3, v6, v7);
    goto LABEL_15;
  }
  NtfsPurgeFileRecordCache((__int64)v29);
  v30 |= 0x200u;
  rgcbReservation = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
  Undo = appended;
  v30 &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147765;
LABEL_13:
    v6 = appended;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v29);
    v30 |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v30 &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147793;
      goto LABEL_13;
    }
  }
LABEL_15:
  v10 = v21;
  LOBYTE(v9) = 1;
  TxfCloseHandlesForTransaction(v29, a2, v9);
  *(_QWORD *)(a2 + 48) = v5;
  *(_DWORD *)(a2 + 16) = v10;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v11 = (ULONGLONG *)(a2 + 120);
    v12 = *(ULONGLONG **)(a2 + 120);
    v13 = *(ULONGLONG ***)(a2 + 128);
    if ( v12[1] != a2 + 120 || *v13 != v11 )
      __fastfail(3u);
    *v13 = v12;
    v12[1] = (ULONGLONG)v13;
    for ( i = *(CLFS_LSN **)(v3 + 176);
          i != (CLFS_LSN *)(v3 + 168) && !ClfsLsnGreater(i - 11, &plsn1);
          i = (CLFS_LSN *)i[1].ullOffset )
    {
      ;
    }
    v15 = *i;
    *v11 = i->ullOffset;
    *(_QWORD *)(a2 + 128) = i;
    if ( *(CLFS_LSN **)(v15.ullOffset + 8) != i )
      __fastfail(3u);
    *(_QWORD *)(v15.ullOffset + 8) = v11;
    i->ullOffset = (ULONGLONG)v11;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFDF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x4000u);
  v24 = a2;
  TxfDereferenceTransaction(&v24, 1);
  v31 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v29, 0LL);
  return (unsigned int)Undo;
}
