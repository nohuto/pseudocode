/*
 * XREFs of IppIpsInjectPackets @ 0x1400D7588
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x14005DAF0 (IppFindAnySubInterfaceOnInterface.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppIpsDropFailedClientChain @ 0x1400D76FC (IppIpsDropFailedClientChain.c)
 */

void __fastcall IppIpsInjectPackets(__int64 a1, _QWORD *a2, int a3, int *a4, int a5, int a6, char a7)
{
  _QWORD *CompartmentById; // rax
  int v11; // r8d
  void *v12; // r15
  _QWORD *InterfaceByIndex; // rax
  int v14; // r8d
  void *v15; // rbx
  int v16; // r9d
  __int64 AnySubInterfaceOnInterface; // rax
  void *v18; // rbp
  int v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-48h]

  CompartmentById = IppFindCompartmentById((__int64)a4, a5);
  v12 = CompartmentById;
  if ( !CompartmentById )
  {
    LOBYTE(v11) = a4 == &Ipv4Global;
    IppIpsDropFailedClientChain((_DWORD)a2, a3, v11, 934, -536854188, 1, 0LL);
    return;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a6);
  v15 = InterfaceByIndex;
  if ( InterfaceByIndex )
  {
    if ( (InterfaceByIndex[49] & 1) != 0 )
    {
      v20 = (__int64)InterfaceByIndex;
      v16 = 937;
      v19 = -536854186;
    }
    else
    {
      AnySubInterfaceOnInterface = IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      v18 = (void *)AnySubInterfaceOnInterface;
      if ( AnySubInterfaceOnInterface )
      {
        IppReceivePackets(AnySubInterfaceOnInterface, a2, 1, a7 != 0 ? 3 : 1);
        IppDereferenceSubInterface(v18);
        goto LABEL_11;
      }
      v20 = (__int64)v15;
      v16 = 936;
      v19 = -536854185;
    }
    LOBYTE(v14) = a4 == &Ipv4Global;
    IppIpsDropFailedClientChain((_DWORD)a2, a3, v14, v16, v19, 1, v20);
LABEL_11:
    IppDereferenceInterface(v15);
    goto LABEL_12;
  }
  LOBYTE(v14) = a4 == &Ipv4Global;
  IppIpsDropFailedClientChain((_DWORD)a2, a3, v14, 935, -536854187, 1, 0LL);
LABEL_12:
  IppDereferenceCompartment(v12);
}
