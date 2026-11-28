/*
 * XREFs of IPSecTraceFilterV6 @ 0x1C0206DD8
 * Callers:
 *     IPSecTraceFilter @ 0x1C01FEF08 (IPSecTraceFilter.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0202E8C (IPSecTraceFilterFromIndexingInfo.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_ @ 0x1C0174C84 (WPP_SF__IPV6__IPV6_.c)
 */

__int64 __fastcall IPSecTraceFilterV6(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    result = *((unsigned __int8 *)WPP_GLOBAL_Control + 41);
    if ( (unsigned int)result >= a2 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      return WPP_SF__IPV6__IPV6_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xBu,
               (__int64)&WPP_0f69a0ce2df010f139deffea3facc283_Traceguids,
               a1,
               a1 + 16);
  }
  return result;
}
