/*
 * XREFs of HvlIsSchedulerAssistAvailable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 HvlIsSchedulerAssistAvailable()
{
  return (HvlpFlags >> 15) & 1;
}
