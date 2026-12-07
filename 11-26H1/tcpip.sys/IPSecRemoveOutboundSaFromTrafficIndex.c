/*
 * XREFs of IPSecRemoveOutboundSaFromTrafficIndex
 * Callers:
 *     IPSecDeleteOutboundSa
 *     IPSecUpdateOutboundSaV4
 *     IPSecUpdateOutboundSaV6
 * Callees:
 *     IPSecDeleteFromHashTable
 *     WPP_SF_d
 */

char __fastcall IPSecRemoveOutboundSaFromTrafficIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 4) != 0 )
  {
    IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16));
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~4u;
    v1 = *(_DWORD *)(a1 + 112);
  }
  if ( (v1 & 0x80u) != 0 )
  {
    LOBYTE(v1) = IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40));
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LOBYTE(v1) = WPP_SF_d(
                     WPP_GLOBAL_Control->Logger,
                     0x11u,
                     (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
                     *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~0x80u;
  }
  return v1;
}
