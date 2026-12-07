/*
 * XREFs of PpmHvUseNativeAlgorithms
 * Callers:
 *     PoInitializePrcb
 *     PpmIdleRegisterDefaultStates
 *     PpmUpdateIdleStates
 * Callees:
 *     <none>
 */

bool PpmHvUseNativeAlgorithms()
{
  char v0; // dl

  v0 = 1;
  if ( HvlHypervisorConnected )
  {
    return (HvlpFlags & 2) != 0 && (HvlEnlightenments & 0x400) == 0;
  }
  return v0;
}
