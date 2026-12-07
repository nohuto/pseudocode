/*
 * XREFs of Feature_UxExpTest3_IsEnabledWithReporting
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UxExpTest3__private_IsEnabledDeviceOpportunityNoInline
 *     Feature_UxExpTest3__private_IsEnabledDeviceUsageNoInline
 *     Feature_UxExpTest3__private_IsEnabledNoReportingNoInline
 *     Feature_UxExpTest3__private_IsEnabledOtherReporting
 */

_BOOL8 __fastcall Feature_UxExpTest3_IsEnabledWithReporting(int a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( a1 )
  {
    if ( a1 == 3 )
    {
      IsEnabledDeviceUsageNoInline = Feature_UxExpTest3__private_IsEnabledDeviceUsageNoInline();
    }
    else if ( a1 == 4 )
    {
      IsEnabledDeviceUsageNoInline = Feature_UxExpTest3__private_IsEnabledDeviceOpportunityNoInline();
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_UxExpTest3__private_IsEnabledOtherReporting(a1);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_UxExpTest3__private_IsEnabledNoReportingNoInline();
  }
  return IsEnabledDeviceUsageNoInline != 0;
}
