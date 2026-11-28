/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C003B9C4
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     TxfReadVersion @ 0x1C01C5CEC (TxfReadVersion.c)
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01CD524 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

ULONG __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(__int64 a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL)) )
    return TxfPublishCommittedChangesToDefaultReaderSection(a1, a2);
  else
    return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL));
}
