/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x18014CE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 96), a2);
}
