/*
 * XREFs of IppUnAddressInterfaceUnderLock
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDadFailed
 *     Ipv4pUnAddressInterface
 *     Ipv6pUnAddressInterface
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppGarbageCollectLoopbackAddressSet
 *     IppRemoveLocalAddressUnderLock
 *     IppRundownAddressPrimitive
 */

void __fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  PVOID *v3; // rax
  PVOID *v4; // rax
  PVOID *v5; // rax
  _OWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 688);
  memset(v6, 0, 28);
  if ( v2 )
  {
    IppRundownAddressPrimitive(v2);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 608) )
  {
    v4 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v6);
    IppRemoveLocalAddressUnderLock((__int64)(v4 - 9), 0);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 656) )
  {
    v3 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 640), (ULONG *)v6);
    IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 632) )
  {
    v5 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 616), (ULONG *)v6);
    IppRemoveLocalAddressUnderLock((__int64)(v5 - 9), 0);
  }
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global && *(_DWORD *)(*(_QWORD *)(a1 + 48) + 12LL) == 24 )
  {
    IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1);
  }
}
