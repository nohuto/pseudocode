/*
 * XREFs of NtfsGetNextFcbTableEntry @ 0x1C0104980
 * Callers:
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01980E4 (NtfsPurgeSharedSecurity.c)
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextFcbTableEntry(_RTL_AVL_TABLE *a1, PVOID *a2)
{
  _QWORD *result; // rax

  result = RtlEnumerateGenericTableWithoutSplayingAvl(a1 + 13, a2);
  if ( result )
    return (_QWORD *)result[1];
  return result;
}
