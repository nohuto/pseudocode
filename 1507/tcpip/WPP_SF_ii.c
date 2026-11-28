/*
 * XREFs of WPP_SF_ii @ 0x1C0172784
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C01FB67C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C0202EA8 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_ii(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return pfnWppTraceMessage(a1, 43LL, a3, a2, (__int64 *)va, 8LL, va1, 8LL, 0LL);
}
