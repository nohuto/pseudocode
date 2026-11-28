/*
 * XREFs of NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     TxfIsNameVisibleInParent @ 0x1C0040F10 (TxfIsNameVisibleInParent.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00F6E90 (NtfsBuildRelativeName.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01CC418 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 */

char __fastcall NtfsAcquireExclusiveFcbHoldingFcbTable(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rbx

  v4 = *(struct _FAST_MUTEX **)(a2 + 88);
  ++*(_DWORD *)(a2 + 28);
  if ( !NtfsAcquireExclusiveFcb(a1, a2, 0LL, 3) )
  {
    KeReleaseGuardedMutex(v4 + 11);
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 1);
    KeAcquireGuardedMutex(v4 + 11);
  }
  --*(_DWORD *)(a2 + 28);
  return 1;
}
