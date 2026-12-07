/*
 * XREFs of Ipv6pUnAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppResetAllMulticastGroups
 *     IppStopRouterDiscovery
 *     IppUnAddressInterfaceUnderLock
 *     Ipv6pLeaveGroupAtMultipleScopes
 */

PVOID *__fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 28LL);
  if ( (v2 & 2) != 0 )
  {
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2);
  }
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 392) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
  {
    IppStopRouterDiscovery((_QWORD *)a1);
  }
  return IppResetAllMulticastGroups((__int64 *)a1);
}
