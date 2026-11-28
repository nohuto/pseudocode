/*
 * XREFs of WPP_SF_qqP @ 0x1401C04AC
 * Callers:
 *     FseWskOpSendCommon @ 0x1401C0128 (FseWskOpSendCommon.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_qqP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
}
