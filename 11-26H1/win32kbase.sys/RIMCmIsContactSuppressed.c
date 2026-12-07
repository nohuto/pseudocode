/*
 * XREFs of RIMCmIsContactSuppressed
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimApplyPointerDevicePolicies
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmDeactivateContact
 *     RIMCmIsButtonContactActiveAndNotSuppressed
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCmMarkSuppressedContactForDelivery
 *     RIMCmRemoveContactSuppressionReasons
 *     rimDoProcessAnyPointerDeviceInput
 *     rimFinalizePointerFlags
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmIsContactSuppressed(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 585);
  }
  LOBYTE(v1) = *(_DWORD *)(a1 + 8) != 0;
  return v1;
}
