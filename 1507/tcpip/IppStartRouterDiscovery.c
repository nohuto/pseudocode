/*
 * XREFs of IppStartRouterDiscovery @ 0x1C00826CC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0086DA4 (IppCommitSetAllInterfaceParameters.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0087880 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCreateSubInterface @ 0x1C0088FCC (IppCreateSubInterface.c)
 *     IppReconnectSubInterface @ 0x1C008B568 (IppReconnectSubInterface.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008B9B8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C0155818 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0155B64 (IppHandlePrefixSharingChanged.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C017AC94 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C017B580 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C017B630 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0085DFC (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 *i; // rsi
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_0a637cd7ee6dba2244101b46477570b1_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v5 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 476) = v5;
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v5);
    }
    else
    {
      *(_DWORD *)(a1 + 476) = 0;
      *(_DWORD *)(a1 + 472) = 0;
    }
    *(_DWORD *)(a1 + 480) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v4 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v4 = 1;
      *(_DWORD *)(a1 + 476) = v4;
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v4);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 456); i != (__int64 *)(a1 + 456); i = (__int64 *)*i )
      {
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          v6 = 1;
        *((_DWORD *)i + 5) = v6;
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 480) = 0;
  }
}
