/*
 * XREFs of RIMCmRemoveContactSuppressionReasons
 * Callers:
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     rimDigitizerActiveBitPolicyUpdateStateAndApply
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     rimNullXYPolicyUpdateStateAndApply
 *     rimOutOfBoundsPolicyUpdateStateAndApply
 *     rimPTPPolicyUpdateState
 * Callees:
 *     ?UnsuppressContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@KKK_N@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmIsContactSuppressed
 */

_BOOL8 __fastcall RIMCmRemoveContactSuppressionReasons(__int64 a1, _DWORD *a2, unsigned int a3)
{
  int IsContactSuppressed; // eax
  int v7; // r15d
  int v8; // r14d
  BOOL v9; // esi

  IsContactSuppressed = RIMCmIsContactSuppressed((__int64)a2);
  v7 = a2[2];
  v8 = IsContactSuppressed;
  v9 = 0;
  if ( (a2[8] & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 712);
  }
  a2[2] &= ~a3;
  if ( v8 && !(unsigned int)RIMCmIsContactSuppressed((__int64)a2) )
  {
    v9 = 1;
    ++*(_DWORD *)(a1 + 1028);
  }
  if ( (v7 & a3) != 0 )
  {
    InputTraceLogging::RIM::UnsuppressContact(*(const struct RIMDEV **)(a1 + 16), (unsigned int)a2[1], a3, a2[2], v9);
  }
  if ( *(_DWORD *)(a1 + 1024) < *(_DWORD *)(a1 + 1028) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 728);
  }
  return v9;
}
