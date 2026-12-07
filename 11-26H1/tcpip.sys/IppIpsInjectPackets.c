/*
 * XREFs of IppIpsInjectPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIpsDropFailedClientChain
 *     IppReceivePackets
 */

void __fastcall IppIpsInjectPackets(__int64 a1, _QWORD *a2, __int64 a3, int *a4, int a5, int a6, char a7)
{
  _QWORD *CompartmentById; // rax
  __int64 v11; // r8
  void *v12; // r15
  _QWORD *InterfaceByIndex; // rax
  __int64 v14; // r8
  _DWORD *v15; // rbx
  __int64 v16; // r9
  __int64 AnySubInterfaceOnInterface; // rax
  void *v18; // rbp
  int v19; // [rsp+20h] [rbp-58h]
  _DWORD *v20; // [rsp+30h] [rbp-48h]

  CompartmentById = IppFindCompartmentById((__int64)a4, a5);
  v12 = CompartmentById;
  if ( !CompartmentById )
  {
    LOBYTE(v11) = a4 == &Ipv4Global;
    IppIpsDropFailedClientChain(a2, a3, v11, 934LL, -536854188, 1, 0LL);
    return;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a6);
  v15 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[49] & 1) != 0 )
    {
      v20 = InterfaceByIndex;
      v16 = 937LL;
      v19 = -536854186;
    }
    else
    {
      AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      v18 = (void *)AnySubInterfaceOnInterface;
      if ( AnySubInterfaceOnInterface )
      {
        LOBYTE(v14) = 1;
        IppReceivePackets(AnySubInterfaceOnInterface, a2, v14, a7 != 0 ? 3 : 1);
        IppDereferenceSubInterface(v18);
        goto LABEL_11;
      }
      v20 = v15;
      v16 = 936LL;
      v19 = -536854185;
    }
    LOBYTE(v14) = a4 == &Ipv4Global;
    IppIpsDropFailedClientChain(a2, a3, v14, v16, v19, 1, v20);
LABEL_11:
    IppDereferenceInterface(v15);
    goto LABEL_12;
  }
  LOBYTE(v14) = a4 == &Ipv4Global;
  IppIpsDropFailedClientChain(a2, a3, v14, 935LL, -536854187, 1, 0LL);
LABEL_12:
  IppDereferenceCompartment(v12);
}
