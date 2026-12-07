/*
 * XREFs of RtlCapabilityCheckForSingleSessionSku
 * Callers:
 *     <none>
 * Callees:
 *     RtlCapabilityCheck
 *     RtlIsMultiSessionSku
 */

NTSTATUS __fastcall RtlCapabilityCheckForSingleSessionSku(
        HANDLE TokenHandle,
        PCUNICODE_STRING CapabilityName,
        PBOOLEAN HasCapability)
{
  if ( !HasCapability )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlIsMultiSessionSku() )
  {
    return RtlCapabilityCheck(TokenHandle, CapabilityName, HasCapability);
  }
  *HasCapability = 0;
  return 0;
}
