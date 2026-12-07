/*
 * XREFs of HvlpEtwRegister
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     EtwRegister
 *     EtwSetInformation
 */

NTSTATUS HvlpEtwRegister()
{
  EtwRegister(&HvlGlobalSystemEventsGuid, 0LL, 0LL, &HvlGlobalSystemEventsHandle);
  return EtwSetInformation(
           HvlGlobalSystemEventsHandle,
           EventProviderSetTraits,
           `EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
           0x16u);
}
