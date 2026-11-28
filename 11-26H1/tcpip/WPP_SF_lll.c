/*
 * XREFs of WPP_SF_lll @ 0x1401A0A00
 * Callers:
 *     IsTrafficMatchV4 @ 0x14027B138 (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_lll(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_32b6d53443bd3f89d005668999825889_Traceguids);
}
