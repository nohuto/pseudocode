/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppDisconnectAddresses @ 0x1C007959C (IppDisconnectAddresses.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 *     IppUpdateZoneIndices @ 0x1C0087374 (IppUpdateZoneIndices.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008A644 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C008A73C (IppReconnectAddresses.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C008AA6C (IppFindLinkLocalUnicastAddress.c)
 *     IppResetAllMulticastGroups @ 0x1C008ACF8 (IppResetAllMulticastGroups.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008B6E8 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008B9B8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C015A8F4 (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0160648 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

char *__fastcall IppEnumerateAdaptiveTableEntry(_QWORD *a1, __int64 DeleteCount)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rcx
  char *result; // rax
  _QWORD *v7; // rcx
  unsigned int v8; // ebp
  __int64 v9; // r14
  char *v10; // rsi

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = *(_QWORD **)(DeleteCount + 8);
    if ( !v5 )
      v5 = (_QWORD *)*a1;
    if ( v5 == a1 )
    {
      *(_QWORD *)(DeleteCount + 8) = 0LL;
    }
    else
    {
      v2 = v5;
      *(_QWORD *)(DeleteCount + 8) = *v5;
    }
    return (char *)v2;
  }
  else
  {
    v7 = (_QWORD *)*a1;
    v8 = *((_DWORD *)v7 + 22);
    v9 = *((unsigned int *)v7 + 20);
    result = (char *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)v7,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)(DeleteCount + 8),
                       (PULONG)DeleteCount,
                       (PVOID)(DeleteCount - v9 + 16));
    v10 = result;
    if ( result )
    {
      memmove((void *)(DeleteCount + 16), &result[v9], v8);
      return v10 - 32;
    }
  }
  return result;
}
