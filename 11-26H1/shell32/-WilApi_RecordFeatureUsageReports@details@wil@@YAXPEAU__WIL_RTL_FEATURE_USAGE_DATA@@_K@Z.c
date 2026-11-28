/*
 * XREFs of ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z @ 0x1800E53B8
 * Callers:
 *     wil_details_RecordCachedUsage @ 0x1800E5200 (wil_details_RecordCachedUsage.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800E5408 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int64 i; // rbx
  const char *v7; // [rsp+20h] [rbp-8h]

  if ( a2 )
  {
    for ( i = 0LL; i < (unsigned __int64)a2; ++i )
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)*((unsigned int *)this + 2 * i),
        *((unsigned __int16 *)this + 4 * i + 2),
        *((unsigned __int16 *)this + 4 * i + 3),
        a4,
        v7);
  }
}
