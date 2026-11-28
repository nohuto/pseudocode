/*
 * XREFs of IppGetNextProxyNeighbor @ 0x140194B98
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1401947A0 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x140194C50 (IppGetNextProxyNeighborOnInterface.c)
 */

__int64 __fastcall IppGetNextProxyNeighbor(__int64 a1, __int64 *a2, __int64 a3)
{
  _QWORD *InterfaceByLuid; // rax
  void *v7; // rdi
  int NextProxyNeighborOnInterface; // ebx
  _QWORD *NextInterface; // rax
  void *v11; // rbx
  int v12; // edi
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = *a2;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, &v13);
  v7 = InterfaceByLuid;
  if ( InterfaceByLuid )
  {
    NextProxyNeighborOnInterface = IppGetNextProxyNeighborOnInterface(InterfaceByLuid, a2 + 1, a2, a3);
    IppDereferenceInterface(v7);
    if ( NextProxyNeighborOnInterface >= 0 )
      return (unsigned int)NextProxyNeighborOnInterface;
  }
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, &v13);
    v11 = NextInterface;
    if ( !NextInterface )
      break;
    v13 = NextInterface[2];
    v12 = IppGetNextProxyNeighborOnInterface(NextInterface, 0LL, a2, a3);
    IppDereferenceInterface(v11);
    if ( v12 >= 0 )
      return (unsigned int)v12;
  }
  return 2147483674LL;
}
