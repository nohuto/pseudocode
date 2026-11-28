/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x18014AB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 160), a2);
}
