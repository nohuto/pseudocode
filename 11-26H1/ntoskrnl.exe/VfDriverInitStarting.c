/*
 * XREFs of VfDriverInitStarting
 * Callers:
 *     MiIssueDllInitializeCall
 *     PnpInitializeBootStartDriver
 * Callees:
 *     <none>
 */

__int64 VfDriverInitStarting()
{
  return (unsigned int)ViActiveVerifierThunks;
}
