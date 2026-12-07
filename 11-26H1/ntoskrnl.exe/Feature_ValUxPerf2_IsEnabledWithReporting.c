/*
 * XREFs of Feature_ValUxPerf2_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ValUxPerf2__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_ValUxPerf2__private_IsEnabledDeviceUsageNoInline
 *     Feature_ValUxPerf2__private_IsEnabledNoReportingNoInline
 *     Feature_ValUxPerf2__private_IsEnabledOtherReporting
 */

_BOOL8 __fastcall Feature_ValUxPerf2_IsEnabledWithReporting(int a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( a1 )
  {
    if ( a1 == 3 )
    {
      IsEnabledDeviceUsageNoInline = Feature_ValUxPerf2__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a1 == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_ValUxPerf2__private_IsEnabledDeviceOpportunityNoInline();
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_ValUxPerf2__private_IsEnabledOtherReporting(a1);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_ValUxPerf2__private_IsEnabledNoReportingNoInline();
  }
  return IsEnabledDeviceUsageNoInline != 0;
}
