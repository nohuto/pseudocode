/*
 * XREFs of TxfTransMgrRebuildIsolation
 * Callers:
 *     TxfKtmNotification
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfCloseHandlesForTransaction
 *     TxfDereferenceTransaction
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery
 *     TxfHardErrorFcn
 *     TxfTransCleanupOnTransEnd
 *     TxfTransDoNextUndo
 *     TxfTransFreeze
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // r14
  ULONG_PTR v5; // rax
  ULONGLONG v6; // rbx
  unsigned int v7; // r9d
  int v8; // r8d
  NTSTATUS appended; // eax
  int v10; // r13d
  ULONGLONG *v11; // r13
  ULONGLONG *v12; // rcx
  ULONGLONG **v13; // rax
  CLFS_LSN *Internal; // rbx
  CLFS_LSN v15; // rax
  volatile signed __int32 *v16; // roff
  GUID *v18; // [rsp+58h] [rbp-360h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-358h] BYREF
  CLFS_LSN plsn1; // [rsp+68h] [rbp-350h] BYREF
  int v21; // [rsp+70h] [rbp-348h]
  volatile signed __int32 *v22; // [rsp+78h] [rbp-340h] BYREF
  LONGLONG rgcbReservation[4]; // [rsp+80h] [rbp-338h] BYREF
  ULONGLONG *v24; // [rsp+A0h] [rbp-318h]
  __int64 v25; // [rsp+A8h] [rbp-310h]
  ULONGLONG v26; // [rsp+B0h] [rbp-308h]
  __int64 v27; // [rsp+B8h] [rbp-300h]
  _DWORD *v28; // [rsp+C0h] [rbp-2F8h]
  _OWORD v29[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-2D0h]
  _DWORD v31[164]; // [rsp+F0h] [rbp-2C8h] BYREF

  v27 = a2;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  v3 = 0;
  plsn.Internal = 0LL;
  plsn1.Internal = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  v25 = v4;
  rgcbReservation[0] = 0LL;
  rgcbReservation[2] = (LONGLONG)v31;
  v18 = (GUID *)v31;
  memset(v31, 0, sizeof(v31));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v18) )
  {
    HIWORD(v18->Data1) = 656;
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v29, 3, *(_QWORD *)(v4 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v31, v5);
  NtfsSetIrpContextVcb((__int64)v31, *(_QWORD *)(v4 + 16));
  TxfTransFreeze(a2, 1);
  v31[3] |= 0x10001u;
  v31[108] = v31[108] & 0xFFF7FFF7 | 8;
  v31[109] = v31[108];
  v24 = (ULONGLONG *)(a2 + 48);
  v6 = *(_QWORD *)(a2 + 48);
  v26 = v6;
  v28 = (_DWORD *)(a2 + 16);
  v22 = (volatile signed __int32 *)(a2 + 16);
  v21 = *(_DWORD *)(a2 + 16);
  LODWORD(v18) = v21;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v31, a2, 0, 1, 0);
  plsn.Internal = *v24;
  do
  {
    if ( ClfsLsnNull(&plsn) )
    {
      break;
    }
    plsn1.Internal = plsn.Internal;
    v3 = TxfTransDoNextUndo((__int64)v31, a2, &plsn);
  }
  while ( v3 >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v31);
    v31[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v31[1] &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
  }
  if ( v3 < 0 )
  {
    v7 = 3147772;
    v8 = v3;
LABEL_16:
    TxfHardErrorFcn((__int64)v31, v4, v8, v7);
    goto LABEL_17;
  }
  NtfsPurgeFileRecordCache((__int64)v31);
  v31[1] |= 0x200u;
  rgcbReservation[0] = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
  v3 = appended;
  v31[1] &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147800;
LABEL_15:
    v8 = appended;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v31);
    v31[1] |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v4 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    v3 = appended;
    v31[1] &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147828;
      goto LABEL_15;
    }
  }
LABEL_17:
  v10 = v21;
  TxfCloseHandlesForTransaction((__int64)v31, a2, 1);
  *v24 = v6;
  *v28 = v10;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v4 + 184), Executive, 0, 0, 0LL);
    v11 = (ULONGLONG *)(a2 + 120);
    v12 = *(ULONGLONG **)(a2 + 120);
    v13 = *(ULONGLONG ***)(a2 + 128);
    if ( v12[1] != a2 + 120 || *v13 != v11 )
    {
      goto LABEL_27;
    }
    *v13 = v12;
    v12[1] = (ULONGLONG)v13;
    Internal = *(CLFS_LSN **)(v4 + 176);
    if ( Internal != (CLFS_LSN *)(v4 + 168) )
    {
      do
      {
        if ( ClfsLsnGreater(Internal - 11, &plsn1) )
        {
          break;
        }
        Internal = (CLFS_LSN *)Internal[1].Internal;
      }
      while ( Internal != (CLFS_LSN *)(v4 + 168) );
      v11 = (ULONGLONG *)(a2 + 120);
    }
    v15.Internal = Internal->Internal;
    if ( *(CLFS_LSN **)(Internal->Internal + 8) != Internal )
    {
LABEL_27:
      __fastfail(3u);
    }
    *v11 = v15.Internal;
    v11[1] = (ULONGLONG)Internal;
    *(_QWORD *)(v15.Internal + 8) = v11;
    Internal->Internal = (ULONGLONG)v11;
    KeReleaseMutex(*(PRKMUTEX *)(v4 + 184), 0);
  }
  v16 = v22;
  _InterlockedAnd(v22, 0xFFFFFFDF);
  _InterlockedOr(v16, 0x4000u);
  v22 = (volatile signed __int32 *)a2;
  TxfDereferenceTransaction((__int64 *)&v22, 1);
  v31[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v31, 0);
  return (unsigned int)v3;
}
