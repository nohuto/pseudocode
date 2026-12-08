/*
 * XREFs of IppIpsL2ForwardPackets
 * Callers:
 *     IppCompleteIpsReceiveContext
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppIpsBatchL2ForwardNbls
 *     IppIpsDropFailedClientChain
 *     IppIpsPrepareNblForL2Forward
 */

void __fastcall IppIpsL2ForwardPackets(__int64 a1, _QWORD *a2, __int64 a3, char a4, int *a5, int *a6)
{
  int *v6; // r12
  int *v8; // rbp
  int v9; // r13d
  _QWORD *CompartmentById; // rax
  PVOID v12; // r15
  _QWORD *InterfaceByIndex; // rbx
  char v14; // r14
  void *AnySubInterfaceOnInterface; // rbp
  char v16; // r15
  _QWORD *v17; // r12
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-50h] BYREF
  PVOID Context; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF
  char v24; // [rsp+B8h] [rbp+20h]

  v24 = a4;
  v23 = a1;
  v6 = a6;
  v8 = a5;
  v9 = 0;
  v21 = 0LL;
  CompartmentById = IppFindCompartmentById((__int64)a5, *a6);
  Context = CompartmentById;
  v12 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, v6[1]);
    if ( InterfaceByIndex )
    {
      v14 = v8 == &Ipv4Global;
      if ( (InterfaceByIndex[49] & 1) != 0 )
      {
        IppIpsDropFailedClientChain(a2, a3, v14, 937, -536854191, 0, InterfaceByIndex);
      }
      else
      {
        AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
        if ( AnySubInterfaceOnInterface )
        {
          v16 = v24;
          v17 = &v21;
          do
          {
            v18 = a2;
            v20 = a2;
            a2 = (_QWORD *)*a2;
            LODWORD(v23) = 0;
            *v18 = 0LL;
            if ( IppIpsPrepareNblForL2Forward(
                   (__int64 *)&v20,
                   (__int64)InterfaceByIndex,
                   (__int64)AnySubInterfaceOnInterface,
                   v14,
                   v16,
                   (*(_BYTE *)(a3 + 40) & 4) != 0,
                   *(_DWORD *)(a3 + 44),
                   &v23,
                   (__int64)v20) )
            {
              v19 = v20;
              ++v9;
              *v17 = v20;
              v17 = v19;
            }
            else
            {
              IppIpsDropFailedClientChain(v20, a3, v14, v23, -536854189, 0, InterfaceByIndex);
            }
          }
          while ( a2 );
          IppIpsBatchL2ForwardNbls(
            v21,
            (__int64)InterfaceByIndex,
            (__int64)AnySubInterfaceOnInterface,
            v9,
            v24,
            (__int64)a6);
          IppDereferenceSubInterface(AnySubInterfaceOnInterface);
          v12 = Context;
        }
        else
        {
          IppIpsDropFailedClientChain(a2, a3, v14, 936, -536854190, 0, InterfaceByIndex);
        }
      }
      IppDereferenceInterface(InterfaceByIndex);
    }
    else
    {
      IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 935, -536854192, 0, 0LL);
    }
    IppDereferenceCompartment(v12);
  }
  else
  {
    IppIpsDropFailedClientChain(a2, a3, v8 == &Ipv4Global, 934, -536854193, 0, 0LL);
  }
}
