/*
 * XREFs of Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout
 * Callees:
 *     IppDereferenceSubInterface
 *     IppGetNextSubInterfaceOnInterface
 *     Ipv6AddressType
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 */

void __fastcall Ipv6pSendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  NL_ADDRESS_TYPE v5; // esi
  _QWORD *NextSubInterfaceOnInterface; // rax
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = 0LL;
  v5 = Ipv6AddressType(in6addr_allnodesonlink.u.Byte);
  while ( 1 )
  {
    NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(a1, &v7, v3);
    v3 = NextSubInterfaceOnInterface;
    if ( !NextSubInterfaceOnInterface )
    {
      break;
    }
    v7 = NextSubInterfaceOnInterface[2];
    Ipv6pSendRouterAdvertisementOnSubInterface(
      (__int64)NextSubInterfaceOnInterface,
      a2,
      (void *)&in6addr_allnodesonlink);
    if ( v5 == NlatMulticast )
    {
      IppDereferenceSubInterface(v3);
      return;
    }
  }
}
