/*
 * XREFs of ?GetTrustLevel@CContactPickerUI@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180159480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPickerUI::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 48), a2);
}
