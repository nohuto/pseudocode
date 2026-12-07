/*
 * XREFs of IPSecDeleteInboundSa
 * Callers:
 *     IPSecCreateLarvalInboundSa
 *     IPsecDeleteInboundSaHashTableVisitor
 *     IPSecDeleteSaPair
 *     IPSecExpireInboundSa
 *     IPSecInboundSaExpired
 *     IPSecInitiatorNegotiateSa
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecDeRefSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecRemoveInboundSaFromAllIndices
 *     IPSecStopTimerSa
 *     IPSecTraceSa
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecDeleteInboundSa(__int64 *a1, unsigned __int32 a2)
{
  __int64 v3; // rcx
  int v4; // edx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    return IPSecTraceSa(*a1, a2);
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 112) & 0x40) != 0 )
    {
      _InterlockedDecrement((_DWORD *)&gIPSecGlobalStats + 1);
      IPSecClearRekeyOriginalStateOnLarvalSaDeletion(*a1);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)&gIPSecGlobalStats);
    }
    _InterlockedIncrement((_DWORD *)&gIPSecGlobalStats + 3);
    IPSecRemoveInboundSaFromAllIndices(*a1);
    v3 = *(_QWORD *)(*a1 + 8);
    if ( v3 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
    }
    *(_QWORD *)(*a1 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000, 7u, (KSPIN_LOCK **)a1, *a1 + 520);
    IPSecStopTimerSa(0x1000000, 8u, (KSPIN_LOCK **)a1, *a1 + 520);
    IPSecStopTimerSa(0x2000000, 9u, (KSPIN_LOCK **)a1, *a1 + 696);
    IPsecFindAndDeleteSaFromSaList(*a1, v4);
    return (WPP_TRACE_CONTROL_BLOCK **)IPSecDeRefSa(2LL, (volatile signed __int32 **)a1);
  }
}
