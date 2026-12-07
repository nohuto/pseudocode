/*
 * XREFs of PopIsPlatformAoAcCapableInitialized
 * Callers:
 *     PopPdcRegister
 * Callees:
 *     <none>
 */

bool PopIsPlatformAoAcCapableInitialized()
{
  return PopPlatformAoAcCapabilityInitialized != 0;
}
