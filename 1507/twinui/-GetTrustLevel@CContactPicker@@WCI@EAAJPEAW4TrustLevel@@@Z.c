/*
 * XREFs of ?GetTrustLevel@CContactPicker@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1801508E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 40), a2);
}
