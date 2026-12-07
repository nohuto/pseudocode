/*
 * XREFs of MiGetCommittedPages
 * Callers:
 *     MiComputeCrossPartitionSectionCharges
 *     MiCreatePrototypePtes
 *     MiDeleteSubsectionPages
 *     MiInitializeImageExtents
 *     MiInsertSharedCommitNode
 *     MiPrepareDataViewSubsections
 *     MiReferenceActiveSubsection
 *     MiRemoveSharedCommitNode
 *     MiSetPagesModified
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetCommittedPages(_QWORD *a1)
{
  if ( a1[8] )
  {
    return *(_QWORD *)(*a1 + 16LL);
  }
  else
  {
    return a1[15] & 0xFFFFFFFFFLL;
  }
}
