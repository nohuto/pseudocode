/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C00209E0
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 72) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  }
}
