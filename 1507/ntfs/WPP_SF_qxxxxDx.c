/*
 * XREFs of WPP_SF_qxxxxDx @ 0x1C0038F38
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qxxxxDx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_86f5e148bd80aae66827ce0666b11444_Traceguids);
}
