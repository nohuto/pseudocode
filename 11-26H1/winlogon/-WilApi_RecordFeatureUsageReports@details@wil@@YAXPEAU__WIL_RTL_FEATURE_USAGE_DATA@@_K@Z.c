/*
 * XREFs of ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z @ 0x14005B0B8
 * Callers:
 *     wil_details_RecordCachedUsage @ 0x140046584 (wil_details_RecordCachedUsage.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14002B488 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  unsigned __int64 i; // rbx

  if ( a2 )
  {
    for ( i = 0LL; i < (unsigned __int64)a2; ++i )
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)*((unsigned int *)this + 2 * i),
        *((unsigned __int16 *)this + 4 * i + 2),
        *((unsigned __int16 *)this + 4 * i + 3));
  }
}
