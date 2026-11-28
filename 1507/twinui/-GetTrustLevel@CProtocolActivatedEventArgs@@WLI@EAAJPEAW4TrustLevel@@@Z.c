/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x18014AB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 184), a2);
}
