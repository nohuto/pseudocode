/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1400CF840
 * Callers:
 *     <none>
 * Callees:
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1400CF8B0 (IppFindAndDereferenceMulticastGroup.c)
 *     IppStopRouterDiscovery @ 0x14019509C (IppStopRouterDiscovery.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

PVOID *__fastcall Ipv4pUnAddressInterface(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  IppUnAddressInterfaceUnderLock((__int64)a1, a2, a3, a4);
  IppFindAndDereferenceMulticastGroup(a1, &in4addr_allnodesonlink);
  if ( (a1[49] & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*a1 + 40) + 160LL))(a1);
    *((_BYTE *)a1 + 392) |= 2u;
  }
  if ( (*((_BYTE *)a1 + 393) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
