/*
 * XREFs of HvlIsRootPowerSchedulerQosPresent
 * Callers:
 *     PpmCheckInitProcessors
 * Callees:
 *     <none>
 */

__int64 HvlIsRootPowerSchedulerQosPresent()
{
  return HIWORD(HvlpFlags) & 1;
}
