/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x18014D5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 128), a2);
}
