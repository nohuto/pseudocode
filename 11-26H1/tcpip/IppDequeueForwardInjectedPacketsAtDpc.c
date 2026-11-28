/*
 * XREFs of IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10
 * Callers:
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

unsigned int __fastcall IppDequeueForwardInjectedPacketsAtDpc(unsigned int a1)
{
  char *v1; // rsi
  __int64 v2; // rdi
  _QWORD **v3; // rbx
  char *v4; // rsi
  _QWORD **v5; // rbx
  unsigned int result; // eax
  _QWORD *v7; // rbx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  volatile signed __int64 *v12; // rcx

  v1 = (char *)ForwardInjectionPerProcessorState;
  v2 = 112LL * a1;
  v3 = (_QWORD **)((char *)ForwardInjectionPerProcessorState + v2 + 80);
  if ( *v3 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *v3);
    *v3 = 0LL;
    *(_QWORD *)&v1[v2 + 88] = v3;
  }
  v4 = (char *)ForwardInjectionPerProcessorState;
  v5 = (_QWORD **)((char *)ForwardInjectionPerProcessorState + v2 + 96);
  if ( *v5 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *v5);
    *v5 = 0LL;
    *(_QWORD *)&v4[v2 + 104] = v5;
  }
  result = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)ForwardInjectionPerProcessorState + 112 * result;
  if ( *(_BYTE *)v7 )
  {
    v8 = (void *)v7[5];
    if ( v8 )
      IppDereferenceCompartment(v8);
    v9 = (void *)v7[6];
    if ( v9 )
      IppDereferenceInterface(v9);
    v10 = (void *)v7[7];
    if ( v10 )
      IppDereferenceSubInterface(v10);
    v11 = v7[8];
    if ( v11 )
      IppDereferencePath(v11);
    v12 = (volatile signed __int64 *)v7[9];
    if ( v12 )
      IppDereferenceNeighbor(v12);
    return (unsigned int)memset(v7, 0, 0x50uLL);
  }
  return result;
}
