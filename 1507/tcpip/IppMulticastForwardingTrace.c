/*
 * XREFs of IppMulticastForwardingTrace @ 0x1C01697D8
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 * Callees:
 *     WPP_SF_D_IPV4__IPV4_s @ 0x1C0169FA4 (WPP_SF_D_IPV4__IPV4_s.c)
 *     WPP_SF_D_IPV6__IPV6_s @ 0x1C016A03C (WPP_SF_D_IPV6__IPV6_s.c)
 */

__int64 __fastcall IppMulticastForwardingTrace(__int64 a1, int *a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a2 == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_D_IPV4__IPV4_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)a2, a3, a3, a4, a5);
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        return WPP_SF_D_IPV6__IPV6_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)a2, a3, a3, a4, a5);
    }
  }
  return result;
}
