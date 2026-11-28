/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C0166280
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppCreateForwardPath @ 0x1C015BED4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015C294 (IppFindNextHopInForwardPathSet.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0165DE8 (IpIpsAcquireClientRundownProtection.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0167944 (IppIpsProviderFindNextHopWithRestrictions.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        int a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        _DWORD *a8,
        _DWORD *NextHopInForwardPathSet,
        _QWORD *a10)
{
  __int64 v10; // rcx
  _DWORD *v11; // r15
  _DWORD *v13; // r12
  _QWORD *v15; // r13
  void *InterfaceByIndex; // rbp
  _DWORD *v17; // rbx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v19; // rsi
  int v20; // edi
  int NextHopWithRestrictions; // eax

  v10 = *(_QWORD *)(a1 + 16);
  v11 = a8;
  v13 = NextHopInForwardPathSet;
  v15 = a10;
  InterfaceByIndex = 0LL;
  v17 = 0LL;
  *a8 = 0;
  *v13 = 0;
  *v15 = 0LL;
  CompartmentById = IppFindCompartmentById(v10, a2);
  v19 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return (unsigned int)-1073741584;
  if ( !a4 || (InterfaceByIndex = (void *)IppFindInterfaceByIndex((__int64)CompartmentById, a4)) != 0LL )
  {
    *v13 = *(_DWORD *)(v19 + 4);
    NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(v19, a3, a6, 1);
    v17 = NextHopInForwardPathSet;
    if ( !NextHopInForwardPathSet )
    {
      if ( a7 )
        NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                    v19,
                                    (_DWORD)a3,
                                    (_DWORD)InterfaceByIndex,
                                    a6,
                                    a7,
                                    (__int64)&NextHopInForwardPathSet);
      else
        NextHopWithRestrictions = IppFindNextHopAtDpc(
                                    v19,
                                    (char *)a3,
                                    a5,
                                    (__int64)InterfaceByIndex,
                                    a6,
                                    0xFFFFFFFF,
                                    0LL,
                                    &NextHopInForwardPathSet,
                                    &a8,
                                    0LL);
      v17 = NextHopInForwardPathSet;
      v20 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
        goto LABEL_17;
      IppCreateForwardPath(v19, a3, a6, 1, (__int64)NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v17 == 1634496585 )
        *v11 |= 1u;
      *v15 = v17;
      v20 = 0;
    }
    else
    {
      v20 = -1073741661;
    }
    goto LABEL_17;
  }
  v20 = -1073741583;
LABEL_17:
  IppDereferenceCompartment(v19);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v20 < 0 && v17 )
  {
    if ( *v17 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v17);
    }
    else if ( *v17 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v17);
    }
  }
  return (unsigned int)v20;
}
