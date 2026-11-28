/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@WBBI@EAAJPEAW4TrustLevel@@@Z @ 0x18015AA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 280), a2);
}
