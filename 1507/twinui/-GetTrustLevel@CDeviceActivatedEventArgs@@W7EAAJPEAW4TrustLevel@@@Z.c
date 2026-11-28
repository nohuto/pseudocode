/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180159450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 8), a2);
}
