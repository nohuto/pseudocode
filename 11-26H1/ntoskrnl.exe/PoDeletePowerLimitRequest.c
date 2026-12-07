/*
 * XREFs of PoDeletePowerLimitRequest
 * Callers:
 *     <none>
 * Callees:
 *     PopFreePowerLimitRequest
 */

NTSTATUS PoDeletePowerLimitRequest(PVOID PowerLimitRequest)
{
  if ( !PowerLimitRequest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PopFreePowerLimitRequest(PowerLimitRequest);
  return 0;
}
