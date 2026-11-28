/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18014D5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 120), a2);
}
