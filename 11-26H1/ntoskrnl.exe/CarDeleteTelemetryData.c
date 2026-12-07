/*
 * XREFs of CarDeleteTelemetryData
 * Callers:
 *     CarDeregisterRuleClassConfiguration
 *     CarDeregisterRuleOverride
 *     CarReportDifPluginRuleViolation
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CarDeleteTelemetryData(void **a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'NraC');
      *a1 = 0LL;
    }
  }
}
