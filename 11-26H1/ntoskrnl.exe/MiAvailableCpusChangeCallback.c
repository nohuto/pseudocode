/*
 * XREFs of MiAvailableCpusChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     MiRefreshBackgroundZeroingAffinity
 *     MiWakeBackgroundZeroAffinityConductors
 */

void __fastcall MiAvailableCpusChangeCallback(__int64 Parameter)
{
  MiRefreshBackgroundZeroingAffinity(Parameter);
  MiWakeBackgroundZeroAffinityConductors(Parameter);
}
