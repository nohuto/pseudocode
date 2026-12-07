/*
 * XREFs of Feature_LocGateNum_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_LocGateNum__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_LocGateNum__private_IsEnabledDeviceUsageNoInline
 *     Feature_LocGateNum__private_IsEnabledNoReportingNoInline
 *     Feature_LocGateNum__private_IsEnabledOtherReporting
 */

_BOOL8 __fastcall Feature_LocGateNum_IsEnabledWithReporting(int a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( a1 )
  {
    if ( a1 == 3 )
    {
      IsEnabledDeviceUsageNoInline = Feature_LocGateNum__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a1 == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_LocGateNum__private_IsEnabledDeviceOpportunityNoInline();
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_LocGateNum__private_IsEnabledOtherReporting(a1);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_LocGateNum__private_IsEnabledNoReportingNoInline();
  }
  return IsEnabledDeviceUsageNoInline != 0;
}
