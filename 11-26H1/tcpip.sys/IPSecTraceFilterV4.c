/*
 * XREFs of IPSecTraceFilterV4
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecTraceFilter
 *     IPSecTraceFilterFromIndexingInfo
 * Callees:
 *     WPP_SF__IPV4__IPV4_dd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceFilterV4(__int64 a1, unsigned int a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]
  unsigned __int32 v5; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int32 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = _byteswap_ulong(*(_DWORD *)a1);
  v5 = _byteswap_ulong(*(_DWORD *)(a1 + 4));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    result = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Level;
    if ( (unsigned int)result >= a2 && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      v4 = *(unsigned __int16 *)(a1 + 10);
      v3 = *(unsigned __int16 *)(a1 + 8);
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF__IPV4__IPV4_dd(
                                           WPP_GLOBAL_Control->Logger,
                                           *(unsigned __int16 *)(a1 + 8),
                                           a1,
                                           (__int64)&v6,
                                           (__int64)&v5,
                                           v3,
                                           v4);
    }
  }
  return result;
}
