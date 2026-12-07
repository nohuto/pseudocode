/*
 * XREFs of HalpAcpiInitDiscard
 * Callers:
 *     HalpAcpiInitSystem
 * Callees:
 *     HalpSetupAcpiPhase0
 */

__int64 __fastcall HalpAcpiInitDiscard(__int64 a1)
{
  off_140E00698 = (__int64 (__fastcall *)())HaliInitPowerManagement;
  off_140E00B00[0] = HalAcpiGetRsdpDispatch;
  return HalpSetupAcpiPhase0(a1);
}
