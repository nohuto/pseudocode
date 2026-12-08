/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppInspectQueryRealNextHopInterface
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppProcessPhysicalInterfaceRequest
 *     NlShimFillFwEdgeInfo
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpGetProfileIdFromInterface
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindCompartmentById
 *     IppFindInterfaceByLuid
 *     IppGetNextHopFromPath
 *     Ipv4AddressType
 *     Ipv6AddressType
 *     memset
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(char *P, _QWORD *a2, _QWORD *a3, _QWORD *a4, char a5)
{
  _QWORD *v5; // r14
  __int64 NextHopFromPath; // rdi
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
  NextHopFromPath = (__int64)P;
  if ( !P )
  {
    NextHopFromPath = IppGetNextHopFromPath(a2);
    if ( !NextHopFromPath )
    {
      return 3221226021LL;
    }
    v30 = 1;
  }
  v8 = 0;
  v9 = *(_DWORD *)(NextHopFromPath + 24);
  v10 = 0LL;
  v11 = *(_QWORD *)(NextHopFromPath + 8);
  if ( *(_DWORD *)NextHopFromPath == 1634496585 )
  {
    if ( v9 != 3 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v20 = 0;
      *a3 = *(_QWORD *)(NextHopFromPath + 8);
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
        v17 = (_QWORD *)(NextHopFromPath + 136);
        if ( *(_QWORD *)(NextHopFromPath + 144) == CompartmentById[5] )
        {
          v18 = 0;
          if ( *v17 )
          {
            v19 = Ipv4Global;
            goto LABEL_10;
          }
        }
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)(NextHopFromPath + 144),
          v10[5],
          *(_QWORD *)(NextHopFromPath + 144));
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
        v17 = (_QWORD *)(NextHopFromPath + 136);
        if ( *(_QWORD *)(NextHopFromPath + 144) == v29[5] )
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
          (volatile signed __int64 *)(NextHopFromPath + 144),
          v10[5],
          *(_QWORD *)(NextHopFromPath + 144));
        v19 = Ipv6Global;
LABEL_24:
        v18 = 1;
        goto LABEL_10;
      }
LABEL_22:
      v20 = -1073741275;
      goto LABEL_18;
    case 0:
      v17 = (_QWORD *)(NextHopFromPath + 136);
      v15 = 0LL;
      if ( *(_QWORD *)(NextHopFromPath + 136) && *(_QWORD *)(NextHopFromPath + 144) == *(_QWORD *)(v11 + 80) )
      {
        v18 = 0;
      }
      else
      {
        _InterlockedCompareExchange64(
          (volatile signed __int64 *)(NextHopFromPath + 144),
          *(_QWORD *)(v11 + 80),
          *(_QWORD *)(NextHopFromPath + 144));
        v18 = 1;
      }
LABEL_11:
      if ( !v18 )
      {
        v20 = 0;
        if ( v15 )
        {
          v17 = (_QWORD *)(NextHopFromPath + 136);
          InterfaceByLuid = IppFindInterfaceByLuid((__int64)v15, (_QWORD *)(NextHopFromPath + 136));
          *a3 = InterfaceByLuid;
          if ( !InterfaceByLuid )
          {
            v20 = -1073741275;
          }
        }
        if ( !*v17 )
        {
          v20 = -1073741275;
        }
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
    v24 = Ipv6AddressType(v23);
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
          (volatile signed __int64 *)(NextHopFromPath + 136),
          v32[16],
          *(_QWORD *)(NextHopFromPath + 136));
        if ( v15 )
        {
          v27 = IppFindInterfaceByLuid((__int64)v15, &v32[16]);
          *a3 = v27;
          if ( !v27 )
          {
            v20 = -1073741275;
          }
        }
        v28 = *(_QWORD *)(NextHopFromPath + 136);
        *v5 = v28;
        if ( !v28 )
        {
          v20 = -1073741275;
        }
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
      IppDereferenceLocalAddress(NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
    }
  }
  if ( v8 )
  {
    IppDereferenceCompartment(v10);
  }
  return v20;
}
