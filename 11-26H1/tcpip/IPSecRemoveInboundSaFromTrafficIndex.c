/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x140156828
 * Callers:
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140268008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecUpdateInboundSaV4 @ 0x140270E0C (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x140270FD8 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPSecDeleteFromHashTable @ 0x1402689C8 (IPSecDeleteFromHashTable.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x140268CE4 (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x140268D04 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecClearSaOnInboundTrafficHash @ 0x14026A0C8 (IPSecClearSaOnInboundTrafficHash.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax
  __int64 SaTrafficHashEntry; // rax

  result = IPSecIsSaOnInboundTrafficHash();
  if ( (_DWORD)result )
  {
    SaTrafficHashEntry = IPSecGetSaTrafficHashEntry();
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
