/*
 * XREFs of IppIpsL2ForwardPackets @ 0x14006F144
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindAnySubInterfaceOnInterface @ 0x14005DAF0 (IppFindAnySubInterfaceOnInterface.c)
 *     IppIpsPrepareNblForL2Forward @ 0x14006F3A0 (IppIpsPrepareNblForL2Forward.c)
 *     IppIpsBatchL2ForwardNbls @ 0x14006F67C (IppIpsBatchL2ForwardNbls.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppIpsDropFailedClientChain @ 0x1400D76FC (IppIpsDropFailedClientChain.c)
 */

__int64 __fastcall IppIpsL2ForwardPackets(__int64 a1, _QWORD *a2, __int64 a3, char a4, int *a5, unsigned int *a6)
{
  unsigned int *v6; // r12
  int *v8; // rbp
  int v9; // r13d
  void *CompartmentById; // rax
  int v12; // r8d
  PVOID v13; // r15
  _BYTE *InterfaceByIndex; // rbx
  int v15; // r8d
  bool v16; // r14
  void *AnySubInterfaceOnInterface; // rbp
  int v18; // r9d
  char v19; // r15
  __int64 *v20; // r12
  _QWORD *v21; // rax
  int v22; // r8d
  __int64 *v23; // rax
  int v25; // r9d
  int v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+30h] [rbp-68h]
  __int64 *v28; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  PVOID Context; // [rsp+50h] [rbp-48h]
  __int64 v31; // [rsp+A0h] [rbp+8h] BYREF
  char v32; // [rsp+B8h] [rbp+20h]

  v32 = a4;
  v31 = a1;
  v6 = a6;
  v8 = a5;
  v9 = 0;
  v29 = 0LL;
  CompartmentById = (void *)IppFindCompartmentById(a5, *a6);
  Context = CompartmentById;
  v13 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, v6[1]);
    if ( !InterfaceByIndex )
    {
      LOBYTE(v15) = v8 == &Ipv4Global;
      IppIpsDropFailedClientChain((_DWORD)a2, a3, v15, 935, -536854192, 0, 0LL);
      return IppDereferenceCompartment(v13);
    }
    v16 = v8 == &Ipv4Global;
    if ( (InterfaceByIndex[392] & 1) != 0 )
    {
      v27 = (__int64)InterfaceByIndex;
      v25 = 937;
      v26 = -536854191;
    }
    else
    {
      AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface((__int64)InterfaceByIndex);
      if ( AnySubInterfaceOnInterface )
      {
        v19 = v32;
        v20 = &v29;
        do
        {
          v21 = a2;
          v28 = a2;
          a2 = (_QWORD *)*a2;
          LOBYTE(v18) = v16;
          LODWORD(v31) = 0;
          *v21 = 0LL;
          if ( (unsigned __int8)IppIpsPrepareNblForL2Forward(
                                  (unsigned int)&v28,
                                  (_DWORD)InterfaceByIndex,
                                  (_DWORD)AnySubInterfaceOnInterface,
                                  v18,
                                  v19,
                                  (*(_BYTE *)(a3 + 40) & 4) != 0,
                                  *(_DWORD *)(a3 + 44),
                                  (__int64)&v31) )
          {
            v23 = v28;
            ++v9;
            *v20 = (__int64)v28;
            v20 = v23;
          }
          else
          {
            LOBYTE(v22) = v16;
            IppIpsDropFailedClientChain((_DWORD)v28, a3, v22, v31, -536854189, 0, (__int64)InterfaceByIndex);
          }
        }
        while ( a2 );
        IppIpsBatchL2ForwardNbls(
          v29,
          (_DWORD)InterfaceByIndex,
          (_DWORD)AnySubInterfaceOnInterface,
          v9,
          v32,
          (__int64)a6);
        IppDereferenceSubInterface(AnySubInterfaceOnInterface);
        v13 = Context;
        goto LABEL_10;
      }
      v27 = (__int64)InterfaceByIndex;
      v25 = 936;
      v26 = -536854190;
    }
    LOBYTE(v15) = v16;
    IppIpsDropFailedClientChain((_DWORD)a2, a3, v15, v25, v26, 0, v27);
LABEL_10:
    IppDereferenceInterface(InterfaceByIndex);
    return IppDereferenceCompartment(v13);
  }
  LOBYTE(v12) = v8 == &Ipv4Global;
  return IppIpsDropFailedClientChain((_DWORD)a2, a3, v12, 934, -536854193, 0, 0LL);
}
