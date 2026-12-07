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
  __int64 v12; // r8
  PVOID v13; // r15
  _QWORD *InterfaceByIndex; // rbx
  __int64 v15; // r8
  char v16; // r14
  void *AnySubInterfaceOnInterface; // rbp
  char v18; // r15
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-78h]
  _DWORD *v25; // [rsp+30h] [rbp-68h]
  _QWORD *v26; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-50h] BYREF
  PVOID Context; // [rsp+50h] [rbp-48h]
  __int64 v29; // [rsp+A0h] [rbp+8h] BYREF
  char v30; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  v29 = a1;
  v6 = a6;
  v8 = a5;
  v9 = 0;
  v27 = 0LL;
  CompartmentById = IppFindCompartmentById((__int64)a5, *a6);
  Context = CompartmentById;
  v13 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, v6[1]);
    if ( !InterfaceByIndex )
    {
      LOBYTE(v15) = v8 == &Ipv4Global;
      IppIpsDropFailedClientChain(a2, a3, v15, 935LL, -536854192, 0, 0LL);
      goto LABEL_11;
    }
    v16 = v8 == &Ipv4Global;
    if ( (InterfaceByIndex[49] & 1) != 0 )
    {
      v25 = InterfaceByIndex;
      v23 = 937LL;
      v24 = -536854191;
    }
    else
    {
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      if ( AnySubInterfaceOnInterface )
      {
        v18 = v30;
        v19 = &v27;
        do
        {
          v20 = a2;
          v26 = a2;
          a2 = (_QWORD *)*a2;
          LODWORD(v29) = 0;
          *v20 = 0LL;
          if ( IppIpsPrepareNblForL2Forward(
                 (__int64 *)&v26,
                 (__int64)InterfaceByIndex,
                 (__int64)AnySubInterfaceOnInterface,
                 v16,
                 v18,
                 (*(_BYTE *)(a3 + 40) & 4) != 0,
                 *(_DWORD *)(a3 + 44),
                 &v29,
                 (__int64)v26) )
          {
            v22 = v26;
            ++v9;
            *v19 = v26;
            v19 = v22;
          }
          else
          {
            LOBYTE(v21) = v16;
            IppIpsDropFailedClientChain(v26, a3, v21, (unsigned int)v29, -536854189, 0, InterfaceByIndex);
          }
        }
        while ( a2 );
        IppIpsBatchL2ForwardNbls(
          v27,
          (__int64)InterfaceByIndex,
          (__int64)AnySubInterfaceOnInterface,
          v9,
          v30,
          (__int64)a6);
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        v13 = Context;
        goto LABEL_10;
      }
      v25 = InterfaceByIndex;
      v23 = 936LL;
      v24 = -536854190;
    }
    LOBYTE(v15) = v16;
    IppIpsDropFailedClientChain(a2, a3, v15, v23, v24, 0, v25);
LABEL_10:
    IppDereferenceInterface(InterfaceByIndex);
LABEL_11:
    IppDereferenceCompartment(v13);
    return;
  }
  LOBYTE(v12) = v8 == &Ipv4Global;
  IppIpsDropFailedClientChain(a2, a3, v12, 934LL, -536854193, 0, 0LL);
}
