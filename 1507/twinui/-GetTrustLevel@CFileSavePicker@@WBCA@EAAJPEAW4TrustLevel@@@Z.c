/*
 * XREFs of ?GetTrustLevel@CFileSavePicker@@WBCA@EAAJPEAW4TrustLevel@@@Z @ 0x18015AAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePicker::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 288), a2);
}
