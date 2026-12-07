/*
 * XREFs of RtlIsMultiSessionSku
 * Callers:
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     GetGlobalizationUserModelType
 *     NtSetDefaultLocale
 *     NtSetSystemTime
 *     PopAdaptiveStandbyInitialize
 *     PopPowerInformationInternal
 *     RtlCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 *     SeTokenCanImpersonate
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 */

BOOLEAN RtlIsMultiSessionSku(void)
{
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return *(_BYTE *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 28LL);
  }
  else
  {
    return (SharedUserData.SharedDataFlags & 0x100) != 0;
  }
}
