/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1401A8A10
 * Callers:
 *     <none>
 * Callees:
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1400D0134 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     IppStopRouterDiscovery @ 0x14019509C (IppStopRouterDiscovery.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

PVOID *__fastcall Ipv6pUnAddressInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx

  IppUnAddressInterfaceUnderLock(a1, a2, a3, a4);
  v5 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 28LL);
  if ( (v5 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v5, 2);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 392) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStopRouterDiscovery((_QWORD *)a1);
  return IppResetAllMulticastGroups((__int64 *)a1);
}
