/*
 * XREFs of ?GetTrustLevel@CFolderPicker@@WBBI@EAAJPEAW4TrustLevel@@@Z @ 0x18015AAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderPicker::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 280), a2);
}
