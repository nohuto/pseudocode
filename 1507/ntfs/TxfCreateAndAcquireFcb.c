/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C01AC8D4
 * Callers:
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01D5208 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C00049D0 (NtfsConditionallyFixupQuota.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 */

_DWORD *__fastcall TxfCreateAndAcquireFcb(__int64 a1, volatile signed __int32 *a2, __int64 a3, char a4, _BYTE *a5)
{
  _DWORD *Fcb; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-20h]

  HIDWORD(v12) = 1;
  v13 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), a2, a3, a4 != 0 ? 2 : 0, (char *)&v12 + 4);
  v13 = Fcb;
  if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 3) )
  {
    ++Fcb[7];
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
    --Fcb[7];
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
  if ( (Fcb[1] & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)Fcb, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, (__int64)Fcb);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 26) )
        NtfsReleaseSharedResources(a1, v9, v10);
    }
  }
  if ( a5 )
    *a5 = 1;
  return Fcb;
}
