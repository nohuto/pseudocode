/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C01782F0
 * Callers:
 *     <none>
 * Callees:
 *     IppStopRouterDiscovery @ 0x1C007FB0C (IppStopRouterDiscovery.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0160330 (IppFindAndDereferenceMulticastGroup.c)
 */

char *__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in4addr_allnodesonlink);
  if ( (a1[392] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 160LL))(a1);
    a1[392] |= 2u;
  }
  if ( (a1[393] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1, v2, v3);
  return IppResetAllMulticastGroups(a1);
}
