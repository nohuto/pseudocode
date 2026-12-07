/*
 * XREFs of PopFxGetLatencyLimitWithoutResiliency
 * Callers:
 *     PoFxSendSystemLatencyUpdate
 * Callees:
 *     <none>
 */

__int64 PopFxGetLatencyLimitWithoutResiliency()
{
  __int64 result; // rax

  if ( byte_140F11E6E )
  {
    return (unsigned int)dword_140FC0478;
  }
  if ( PpmDisableVsyncLatencyUpdate )
  {
    return (unsigned int)PpmLatencyToleranceLimit;
  }
  result = (unsigned int)dword_140FC0474;
  if ( !PopFxVSyncEnabled )
  {
    return (unsigned int)PpmLatencyToleranceLimit;
  }
  return result;
}
