/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C0127AC0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0127000 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     TxfAdvanceBaseLsn @ 0x1C0047180 (TxfAdvanceBaseLsn.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C011B6D0 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0127CB8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfAsyncCheckpoint @ 0x1C01C7EC8 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C01CC914 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 a1)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // r9
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // r9
  GUID v13; // xmm0
  __int64 v14; // [rsp+20h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[40]; // [rsp+38h] [rbp-C8h] BYREF
  const GUID *v17; // [rsp+60h] [rbp-A0h]
  GUID v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+20Ch] [rbp+10Ch]

  memset(v16, 0, sizeof(v16));
  v2 = *(const GUID **)(*(_QWORD *)(a1 + 24) + 1152LL);
  if ( v2 )
  {
    v13 = *v2;
    v2 = &v18;
    v18 = v13;
  }
  v17 = v2;
  v4 = IoSetActivityIdThread(v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(v14) = 10;
    Template_pq(v3, &WORKITEM_START, v17, v5, v14);
  }
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v19);
  v6 = NtfsInitializeTopLevelIrp((__int64)v16, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v19, v6);
  NtfsSetIrpContextVcb((__int64)&v19, *(_QWORD *)(a1 + 16));
  v7 = *(_QWORD *)(a1 + 24);
  v20 |= 0x10001u;
  v21 |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v7 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v9 = 0;
      if ( (*(_DWORD *)(a1 + 136) & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(&v19, a1);
        v9 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x10) != 0 && (unsigned int)(*(_DWORD *)(a1 + 132) - 1) <= 1 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFEF);
        TxfAsyncCheckpoint((int)&v19, a1);
        v9 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)&v19, a1);
        v9 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFDF);
        plsn1.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(a1 + 408),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(a1, &plsn1);
        v9 = 1;
      }
      if ( (*(_DWORD *)(a1 + 136) & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(a1);
        v9 = 1;
      }
    }
    while ( v9 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)a1);
  v20 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v19, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(v14) = 10;
    Template_pq(v10, &WORKITEM_COMPLETE, v17, v11, v14);
  }
  return IoClearActivityIdThread(v4);
}
