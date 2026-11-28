/*
 * XREFs of ?GetTrustLevel@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180159490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 24), a2);
}
