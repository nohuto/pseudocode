/*
 * XREFs of IPSecRemoveOutboundSaFromTrafficIndex @ 0x140268908
 * Callers:
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x140270EC8 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x140271064 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPSecDeleteFromHashTable @ 0x1402689C8 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveOutboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 112);
  if ( (result & 4) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 16);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~4u;
    result = *(unsigned int *)(a1 + 112);
  }
  if ( (result & 0x80u) != 0LL )
  {
    result = IPSecDeleteFromHashTable(a1 + 40);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      result = WPP_SF_d(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x11u,
                 (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                 *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~0x80u;
  }
  return result;
}
