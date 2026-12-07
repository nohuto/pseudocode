/*
 * XREFs of PpmGetDeepSleepPlatformStateIndex
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopFxClearDeviceConstraints
 *     PopFxEnablePlatformStates
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 * Callees:
 *     <none>
 */

__int64 PpmGetDeepSleepPlatformStateIndex()
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( PpmPlatformStates )
  {
    if ( *(_DWORD *)PpmPlatformStates )
    {
      return (unsigned int)(*(_DWORD *)PpmPlatformStates - 1);
    }
  }
  return result;
}
