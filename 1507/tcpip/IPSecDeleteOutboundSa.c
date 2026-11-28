/*
 * XREFs of IPSecDeleteOutboundSa @ 0x1C01FDBE4
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C01FDCB0 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C01FE054 (IPSecExpireInboundSa.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0202FD0 (IPsecDeleteOutboundSaHashTableVisitor.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0174D70 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecStopTimerSa @ 0x1C01FEE1C (IPSecStopTimerSa.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0202854 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 */

__int64 __fastcall IPSecDeleteOutboundSa(__int64 *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_1348f7a40ffac39f93fca0c9c21138eb_Traceguids);
    }
    return IPSecTraceSa(*a1);
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex();
    v3 = *(_QWORD *)(*a1 + 8);
    if ( v3 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
    }
    if ( (*(_DWORD *)(*a1 + 464) & 0x100) != 0 && *(_DWORD *)(*a1 + 116) == 3 )
      _InterlockedDecrement(&dword_1C01C2A74);
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 480);
    IPsecFindAndDeleteSaFromSaList(*a1, v4);
    return IPSecDeRefSa(v5, (volatile signed __int32 **)a1);
  }
}
