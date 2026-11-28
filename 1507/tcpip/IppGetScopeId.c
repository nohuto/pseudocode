/*
 * XREFs of IppGetScopeId @ 0x1C0082EF4
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C00827D0 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidatePathUnderLock @ 0x1C0082DE4 (IppValidatePathUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00831B4 (IppValidateSetAllLocalAddressParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IppRouteToDestinationInternal @ 0x1C016503C (IppRouteToDestinationInternal.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0166680 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0166950 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0176E34 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0177124 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0177EAC (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C017C00C (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp+8h]

  v3 = v6 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 168LL))(a2) << 28);
  if ( v3 >> 28 <= 1 )
  {
    v4 = a1[2];
  }
  else if ( v3 >> 28 >= 0xE )
  {
    v4 = **(_DWORD **)a1;
  }
  else
  {
    v4 = a1[(v3 >> 28) + 190] & 0xFFFFFFF;
  }
  return (v3 ^ v4) & 0xFFFFFFF ^ v3;
}
