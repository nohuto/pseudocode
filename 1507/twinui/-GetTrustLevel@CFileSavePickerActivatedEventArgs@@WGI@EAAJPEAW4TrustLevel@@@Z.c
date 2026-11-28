/*
 * XREFs of ?GetTrustLevel@CFileSavePickerActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x180159460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 104), a2);
}
