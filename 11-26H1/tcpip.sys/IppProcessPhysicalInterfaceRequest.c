/*
 * XREFs of IppProcessPhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _IppDereferencePath
 *     _IppReferencePath
 *     IpNlpReferenceNextHop
 *     IppCanonicalizeScopeId
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressInScope
 *     IppFindInterfaceByLuid
 *     IppGetNextCompartment
 *     IppGetNextHopFromPath
 *     IppInsertDiscoveryContext
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     IppRouteToDestination
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *InterfaceByLuid; // r15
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
  PVOID *AddressInScope; // rax
  __int64 v27; // rcx
  _QWORD *Pool2; // rsi
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rbx
  KIRQL v32; // r12
  __int64 v33; // rdx
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  char v38; // [rsp+60h] [rbp-A0h]
  char v39; // [rsp+61h] [rbp-9Fh]
  char v40; // [rsp+62h] [rbp-9Eh]
  unsigned int v41; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+6Ch] [rbp-94h]
  _QWORD *v44; // [rsp+70h] [rbp-90h] BYREF
  PVOID NextCompartment; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  PVOID Context; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+98h] [rbp-68h] BYREF
  void *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  _QWORD v52[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v53[608]; // [rsp+130h] [rbp+30h] BYREF

  InterfaceByLuid = 0LL;
  v51 = a3;
  v46 = a2;
  v44 = 0LL;
  Context = 0LL;
  v48 = 0LL;
  v6 = 0LL;
  memset(v53, 0, 0x258uLL);
  v7 = *(_QWORD *)(a1 + 56);
  v49 = 0LL;
  v42 = 0;
  v41 = 0;
  if ( v7 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
    {
      return (unsigned int)-1073741306;
    }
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
      v42 = *(_DWORD *)(v8 + 24);
      v9 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v8 != 2 )
      {
        goto LABEL_32;
      }
      v9 = 4LL;
    }
    v10 = v8 + v9;
    v50 = (void *)(v8 + v9);
    if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)(v8 + v9), (int *)&v42)
      && (*(unsigned int (__fastcall **)(__int64))(a2 + 176))(v10) )
    {
      v11 = *(_WORD *)(v8 + 128) == 23;
      v12 = 0LL;
      v40 = 0;
      v39 = 0;
      LOBYTE(v43) = 0;
      if ( v11 )
      {
        v41 = *(_DWORD *)(v8 + 152);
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
        if ( IppCanonicalizeScopeId((__int64)NextCompartment, (const IN6_ADDR *)v14, (int *)&v41)
          && *(_WORD *)(v8 + 128) == *(_WORD *)v8 )
        {
          AddressInScope = IppFindAddressInScope((__int64)v25, v41, (char *)v14);
          v15 = (__int64)AddressInScope;
          if ( AddressInScope )
          {
            if ( *((_DWORD *)AddressInScope + 6) != 1 )
            {
              started = -1073741811;
              *(_DWORD *)v7 = -1073741811;
              goto LABEL_62;
            }
            InterfaceByLuid = AddressInScope[1];
            v38 = 1;
            if ( _InterlockedIncrement64(InterfaceByLuid + 19) <= 1 )
            {
              __fastfail(0xEu);
            }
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
        memset(v52, 0, sizeof(v52));
        if ( *(_WORD *)(v8 + 128) == 23 )
        {
          v21 = *(_QWORD *)v14 - v52[0];
          if ( *(_QWORD *)v14 == v52[0] )
          {
            v21 = *(_QWORD *)(v14 + 8) - v52[1];
          }
          if ( !v21 )
          {
LABEL_13:
            v15 = 0LL;
            v38 = 0;
            if ( !*(_QWORD *)(v8 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v46, (_QWORD *)(v8 + 256))) != 0LL )
            {
LABEL_14:
              AllParameters = IppRouteToDestination(
                                (__int64)NextCompartment,
                                v50,
                                v42,
                                (_LIST_ENTRY *)InterfaceByLuid,
                                0LL,
                                &v44);
              started = AllParameters;
              if ( AllParameters < 0 )
              {
                goto LABEL_17;
              }
              v18 = v44;
              v40 = 1;
              NextHopFromPath = IppGetNextHopFromPath(v44);
              v12 = NextHopFromPath;
              if ( !NextHopFromPath )
              {
                AllParameters = -1073741275;
                started = -1073741275;
                goto LABEL_17;
              }
              LODWORD(v37) = 600;
              v39 = 1;
              LODWORD(v36) = 0;
              LODWORD(v35) = 0;
              v48 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
              LODWORD(v34) = 8;
              AllParameters = NsiGetAllParameters(
                                1LL,
                                (__int64)&NPI_MS_NDIS_MODULEID,
                                0LL,
                                (__int64)&v48,
                                v34,
                                0LL,
                                v35,
                                0LL,
                                v36,
                                (__int64)v53,
                                v37);
              started = AllParameters;
              if ( AllParameters )
              {
LABEL_17:
                *(_DWORD *)v7 = AllParameters;
                goto LABEL_18;
              }
              if ( v53[552] )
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
              started = IppInspectQueryRealNextHopInterfaceInternal((char *)v12, v18, &Context, &v49, 1);
              v24 = (unsigned __int8)v43;
              if ( Context )
              {
                v24 = 1;
              }
              v43 = v24;
              if ( started == -1073741802 )
              {
                v27 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 48LL);
                if ( *(_DWORD *)(v27 + 12) != 131 || *(_DWORD *)(v27 + 16) != 14 )
                {
                  goto LABEL_18;
                }
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'gnpI');
                if ( !Pool2 )
                {
                  if ( unk_140236823 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      v29,
                      L"discovery context (IPNG)");
                  }
                  started = -1073741670;
                  goto LABEL_69;
                }
                IpNlpReferenceNextHop((unsigned int *)v12);
                Pool2[2] = v12;
                IppReferencePath((__int64)v18);
                v30 = v51;
                v31 = v46;
                Pool2[3] = v18;
                Pool2[4] = v30;
                v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v31 + 22824));
                IppInsertDiscoveryContext(v31 + 22712, v33, (__int64)Pool2);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v31 + 22824));
                started = IppInspectStartNeighborDiscovery(v12);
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
              {
                *(_QWORD *)(v7 + 8) = v49;
              }
LABEL_18:
              v6 = v44;
              if ( !v38 )
              {
LABEL_19:
                if ( InterfaceByLuid )
                {
                  IppDereferenceInterface(InterfaceByLuid);
                }
                if ( (_BYTE)v43 )
                {
                  IppDereferenceInterface(Context);
                }
                if ( v39 )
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
                if ( v40 )
                {
                  IppDereferencePath((__int64)v6);
                }
                goto LABEL_26;
              }
LABEL_62:
              IppDereferenceLocalAddress(v15);
              goto LABEL_19;
            }
          }
        }
        else if ( *(_DWORD *)v14 == LODWORD(v52[0]) )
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
