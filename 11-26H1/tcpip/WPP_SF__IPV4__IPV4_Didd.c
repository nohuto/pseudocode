/*
 * XREFs of WPP_SF__IPV4__IPV4_Didd @ 0x14019F80C
 * Callers:
 *     IPSecTraceSaV4 @ 0x140282B30 (IPSecTraceSaV4.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_Didd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_349f77dc929e3db6a284c75f49d6ea7d_Traceguids);
}
