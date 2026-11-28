/*
 * XREFs of NtfsRemovePrefixSafe @ 0x1C00DA5F8
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D8A68 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00DA234 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01A7D38 (NtfsCombineLcbs.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __fastcall NtfsRemovePrefixSafe(__int64 a1)
{
  PRTL_SPLAY_LINKS result; // rax

  if ( (*(_DWORD *)(a1 + 4) & 8) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 624LL) = RtlDelete((PRTL_SPLAY_LINKS)(a1 + 80));
    *(_DWORD *)(a1 + 4) &= ~8u;
  }
  result = (PRTL_SPLAY_LINKS)*(unsigned int *)(a1 + 4);
  if ( ((unsigned __int8)result & 4) != 0 )
  {
    result = RtlDelete((PRTL_SPLAY_LINKS)(a1 + 120));
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 616LL) = result;
    *(_DWORD *)(a1 + 4) &= ~4u;
  }
  return result;
}
