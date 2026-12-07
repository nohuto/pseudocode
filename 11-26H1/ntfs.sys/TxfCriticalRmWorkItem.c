/*
 * XREFs of TxfCriticalRmWorkItem
 * Callers:
 *     TxfDelayedRmWorkItem
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfAdvanceBaseLsn
 *     TxfAsyncCheckpoint
 *     TxfDeleteTxfRmcb
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint
 *     TxfHandleLogFileFull
 *     TxfProcessTxfVscbDereferencesForEOT
 */

void __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rax
  _OWORD *v3; // rcx
  __int64 v4; // rcx
  const GUID *v5; // rsi
  __int64 v6; // r9
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  char v10; // cl
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-E0h]
  GUID *v15; // [rsp+30h] [rbp-D0h] BYREF
  CLFS_LSN v16; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h]
  LPCGUID ActivityId[3]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v20[164]; // [rsp+80h] [rbp-80h] BYREF

  v16.Internal = 0LL;
  v18 = 0LL;
  v2 = *(_QWORD *)(P + 24);
  memset(v17, 0, sizeof(v17));
  memset(ActivityId, 0, sizeof(ActivityId));
  v3 = *(_OWORD **)(v2 + 1152);
  if ( v3 )
  {
    *(_OWORD *)&ActivityId[1] = *v3;
    ActivityId[0] = (LPCGUID)&ActivityId[1];
  }
  else
  {
    ActivityId[0] = 0LL;
  }
  v5 = IoSetActivityIdThread(ActivityId[0]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v14) = 10;
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, ActivityId[0], v6, v14);
  }
  v15 = (GUID *)v20;
  memset(v20, 0, sizeof(v20));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v15) )
  {
    HIWORD(v15->Data1) = 656;
  }
  v7 = NtfsInitializeTopLevelIrp((__int64)v17, 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v20, v7);
  NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(P + 16));
  v8 = *(_QWORD *)(P + 24);
  v20[3] |= 0x10001u;
  v20[109] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        v10 = 0;
        if ( (*(_DWORD *)(P + 136) & 8) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
          TxfHandleLogFileFull((__int64)v20, P);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x10) != 0 )
        {
          v11 = *(_DWORD *)(P + 132);
          if ( v11 == 1 || v11 == 2 )
          {
            _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
            TxfAsyncCheckpoint((__int64)v20, P);
            v10 = 1;
          }
        }
        if ( (*(_DWORD *)(P + 136) & 0x40) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
          TxfAdvanceBaseLsn((__int64)v20, P);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x20) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
          v16.Internal = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(P + 408),
                           NtfsLarge0.QuadPart,
                           NtfsLarge0.QuadPart);
          TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v16);
          v10 = 1;
        }
        if ( (*(_DWORD *)(P + 136) & 0x80u) == 0 )
        {
          break;
        }
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
      }
    }
    while ( v10 );
    if ( IsResourceAcquiredExclusiveLite )
    {
      break;
    }
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
  {
    TxfDeleteTxfRmcb((char *)P);
  }
  v20[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v20, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(v14) = 10;
    McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, ActivityId[0], v13, v14);
  }
  IoClearActivityIdThread(v5);
}
