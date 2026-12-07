/*
 * XREFs of PfSnPowerBoostWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseRundownProtection_0
 *     PfSnPowerBoostUpdate
 */

void __fastcall PfSnPowerBoostWorker(PEX_RUNDOWN_REF RunRef)
{
  PfSnPowerBoostUpdate(0);
  ExReleaseRundownProtection_0(RunRef);
}
