/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     NlShimFillFwEdgeInfo @ 0x140090130 (NlShimFillFwEdgeInfo.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1400919BC (IppInspectQueryRealNextHopInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140189530 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(char *P, _QWORD *a2, _QWORD *a3, _QWORD *a4, char a5)
{
  _QWORD *v5; // r14
  char *NextHopFromPath; // rdi
  char v8; // r12
  int v9; // eax
  int *v10; // r15
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(_QWORD); // rax
  __int16 v13; // si
  __int16 v14; // ax
  __int64 *v15; // rbp
  int *CompartmentById; // rax
  _QWORD *v17; // r14
  char v18; // al
  char v19; // cl
  unsigned int v20; // ebx
  _QWORD *InterfaceByLuid; // rax
  const UCHAR *v23; // rcx
  NL_ADDRESS_TYPE v24; // eax
  __int64 v25; // r9
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD); // rax
  _QWORD *v27; // rax
  __int64 v28; // rax
  int *v29; // rax
  char v30; // [rsp+50h] [rbp-F8h]
  signed __int64 v32[18]; // [rsp+60h] [rbp-E8h] BYREF

  *a3 = 0LL;
  v5 = a4;
  *a4 = 0LL;
  v30 = 0;
  NextHopFromPath = P;
  if ( !P )
  {
    NextHopFromPath = (char *)IppGetNextHopFromPath(a2);
    if ( !NextHopFromPath )
      return 3221226021LL;
    v30 = 1;
  }
  v8 = 0;
  v9 = *((_DWORD *)NextHopFromPath + 6);
  v10 = 0LL;
  v11 = *((_QWORD *)NextHopFromPath + 1);
  if ( *(_DWORD *)NextHopFromPath == 1634496585 )
  {
    if ( v9 != 3 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 152)) <= 1 )
        __fastfail(0xEu);
      v20 = 0;
      *a3 = *((_QWORD *)NextHopFromPath + 1);
      goto LABEL_18;
    }
    goto LABEL_45;
  }
  if ( v9 == 3 || (v12 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 104LL)) == 0LL )
  {
LABEL_45:
    v20 = -1073741637;
    goto LABEL_18;
  }
  v13 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 28LL);
  v14 = v12(*(_QWORD *)(v11 + 112));
  switch ( v14 )
  {
    case 2:
      v15 = (__int64 *)&Ipv4Global;
      CompartmentById = (int *)IppFindCompartmentById((__int64)&Ipv4Global, **(_DWORD **)v11);
      v10 = CompartmentById;
      if ( CompartmentById )
      {
        v17 = NextHopFromPath + 136;
        if ( *((_QWORD *)NextHopFromPath + 18) == CompartmentById[5] )
        {
          v18 = 0;
          if ( *v17 )
          {
            v19 = Ipv4Global;
            goto LABEL_10;
          }
        }
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)NextHopFromPath + 18,
          v10[5],
          *((_QWORD *)NextHopFromPath + 18));
        v19 = Ipv4Global;
        goto LABEL_24;
      }
      goto LABEL_22;
    case 23:
      v15 = &Ipv6Global;
      v29 = (int *)IppFindCompartmentById((__int64)&Ipv6Global, **(_DWORD **)v11);
      v10 = v29;
      if ( v29 )
      {
        v17 = NextHopFromPath + 136;
        if ( *((_QWORD *)NextHopFromPath + 18) == v29[5] )
        {
          v18 = 0;
          if ( *v17 )
          {
            v19 = Ipv6Global;
LABEL_10:
            v8 = 1;
            if ( !v19 )
            {
              v20 = -1073741436;
              goto LABEL_18;
            }
            goto LABEL_11;
          }
        }
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)NextHopFromPath + 18,
          v10[5],
          *((_QWORD *)NextHopFromPath + 18));
        v19 = Ipv6Global;
LABEL_24:
        v18 = 1;
        goto LABEL_10;
      }
LABEL_22:
      v20 = -1073741275;
      goto LABEL_18;
    case 0:
      v17 = NextHopFromPath + 136;
      v15 = 0LL;
      if ( *((_QWORD *)NextHopFromPath + 17) && *((_QWORD *)NextHopFromPath + 18) == *(_QWORD *)(v11 + 80) )
      {
        v18 = 0;
      }
      else
      {
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)NextHopFromPath + 18,
          *(_QWORD *)(v11 + 80),
          *((_QWORD *)NextHopFromPath + 18));
        v18 = 1;
      }
LABEL_11:
      if ( !v18 )
      {
        v20 = 0;
        if ( v15 )
        {
          v17 = NextHopFromPath + 136;
          InterfaceByLuid = IppFindInterfaceByLuid((__int64)v15, (_QWORD *)NextHopFromPath + 17);
          *a3 = InterfaceByLuid;
          if ( !InterfaceByLuid )
            v20 = -1073741275;
        }
        if ( !*v17 )
          v20 = -1073741275;
        *a4 = *v17;
        goto LABEL_18;
      }
      v5 = a4;
      goto LABEL_26;
  }
  v15 = 0LL;
LABEL_26:
  memset((char *)v32 + 2, 0, 0x86uLL);
  LOWORD(v32[0]) = v13;
  v23 = (const UCHAR *)(NextHopFromPath + 168);
  if ( v13 == 2 )
  {
    HIDWORD(v32[0]) = *(_DWORD *)v23;
    v24 = Ipv4AddressType(v23);
  }
  else
  {
    *(_OWORD *)&v32[1] = *(_OWORD *)v23;
    v24 = (unsigned int)Ipv6AddressType();
  }
  if ( v24 == NlatUnicast )
  {
    v26 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 96LL);
    if ( v26 )
    {
      LOBYTE(v25) = a5;
      v20 = v26(*(_QWORD *)(v11 + 112), 0LL, 0LL, v25, v32, 136, 0LL, 0);
      if ( !v20 )
      {
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)NextHopFromPath + 17,
          v32[16],
          *((_QWORD *)NextHopFromPath + 17));
        if ( v15 )
        {
          v27 = IppFindInterfaceByLuid((__int64)v15, &v32[16]);
          *a3 = v27;
          if ( !v27 )
            v20 = -1073741275;
        }
        v28 = *((_QWORD *)NextHopFromPath + 17);
        *v5 = v28;
        if ( !v28 )
          v20 = -1073741275;
      }
      goto LABEL_18;
    }
    goto LABEL_45;
  }
  v20 = -1073741503;
LABEL_18:
  if ( v30 )
  {
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
    }
  }
  if ( v8 )
    IppDereferenceCompartment(v10);
  return v20;
}
