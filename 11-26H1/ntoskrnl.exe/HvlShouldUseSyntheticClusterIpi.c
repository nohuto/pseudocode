/*
 * XREFs of HvlShouldUseSyntheticClusterIpi
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 HvlShouldUseSyntheticClusterIpi()
{
  return (HvlpFlags >> 3) & 1;
}
