/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1C016249C
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0005E30 (IgmpReceiveDatagrams.c)
 *     IppReceiveHeadersHelper @ 0x1C0011AB0 (IppReceiveHeadersHelper.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00ADE40 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return pfnWppTraceMessage(a1, 43LL, a3, a2, a4, 4LL, a5, 4LL, 0LL);
}
