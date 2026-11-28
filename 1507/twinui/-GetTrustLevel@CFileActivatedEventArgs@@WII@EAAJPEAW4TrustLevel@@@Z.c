/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x18014D5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 136), a2);
}
