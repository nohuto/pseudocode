/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1400B5C90
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     InetReferenceLocalAddressAf @ 0x1400B4CC0 (InetReferenceLocalAddressAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1400B52F8 (InetFindAndReferenceLocalAddressAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     IppIsEphemeralAddressCandidate @ 0x140098580 (IppIsEphemeralAddressCandidate.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppGetCompartment @ 0x1400B5B30 (IppGetCompartment.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140152D40 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v3; // rdi
  _QWORD *Compartment; // rax
  __int64 v5; // rbp
  int *v6; // xmm1_8
  __int64 v7; // rsi
  __int64 v9; // r8
  int *v10; // r14
  _QWORD *InterfaceByIndex; // rax
  void *v12; // r15
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  int *v14; // [rsp+30h] [rbp-28h]
  __int64 LocalAddress; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(__int64 **)a1;
  if ( v1 )
  {
    v9 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
    _InterlockedAdd((volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4) + 556), 2u);
    return 0LL;
  }
  else
  {
    Compartment = IppGetCompartment(*v3, a1 + 8);
    v5 = (__int64)Compartment;
    if ( Compartment )
    {
      v6 = *(int **)(a1 + 40);
      v13 = *(_OWORD *)(a1 + 24);
      v14 = v6;
      LocalAddress = IppFindLocalAddress((__int64)Compartment, (__int64 *)&v13);
      v7 = LocalAddress;
      if ( !LocalAddress )
      {
        v10 = v14;
        if ( IppIsEphemeralAddressCandidate(*(int **)(v5 + 40), v14) )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(v5, *(_DWORD *)(v5 + 28));
          v12 = InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            IppFindOrCreateLocalEphemeralAddress(v10, InterfaceByIndex, &LocalAddress);
            IppDereferenceInterface(v12);
            v7 = LocalAddress;
          }
        }
      }
      IppDereferenceCompartment((PVOID)v5);
      if ( v7 )
      {
        if ( RoReferenceEx((volatile signed __int32 *)(*v3 + 556 + 72LL * *(unsigned __int16 *)(v3[5] + 4))) )
        {
          *(_QWORD *)(a1 + 24) = v7;
          return 0LL;
        }
        IppDereferenceLocalAddress(v7);
      }
    }
    return 3221226021LL;
  }
}
