/*
 * XREFs of ?GetTrustLevel@CActionCenterExperienceManager@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801513B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActionCenterExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 56), a2);
}
