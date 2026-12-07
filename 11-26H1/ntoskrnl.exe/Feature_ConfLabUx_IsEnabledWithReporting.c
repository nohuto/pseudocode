/*
 * XREFs of Feature_ConfLabUx_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ConfLabUx__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_ConfLabUx__private_IsEnabledDeviceUsageNoInline
 *     Feature_ConfLabUx__private_IsEnabledNoReportingNoInline
 *     Feature_ConfLabUx__private_IsEnabledOtherReporting
 */

_BOOL8 __fastcall Feature_ConfLabUx_IsEnabledWithReporting(int a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( a1 )
  {
    if ( a1 == 3 )
    {
      IsEnabledDeviceUsageNoInline = Feature_ConfLabUx__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a1 == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_ConfLabUx__private_IsEnabledDeviceOpportunityNoInline();
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_ConfLabUx__private_IsEnabledOtherReporting(a1);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_ConfLabUx__private_IsEnabledNoReportingNoInline();
  }
  return IsEnabledDeviceUsageNoInline != 0;
}
