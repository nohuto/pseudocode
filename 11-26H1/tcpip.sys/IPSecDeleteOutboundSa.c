/*
 * XREFs of IPSecDeleteOutboundSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPsecDeleteOutboundSaHashTableVisitor
 *     IPSecDeleteSaPair
 *     IPSecExpireInboundSa
 * Callees:
 *     IPSecDeRefSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecRemoveOutboundSaFromTrafficIndex
 *     IPSecStopTimerSa
 *     IPSecTraceSa
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecDeleteOutboundSa(__int64 *a1, unsigned __int32 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx

  v3 = *a1;
  if ( *(_DWORD *)(v3 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    return IPSecTraceSa(*a1, a2);
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex(v3);
    v5 = *(_QWORD *)(*a1 + 8);
    if ( v5 )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
    }
    if ( (*(_DWORD *)(*a1 + 504) & 0x100) != 0 && *(_DWORD *)(*a1 + 116) == 3 )
    {
      _InterlockedDecrement((_DWORD *)&xmmword_140232850 + 1);
    }
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000, 7u, (KSPIN_LOCK **)a1, *a1 + 520);
    IPsecFindAndDeleteSaFromSaList(*a1, v6);
    return (WPP_TRACE_CONTROL_BLOCK **)IPSecDeRefSa(v7, (volatile signed __int32 **)a1);
  }
}
