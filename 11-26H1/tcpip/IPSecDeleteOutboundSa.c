/*
 * XREFs of IPSecDeleteOutboundSa @ 0x14026A0D4
 * Callers:
 *     IPSecExpireInboundSa @ 0x140268144 (IPSecExpireInboundSa.c)
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x14026E290 (IPsecDeleteOutboundSaHashTableVisitor.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x140268908 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecStopTimerSa @ 0x140274EB4 (IPSecStopTimerSa.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecDeleteOutboundSa(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = *a1;
  if ( *(_DWORD *)(v2 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    return IPSecTraceSa(*a1);
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex(v2);
    v4 = *(_QWORD *)(*a1 + 8);
    if ( v4 )
    {
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
    }
    if ( (*(_DWORD *)(*a1 + 504) & 0x100) != 0 && *(_DWORD *)(*a1 + 116) == 3 )
      _InterlockedDecrement((_DWORD *)&xmmword_140232850 + 1);
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPsecFindAndDeleteSaFromSaList(*a1, v5);
    return IPSecDeRefSa(v6, a1);
  }
}
