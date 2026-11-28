/*
 * XREFs of IPSecDeleteInboundSa @ 0x140274D7C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecExpireInboundSa @ 0x140268144 (IPSecExpireInboundSa.c)
 *     IPSecDeleteSaPair @ 0x140269278 (IPSecDeleteSaPair.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x14026E260 (IPsecDeleteInboundSaHashTableVisitor.c)
 *     IPSecInboundSaExpired @ 0x140274C70 (IPSecInboundSaExpired.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027D818 (IPSecCreateLarvalInboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140268008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecStopTimerSa @ 0x140274EB4 (IPSecStopTimerSa.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140279860 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 */

__int64 __fastcall IPSecDeleteInboundSa(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    return IPSecTraceSa(*a1);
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
    v2 = *(_QWORD *)(*a1 + 8);
    if ( v2 )
      *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(*a1 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x1000000LL, 8LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x2000000LL, 9LL, a1, *a1 + 696);
    IPsecFindAndDeleteSaFromSaList(*a1, v3);
    return IPSecDeRefSa(2LL, a1);
  }
}
