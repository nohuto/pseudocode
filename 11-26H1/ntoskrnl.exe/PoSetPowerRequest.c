/*
 * XREFs of PoSetPowerRequest
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerRequestReferenceAcquire
 */

NTSTATUS __stdcall PoSetPowerRequest(PVOID PowerRequest, POWER_REQUEST_TYPE Type)
{
  __int32 v2; // edx
  unsigned int v3; // edx
  __int32 v5; // edx

  if ( Type == PowerRequestDisplayRequired )
  {
    v3 = 0;
    return PopPowerRequestReferenceAcquire(PowerRequest, v3);
  }
  v2 = Type - 1;
  if ( !v2 )
  {
    v3 = 1;
    return PopPowerRequestReferenceAcquire(PowerRequest, v3);
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    v3 = 2;
    return PopPowerRequestReferenceAcquire(PowerRequest, v3);
  }
  if ( v5 == 1 )
  {
    v3 = 3;
    return PopPowerRequestReferenceAcquire(PowerRequest, v3);
  }
  return STATUS_NOT_SUPPORTED;
}
