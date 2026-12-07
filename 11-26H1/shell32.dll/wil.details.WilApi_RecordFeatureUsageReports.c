/*
 * XREFs of ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z
 * Callers:
 *     wil_details_RecordCachedUsage
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 */

void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  unsigned __int64 i; // rbx

  if ( a2 )
  {
    for ( i = 0LL; i < (unsigned __int64)a2; ++i )
    {
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)*((unsigned int *)this + 2 * i),
        *((unsigned __int16 *)this + 4 * i + 2),
        *((unsigned __int16 *)this + 4 * i + 3));
    }
  }
}
