/*
 * XREFs of ?GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x180150B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceManagerFactory::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 96), a2);
}
