/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x18014AAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 64), a2);
}
