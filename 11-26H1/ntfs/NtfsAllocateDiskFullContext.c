/*
 * XREFs of NtfsAllocateDiskFullContext @ 0x14014951C
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1401111C4 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsCheckForAvailableSpace @ 0x140148AB0 (NtfsCheckForAvailableSpace.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsEnforceReservation @ 0x140219A20 (NtfsEnforceReservation.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 *     TxfScaleLogSize @ 0x14025D038 (TxfScaleLogSize.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsAllocateDiskFullContext(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rcx
  _QWORD *result; // rax

  v6 = *(_DWORD **)(a1 + 488);
  result = v6;
  if ( v6 )
  {
    if ( *v6 != 1 )
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(a1 + 488) = 0LL;
      result = 0LL;
    }
  }
  if ( !result )
  {
    result = ExAllocatePoolWithTag(PoolType, 0x68uLL, 0x6146744Eu);
    if ( !result )
      return result;
    *(_DWORD *)result = 1;
    *(_QWORD *)(a1 + 488) = result;
  }
  result[10] = a2;
  result = *(_QWORD **)(a1 + 488);
  result[12] = a3;
  return result;
}
