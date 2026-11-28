/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1400CF284
 * Callers:
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     Ipv4pUnAddressInterface @ 0x1400CF840 (Ipv4pUnAddressInterface.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     Ipv6pUnAddressInterface @ 0x1401A8A10 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1400D00A8 (IppRundownAddressPrimitive.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14018E9C4 (IppGarbageCollectLoopbackAddressSet.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int *result; // rax
  PVOID *v7; // rax
  PVOID *v8; // rax
  PVOID *v9; // rax
  _OWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF

  v5 = *(_QWORD *)(a1 + 688);
  memset(v10, 0, 28);
  if ( v5 )
  {
    IppRundownAddressPrimitive(v5, a2, a3, a4);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  memset(v10, 0, sizeof(v10));
  while ( *(_DWORD *)(a1 + 608) )
  {
    v8 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v10);
    IppRemoveLocalAddressUnderLock(v8 - 9, 0LL);
  }
  memset(v10, 0, sizeof(v10));
  while ( *(_DWORD *)(a1 + 656) )
  {
    v7 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 640), (ULONG *)v10);
    IppRemoveLocalAddressUnderLock(v7 - 9, 0LL);
  }
  memset(v10, 0, sizeof(v10));
  while ( *(_DWORD *)(a1 + 632) )
  {
    v9 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 616), (ULONG *)v10);
    IppRemoveLocalAddressUnderLock(v9 - 9, 0LL);
  }
  result = &Ipv4Global;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    result = *(int **)(a1 + 48);
    if ( result[3] == 24 )
      return (int *)IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1, a2, a3, a4);
  }
  return result;
}
