/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x18014AAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 72), a2);
}
