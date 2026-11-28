/*
 * XREFs of IPSecTraceSaV6 @ 0x1C0206E28
 * Callers:
 *     IPSecTraceSa @ 0x1C01FEF20 (IPSecTraceSa.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C0174CCC (WPP_SF__IPV6__IPV6_Di.c)
 */

TraceLoggingHProvider *__fastcall IPSecTraceSaV6(__int64 a1)
{
  TraceLoggingHProvider *result; // rax
  int v2; // [rsp+28h] [rbp-20h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 216);
    return (TraceLoggingHProvider *)WPP_SF__IPV6__IPV6_Di(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      a1 + 956,
                                      a1,
                                      a1 + 940,
                                      a1 + 956,
                                      v2,
                                      *(_QWORD *)(a1 + 208));
  }
  return result;
}
