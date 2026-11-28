/*
 * XREFs of Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1401A3DC0
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

_QWORD *__fastcall Icmpv4SendRouterAdvertisementOnAllSubInterfaces(__int64 a1, __int64 a2, void *a3)
{
  _QWORD *v4; // r8
  __int64 i; // rdi
  _QWORD *result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v4 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v9, v4);
    v8 = result;
    if ( !result )
      break;
    v9 = result[2];
    Icmpv4SendRouterAdvertisementOnSubInterface((__int64)result, a2, a3);
    v4 = v8;
  }
  return result;
}
