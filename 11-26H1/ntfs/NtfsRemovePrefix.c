/*
 * XREFs of NtfsRemovePrefix @ 0x14017FCA0
 * Callers:
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsClearRecursiveLcb @ 0x140180118 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsCleanupLinkForRemoval @ 0x14022BE80 (NtfsCleanupLinkForRemoval.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x14001F250 (FsLibRemoveElementGenericTableAvlEx.c)
 */

__int64 __fastcall NtfsRemovePrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v3 + 184) + 344LL, 0LL);
    if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
    {
      FsLibRemoveElementGenericTableAvlEx(*(_QWORD *)(a2 + 24) + 696LL, v4, a2 + 88);
      if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFB);
    }
    return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL) + 344LL, 0LL);
  }
  return result;
}
