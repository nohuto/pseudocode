/*
 * XREFs of WPP_SF_HID @ 0x14017D024
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x14017D610 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_HID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f75379c024dd3d310269e7e5f3451c04_Traceguids);
}
