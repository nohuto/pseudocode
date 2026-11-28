/*
 * XREFs of IPsecCompareExplicitCred @ 0x1C0202EA8
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01FBAC4 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020288C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_ii @ 0x1C0172784 (WPP_SF_ii.c)
 */

__int64 __fastcall IPsecCompareExplicitCred(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( !a1 )
  {
    if ( !a2 )
      return result;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_b8331d7961b784d1c6d9db124441a732_Traceguids);
    }
    return 0LL;
  }
  if ( (((a4 | a3) & 0x100000) != 0 || a2) && a2 != a1 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_ii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_b8331d7961b784d1c6d9db124441a732_Traceguids,
        a1,
        a2);
    }
    return 0LL;
  }
  return result;
}
