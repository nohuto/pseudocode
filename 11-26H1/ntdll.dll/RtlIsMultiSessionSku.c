/*
 * XREFs of RtlIsMultiSessionSku
 * Callers:
 *     GetGlobalizationUserModelType
 *     RtlCapabilityCheck
 *     RtlCapabilityCheckForSingleSessionSku
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

BOOLEAN RtlIsMultiSessionSku(void)
{
  int v0; // eax

  if ( RtlGetCurrentServiceSessionId() )
  {
    LOBYTE(v0) = *((_BYTE *)NtCurrentPeb()->SharedData + 28);
  }
  else
  {
    return (SharedUserData.SharedDataFlags & 0x100) != 0;
  }
  return v0;
}
