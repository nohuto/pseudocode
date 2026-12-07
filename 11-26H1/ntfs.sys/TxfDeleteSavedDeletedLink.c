/*
 * XREFs of TxfDeleteSavedDeletedLink
 * Callers:
 *     TxfAddSavedDeletedLink
 *     TxfDeleteSavedDeletedLinkList
 *     TxfRestoreIsoSnapshots
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  ExFreePoolWithTag(P, 0);
}
