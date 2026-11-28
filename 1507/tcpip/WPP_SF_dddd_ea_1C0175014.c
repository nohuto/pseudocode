/*
 * XREFs of WPP_SF_dddd @ 0x1C0175014
 * Callers:
 *     IsTrafficMatchV4 @ 0x1C020A124 (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d063f4b7dfdbd123b57565bcb24e5138_Traceguids);
}
