/*
 * XREFs of TxfCriticalRmWorkItem @ 0x140276900
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1401E4E80 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfAdvanceBaseLsn @ 0x1401076E0 (TxfAdvanceBaseLsn.c)
 *     TxfAsyncCheckpoint @ 0x140108334 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x14010AFD4 (TxfHandleLogFileFull.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1401E6D04 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1401E6F58 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(CLFS_LSN *P)
{
  CLFS_LSN v2; // rax
  _OWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r9
  ULONG_PTR v7; // rax
  CLFS_LSN v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  char v10; // cl
  CLFS_CONTAINER_ID cidContainer; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  _DWORD *v16; // [rsp+30h] [rbp-D0h] BYREF
  CLFS_LSN v17; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h]
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v21[164]; // [rsp+80h] [rbp-80h] BYREF

  v17.ullOffset = 0LL;
  v19 = 0LL;
  v2 = P[3];
  memset(v18, 0, sizeof(v18));
  memset(v20, 0, sizeof(v20));
  v3 = *(_OWORD **)(v2.ullOffset + 1152);
  if ( v3 )
  {
    *(_OWORD *)&v20[8] = *v3;
    *(_QWORD *)v20 = &v20[8];
  }
  else
  {
    *(_QWORD *)v20 = 0LL;
  }
  v5 = IoSetActivityIdThread(*(_QWORD *)v20);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v4, (__int64)&WORKITEM_START, *(__int64 *)v20, v6, v15);
  }
  v16 = v21;
  memset(v21, 0, sizeof(v21));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v16) )
    *((_WORD *)v16 + 1) = 656;
  v7 = NtfsInitializeTopLevelIrp((__int64)v18, 3, P[2].ullOffset);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v7);
  NtfsSetIrpContextVcb((__int64)v21, P[2].ullOffset);
  v8 = P[3];
  v21[3] |= 0x10001u;
  v21[109] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8.ullOffset + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(P[3].ullOffset + 1016), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(P[3].ullOffset + 912), 1u);
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        v10 = 0;
        if ( (P[17].offset.idxRecord & 8) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFF7);
          TxfHandleLogFileFull((__int64)v21, (__int64)P);
          v10 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x10) != 0 )
        {
          cidContainer = P[16].offset.cidContainer;
          if ( cidContainer == 1 || cidContainer == 2 )
          {
            _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFEF);
            TxfAsyncCheckpoint((int)v21, P);
            v10 = 1;
          }
        }
        if ( (P[17].offset.idxRecord & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFBF);
          TxfAdvanceBaseLsn((__int64)v21, (__int64)P);
          v10 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFDF);
          v17.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)&P[51],
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
          TxfFreeQueuedTopsVersionsAfterCheckpoint((__int64)P, &v17);
          v10 = 1;
        }
        if ( (P[17].offset.idxRecord & 0x80u) == 0 )
          break;
        _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT((__int64)P);
      }
    }
    while ( v10 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)&P[17], 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(P[3].ullOffset + 912));
  ExReleaseResourceLite((PERESOURCE)(P[3].ullOffset + 1016));
  _InterlockedDecrement((volatile signed __int32 *)&P[7]);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&P[8], 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((char *)P);
  v21[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq_EtwWriteTransfer(v12, (__int64)&WORKITEM_COMPLETE, *(__int64 *)v20, v13, v15);
  }
  return IoClearActivityIdThread(v5);
}
