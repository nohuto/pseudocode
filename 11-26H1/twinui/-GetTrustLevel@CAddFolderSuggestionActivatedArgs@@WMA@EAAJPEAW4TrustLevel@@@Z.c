/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x18035A5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 192), a2);
}
