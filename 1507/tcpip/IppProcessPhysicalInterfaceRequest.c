/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C00865C8
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0086090 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppValidateRouteLookup @ 0x1C0054298 (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     IppGetNextCompartment @ 0x1C0058F50 (IppGetNextCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C00679B0 (IpNlpReferenceNextHop.c)
 *     IppFindAddressInScope @ 0x1C0081858 (IppFindAddressInScope.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppGetNextHopFromPath @ 0x1C00869C4 (IppGetNextHopFromPath.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppReferencePath @ 0x1C009E600 (IppReferencePath.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0155CA8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInsertDiscoveryContext @ 0x1C016E778 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 v8; // rsi
  const IN6_ADDR *v9; // r13
  __int64 v10; // rbx
  bool v11; // zf
  int v12; // eax
  IN6_ADDR *v13; // rdx
  __int64 v14; // r13
  int RealNextHopInterfaceInternal; // ebx
  __int64 NextHopFromPath; // rax
  int AllParameters; // eax
  __int64 AddressInScope; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v26; // r14
  __int64 v27; // rax
  __int64 v28; // rbx
  KIRQL v29; // di
  __int64 v30; // rdx
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  char v34; // [rsp+60h] [rbp-A0h]
  char v35; // [rsp+61h] [rbp-9Fh]
  char v36; // [rsp+62h] [rbp-9Eh]
  int *NextCompartment; // [rsp+68h] [rbp-98h]
  int v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch]
  unsigned int v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h]
  unsigned int v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  PVOID Context; // [rsp+98h] [rbp-68h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h]
  __int64 v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  _QWORD v49[16]; // [rsp+C0h] [rbp-40h] BYREF
  int v50; // [rsp+140h] [rbp+40h]
  _BYTE v51[596]; // [rsp+144h] [rbp+44h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v48 = a3;
  v41 = a2;
  v35 = 0;
  v34 = 0;
  LOBYTE(v39) = 0;
  v43 = 0LL;
  v6 = 0LL;
  Context = 0LL;
  InterfaceByLuid = 0LL;
  v46 = 0LL;
  v50 = 0;
  memset(v51, 0, sizeof(v51));
  v8 = *(_QWORD *)(a1 + 56);
  v45 = 0LL;
  v40 = 0;
  v38 = 0;
  v47 = 0LL;
  v36 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v8 + 8) = 0LL;
    NextCompartment = (int *)IppGetNextCompartment(a2, 0);
    if ( !NextCompartment )
    {
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v8 = -1073741275;
      return (unsigned int)RealNextHopInterfaceInternal;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v9 = (const IN6_ADDR *)(v3 + 8);
      v40 = *(_DWORD *)(v3 + 24);
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        v12 = -1073741811;
        v14 = (__int64)NextCompartment;
        RealNextHopInterfaceInternal = -1073741811;
        goto LABEL_75;
      }
      v9 = (const IN6_ADDR *)(v3 + 4);
    }
    if ( IppCanonicalizeScopeId(NextCompartment, v9, (int *)&v40)
      && (*(unsigned int (__fastcall **)(const IN6_ADDR *))(v41 + 176))(v9) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v10 = v3 + 136;
        v38 = *(_DWORD *)(v3 + 152);
      }
      else
      {
        v10 = v3 + 132;
      }
      if ( (*(unsigned int (__fastcall **)(__int64))(v41 + 176))(v10) )
      {
        if ( IppCanonicalizeScopeId(NextCompartment, (const IN6_ADDR *)v10, &v38)
          && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScope();
          v47 = AddressInScope;
          if ( AddressInScope )
          {
            v36 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              v14 = (__int64)NextCompartment;
              RealNextHopInterfaceInternal = -1073741811;
              *(_DWORD *)v8 = -1073741811;
              goto LABEL_49;
            }
            InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
            _InterlockedAdd(InterfaceByLuid + 36, 1u);
LABEL_16:
            v42 = v40;
            v12 = IppValidateRouteLookup(
                    (__int64)NextCompartment,
                    (__int64)v9,
                    (int *)&v42,
                    (__int64)InterfaceByLuid,
                    0LL);
            if ( v12 < 0 )
            {
              v14 = (__int64)NextCompartment;
            }
            else
            {
              v13 = (IN6_ADDR *)v9;
              v14 = (__int64)NextCompartment;
              v12 = IppFindOrCreatePath(
                      (__int64)NextCompartment,
                      v13,
                      v42,
                      (__int64)InterfaceByLuid,
                      0LL,
                      v31,
                      v32,
                      v33,
                      0LL,
                      &v43);
              if ( v12 == -1073741275 )
                v12 = -1073741252;
            }
            RealNextHopInterfaceInternal = v12;
            if ( v12 >= 0 )
            {
              v35 = 1;
              NextHopFromPath = IppGetNextHopFromPath(v43);
              v6 = NextHopFromPath;
              if ( !NextHopFromPath )
              {
                RealNextHopInterfaceInternal = -1073741275;
                *(_DWORD *)v8 = -1073741275;
                goto LABEL_24;
              }
              v34 = 1;
              v46 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
              AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
              RealNextHopInterfaceInternal = AllParameters;
              if ( AllParameters )
              {
                *(_DWORD *)v8 = AllParameters;
                goto LABEL_24;
              }
              if ( v51[548] )
              {
                *(_DWORD *)v8 = 0;
                *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                goto LABEL_24;
              }
              v21 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
              if ( *(_DWORD *)(v21 + 20) == 131 && *(int *)(v21 + 24) <= 2 )
              {
                RealNextHopInterfaceInternal = -1073741637;
                *(_DWORD *)v8 = -1073741637;
                goto LABEL_24;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                RealNextHopInterfaceInternal = 0;
                *(_DWORD *)v8 = -1073741608;
                goto LABEL_24;
              }
              v22 = v43;
              RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                               v6,
                                               v43,
                                               (unsigned int)&Context,
                                               (unsigned int)&v45,
                                               1);
              v23 = (unsigned __int8)v39;
              if ( Context )
                v23 = 1;
              v39 = v23;
              if ( RealNextHopInterfaceInternal == -1073741802 )
              {
                v24 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
                if ( *(_DWORD *)(v24 + 20) == 131 && *(_DWORD *)(v24 + 24) == 14 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  v26 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    RealNextHopInterfaceInternal = -1073741670;
                    *(_DWORD *)v8 = -1073741670;
                    goto LABEL_24;
                  }
                  memset(PoolWithTag, 0, 0x38uLL);
                  IpNlpReferenceNextHop((unsigned int *)v6);
                  v26[2] = v6;
                  IppReferencePath(v22);
                  v27 = v48;
                  v28 = v41;
                  v26[3] = v22;
                  v26[4] = v27;
                  v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 20864));
                  IppInsertDiscoveryContext(v28 + 20752, v30, v26);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v28 + 20864));
                  IppResolveNeighbor(v6, 0LL, 1);
                  *(_DWORD *)v8 = 259;
                  RealNextHopInterfaceInternal = 0;
                  KeLowerIrql(v29);
                  goto LABEL_73;
                }
              }
              else
              {
                if ( RealNextHopInterfaceInternal == -1073676247 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
LABEL_73:
                  *(_QWORD *)(v8 + 8) = v45;
              }
LABEL_24:
              if ( !v36 )
              {
LABEL_25:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v39 )
                  IppDereferenceInterface(Context);
                if ( v34 )
                {
                  if ( *(_DWORD *)v6 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v6);
                  }
                  else if ( *(_DWORD *)v6 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v6);
                  }
                }
                if ( v35 )
                  IppDereferencePath(v43);
                goto LABEL_35;
              }
LABEL_49:
              IppDereferenceLocalAddress(v47);
              goto LABEL_25;
            }
LABEL_75:
            *(_DWORD *)v8 = v12;
            goto LABEL_24;
          }
          v14 = (__int64)NextCompartment;
          RealNextHopInterfaceInternal = -1073741275;
          *(_DWORD *)v8 = -1073741275;
LABEL_35:
          IppDereferenceCompartment(v14);
          return (unsigned int)RealNextHopInterfaceInternal;
        }
      }
      else
      {
        memset(v49, 0, sizeof(v49));
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v20 = *(_QWORD *)v10 - v49[0];
          if ( *(_QWORD *)v10 == v49[0] )
            v20 = *(_QWORD *)(v10 + 8) - v49[1];
          v11 = v20 == 0;
        }
        else
        {
          v11 = *(_DWORD *)v10 == LODWORD(v49[0]);
        }
        if ( v11 )
        {
          if ( !*(_QWORD *)(v3 + 256) )
            goto LABEL_16;
          InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v41, v3 + 256);
          if ( InterfaceByLuid )
            goto LABEL_16;
        }
      }
    }
    v14 = (__int64)NextCompartment;
    RealNextHopInterfaceInternal = -1073741811;
    *(_DWORD *)v8 = -1073741811;
    goto LABEL_35;
  }
  return 3221225485LL;
}
