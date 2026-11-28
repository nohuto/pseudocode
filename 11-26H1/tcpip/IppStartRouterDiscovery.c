/*
 * XREFs of IppStartRouterDiscovery @ 0x14011B318
 * Callers:
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x14002215C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppReconnectSubInterface @ 0x14011AED4 (IppReconnectSubInterface.c)
 *     IppCreateSubInterface @ 0x14011D234 (IppCreateSubInterface.c)
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x140188D00 (IpSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1401893E0 (IppHandlePrefixSharingChanged.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 *     Ipv6pRemovePotentialRouter @ 0x1401A7078 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1401A7C40 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1401A7CC0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // edi
  unsigned int v4; // edi
  unsigned int v5; // edx
  __int64 *i; // r14

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
    {
      v4 = v2 + 1;
      *(_DWORD *)(a1 + 476) = v2 + 1;
      if ( (_DWORD)v2 == -1 )
      {
        v4 = 1;
        *(_DWORD *)(a1 + 476) = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v4);
    }
    else
    {
      *(_QWORD *)(a1 + 472) = 0LL;
    }
    *(_DWORD *)(a1 + 480) = v2 - 6;
  }
  else
  {
    v3 = 1;
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0, 1, 2);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 476) = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        *(_DWORD *)(a1 + 476) = 1;
      else
        v3 = v2 + 1;
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 456); i != (__int64 *)(a1 + 456); i = (__int64 *)*i )
      {
        *((_DWORD *)i + 5) = v2 + 1;
        if ( (_DWORD)v2 == -1 )
        {
          *((_DWORD *)i + 5) = 1;
          v5 = 1;
        }
        else
        {
          v5 = v2 + 1;
        }
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v5);
      }
    }
    *(_BYTE *)(a1 + 480) = 0;
  }
}
