/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1802904F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 48), a2);
}
