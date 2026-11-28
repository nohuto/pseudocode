/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C007FB70
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x1C007FAC0 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 *     Ipv4pUnAddressInterface @ 0x1C01782F0 (Ipv4pUnAddressInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C008CD94 (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0160648 (IppGarbageCollectLoopbackAddressSet.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  int *result; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_QWORD *)(a1 + 688) )
  {
    IppRundownAddressPrimitive();
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 608) )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 592, v6);
    IppRemoveLocalAddressUnderLock(v3 - 72, 0LL);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 656) )
  {
    v4 = IppEnumerateAdaptiveTableEntry(a1 + 640, v6);
    IppRemoveLocalAddressUnderLock(v4 - 72, 0LL);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 632) )
  {
    v5 = IppEnumerateAdaptiveTableEntry(a1 + 616, v6);
    IppRemoveLocalAddressUnderLock(v5 - 72, 0LL);
  }
  result = &Ipv4Global;
  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global )
  {
    result = *(int **)(a1 + 40);
    if ( result[5] == 24 )
      return (int *)IppGarbageCollectLoopbackAddressSet();
  }
  return result;
}
