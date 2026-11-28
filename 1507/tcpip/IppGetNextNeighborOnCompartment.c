/*
 * XREFs of IppGetNextNeighborOnCompartment @ 0x1C015E8D4
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C005AE40 (IpGetAllNeighborParameters.c)
 * Callees:
 *     IppGetNextInterfaceOnCompartment @ 0x1C003D110 (IppGetNextInterfaceOnCompartment.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppGetNextNeighborOnInterface @ 0x1C015E98C (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IppGetNextNeighborOnCompartment(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 NextNeighborOnInterface; // rbx
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v10; // rbp
  __int64 *i; // rdx
  _QWORD *NextInterfaceOnCompartment; // rax
  void *v13; // rdi
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  NextNeighborOnInterface = 0LL;
  if ( !a2
    || (InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(a1 + 120), a2), (v10 = InterfaceByLuid) == 0LL)
    || (NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceByLuid, a3, a4),
        IppDereferenceInterface((PVOID)v10),
        !NextNeighborOnInterface) )
  {
    for ( i = a2; ; i = &v15 )
    {
      NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(a1, i);
      v13 = NextInterfaceOnCompartment;
      if ( !NextInterfaceOnCompartment )
        break;
      v15 = NextInterfaceOnCompartment[2];
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceOnCompartment, 0LL, 0LL);
      IppDereferenceInterface(v13);
      if ( NextNeighborOnInterface )
        break;
    }
  }
  return NextNeighborOnInterface;
}
