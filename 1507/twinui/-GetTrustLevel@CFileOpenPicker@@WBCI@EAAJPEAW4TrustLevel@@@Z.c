/*
 * XREFs of ?GetTrustLevel@CFileOpenPicker@@WBCI@EAAJPEAW4TrustLevel@@@Z @ 0x18015AAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPicker::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 296), a2);
}
