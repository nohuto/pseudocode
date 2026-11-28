/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x14011B8F4
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x14011B6E0 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     IppInspectStartNeighborDiscovery @ 0x14004CA44 (IppInspectStartNeighborDiscovery.c)
 *     IpNlpReferenceNextHop @ 0x140050270 (IpNlpReferenceNextHop.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     IppCanonicalizeScopeId @ 0x14008B320 (IppCanonicalizeScopeId.c)
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppInsertDiscoveryContext @ 0x140196B68 (IppInsertDiscoveryContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int64 *InterfaceByLuid; // r15
  _QWORD *v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rbx
  bool v11; // zf
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r13
  int AllParameters; // eax
  int started; // ebx
  _QWORD *v18; // r12
  __int64 NextHopFromPath; // rax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  PVOID v25; // r13
  __int64 AddressInScope; // rax
  __int64 v27; // rcx
  _QWORD *Pool2; // rsi
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rbx
  KIRQL v32; // r12
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // [rsp+60h] [rbp-A0h]
  char v37; // [rsp+61h] [rbp-9Fh]
  char v38; // [rsp+62h] [rbp-9Eh]
  unsigned int v39; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+6Ch] [rbp-94h]
  _QWORD *v42; // [rsp+70h] [rbp-90h] BYREF
  PVOID NextCompartment; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+80h] [rbp-80h]
  PVOID Context; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h]
  __int64 v49; // [rsp+A8h] [rbp-58h]
  _QWORD v50[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v51[608]; // [rsp+130h] [rbp+30h] BYREF

  InterfaceByLuid = 0LL;
  v49 = a3;
  v44 = a2;
  v42 = 0LL;
  Context = 0LL;
  v46 = 0LL;
  v6 = 0LL;
  memset(v51, 0, 0x258uLL);
  v7 = *(_QWORD *)(a1 + 56);
  v47 = 0LL;
  v40 = 0;
  v39 = 0;
  if ( v7 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    v8 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v7 + 8) = 0LL;
    NextCompartment = IppGetNextCompartment(a2, 0, 0LL);
    if ( !NextCompartment )
    {
      started = -1073741275;
      *(_DWORD *)v7 = -1073741275;
      return (unsigned int)started;
    }
    if ( *(_WORD *)v8 == 23 )
    {
      v40 = *(_DWORD *)(v8 + 24);
      v9 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v8 != 2 )
        goto LABEL_32;
      v9 = 4LL;
    }
    v10 = v8 + v9;
    v48 = v8 + v9;
    if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)(v8 + v9), (int *)&v40)
      && (*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v10) )
    {
      v11 = *(_WORD *)(v8 + 128) == 23;
      v12 = 0LL;
      v38 = 0;
      v37 = 0;
      LOBYTE(v41) = 0;
      if ( v11 )
      {
        v39 = *(_DWORD *)(v8 + 152);
        v13 = 136LL;
      }
      else
      {
        v13 = 132LL;
      }
      v14 = v8 + v13;
      if ( (*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v8 + v13) )
      {
        v25 = NextCompartment;
        if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)v14, (int *)&v39)
          && *(_WORD *)(v8 + 128) == *(_WORD *)v8 )
        {
          AddressInScope = IppFindAddressInScope((__int64)v25, v39, v14);
          v15 = AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              started = -1073741811;
              *(_DWORD *)v7 = -1073741811;
              goto LABEL_62;
            }
            InterfaceByLuid = *(volatile signed __int64 **)(AddressInScope + 8);
            v36 = 1;
            if ( _InterlockedIncrement64(InterfaceByLuid + 19) <= 1 )
              __fastfail(0xEu);
            goto LABEL_14;
          }
          v22 = -1073741275;
LABEL_33:
          started = v22;
          *(_DWORD *)v7 = v22;
LABEL_26:
          IppDereferenceCompartment(NextCompartment);
          return (unsigned int)started;
        }
      }
      else
      {
        memset(v50, 0, sizeof(v50));
        if ( *(_WORD *)(v8 + 128) == 23 )
        {
          v21 = *(_QWORD *)v14 - v50[0];
          if ( *(_QWORD *)v14 == v50[0] )
            v21 = *(_QWORD *)(v14 + 8) - v50[1];
          if ( !v21 )
          {
LABEL_13:
            v15 = 0LL;
            v36 = 0;
            if ( !*(_QWORD *)(v8 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v44, (_QWORD *)(v8 + 256))) != 0LL )
            {
LABEL_14:
              AllParameters = IppRouteToDestination(
                                (__int64)NextCompartment,
                                v48,
                                v40,
                                (__int64)InterfaceByLuid,
                                0LL,
                                (__int64)&v42);
              started = AllParameters;
              if ( AllParameters < 0 )
                goto LABEL_17;
              v18 = v42;
              v38 = 1;
              NextHopFromPath = IppGetNextHopFromPath(v42);
              v12 = NextHopFromPath;
              if ( !NextHopFromPath )
              {
                AllParameters = -1073741275;
                started = -1073741275;
                goto LABEL_17;
              }
              v37 = 1;
              v46 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
              AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v46, 8, 0LL, 0, 0LL, 0, v51, 600);
              started = AllParameters;
              if ( AllParameters )
              {
LABEL_17:
                *(_DWORD *)v7 = AllParameters;
                goto LABEL_18;
              }
              if ( v51[552] )
              {
                *(_DWORD *)v7 = 0;
                *(_QWORD *)(v7 + 8) = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 16LL);
                goto LABEL_18;
              }
              v23 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 48LL);
              if ( *(_DWORD *)(v23 + 12) == 131 && *(int *)(v23 + 16) <= 2 )
              {
                started = -1073741637;
LABEL_69:
                *(_DWORD *)v7 = started;
                goto LABEL_18;
              }
              if ( !*(_BYTE *)(v8 + 276) )
              {
                started = 0;
                *(_DWORD *)v7 = -1073741608;
                goto LABEL_18;
              }
              started = IppInspectQueryRealNextHopInterfaceInternal((char *)v12, v18, &Context, &v47, 1);
              v24 = (unsigned __int8)v41;
              if ( Context )
                v24 = 1;
              v41 = v24;
              if ( started == -1073741802 )
              {
                v27 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 48LL);
                if ( *(_DWORD *)(v27 + 12) != 131 || *(_DWORD *)(v27 + 16) != 14 )
                  goto LABEL_18;
                Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1735290953LL);
                if ( !Pool2 )
                {
                  if ( byte_140236823 < 0 )
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v29,
                      L"discovery context (IPNG)");
                  started = -1073741670;
                  goto LABEL_69;
                }
                IpNlpReferenceNextHop((unsigned int *)v12);
                Pool2[2] = v12;
                IppReferencePath((__int64)v18);
                v30 = v49;
                v31 = v44;
                Pool2[3] = v18;
                Pool2[4] = v30;
                v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v31 + 22824));
                IppInsertDiscoveryContext(v31 + 22712, v33, Pool2);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v31 + 22824));
                started = IppInspectStartNeighborDiscovery(v12, v34, v35);
                if ( started == 259 )
                {
                  *(_DWORD *)v7 = 259;
                  started = 0;
                }
                KeLowerIrql(v32);
              }
              else if ( started == -1073676247 )
              {
                started = -1073741252;
                goto LABEL_18;
              }
              if ( started >= 0 )
                *(_QWORD *)(v7 + 8) = v47;
LABEL_18:
              v6 = v42;
              if ( !v36 )
              {
LABEL_19:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v41 )
                  IppDereferenceInterface(Context);
                if ( v37 )
                {
                  if ( *(_DWORD *)v12 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v12);
                  }
                  else if ( *(_DWORD *)v12 == 1701736521 )
                  {
                    IppDereferenceNeighbor((volatile signed __int64 *)v12);
                  }
                }
                if ( v38 )
                  IppDereferencePath((__int64)v6);
                goto LABEL_26;
              }
LABEL_62:
              IppDereferenceLocalAddress(v15);
              goto LABEL_19;
            }
          }
        }
        else if ( *(_DWORD *)v14 == LODWORD(v50[0]) )
        {
          goto LABEL_13;
        }
      }
    }
LABEL_32:
    v22 = -1073741811;
    goto LABEL_33;
  }
  return 3221225485LL;
}
