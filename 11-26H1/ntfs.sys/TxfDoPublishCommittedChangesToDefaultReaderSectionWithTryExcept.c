/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept
 * Callers:
 *     NtfsCommonRead
 *     TxfReadVersion
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection
 */

void __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(__int64 a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL)) )
  {
    TxfPublishCommittedChangesToDefaultReaderSection(a1, a2);
  }
  else
  {
    ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 184) + 112LL));
  }
}
