/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x14008A600
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x14001F0F8 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x14002215C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFindLinkLocalUnicastAddress @ 0x140028044 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140085B2C (IppGetAllUnicastAddressesOnHost.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1400CC1A4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     IppUpdateZoneIndices @ 0x1401145CC (IppUpdateZoneIndices.c)
 *     IppReconnectAddresses @ 0x14011B0B8 (IppReconnectAddresses.c)
 *     IpIpsProviderQueryAddressInformation @ 0x14011E530 (IpIpsProviderQueryAddressInformation.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140125248 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDisconnectInterface @ 0x14012F670 (IppDisconnectInterface.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14018E9C4 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

PVOID *__fastcall IppEnumerateAdaptiveTableEntry(PVOID **a1, ULONG *DeleteCount)
{
  PVOID *RestartKey; // r8
  PVOID *result; // rax
  PVOID *v5; // rcx
  __int64 v6; // rsi
  unsigned int v7; // ebp
  PVOID *v8; // rdi

  RestartKey = (PVOID *)(DeleteCount + 2);
  if ( a1[1] )
  {
    result = (PVOID *)*RestartKey;
    if ( !*RestartKey )
      result = *a1;
    if ( result == (PVOID *)a1 )
    {
      result = 0LL;
      *RestartKey = 0LL;
    }
    else
    {
      *RestartKey = *result;
    }
  }
  else
  {
    v5 = *a1;
    v6 = *((unsigned int *)v5 + 20);
    v7 = *((_DWORD *)v5 + 22);
    result = (PVOID *)RtlEnumerateGenericTableLikeADirectory(
                        (PRTL_AVL_TABLE)v5,
                        0LL,
                        0LL,
                        1u,
                        RestartKey,
                        DeleteCount,
                        (char *)DeleteCount - v6 + 16);
    v8 = result;
    if ( result )
    {
      memmove(DeleteCount + 4, (char *)result + v6, v7);
      return v8 - 4;
    }
  }
  return result;
}
