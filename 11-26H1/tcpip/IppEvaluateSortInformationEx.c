/*
 * XREFs of IppEvaluateSortInformationEx @ 0x140082C9C
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     Ipv4AddressType @ 0x1400828A0 (Ipv4AddressType.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x140082BF0 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppFreeRouteLookupContext @ 0x140082C70 (IppFreeRouteLookupContext.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x140082FD0 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 *     IppValidateRouteLookup @ 0x1400838F0 (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x14008B320 (IppCanonicalizeScopeId.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int16 *v14; // rdi
  unsigned int v15; // eax
  _BYTE **v16; // r13
  KIRQL v17; // al
  unsigned int v18; // ebx
  _BYTE **v19; // r12
  _BYTE *v20; // r8
  _QWORD *v21; // rcx
  unsigned int v22; // r14d
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  __int64 v26; // r15
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  __int64 v29; // rax
  _QWORD *v30; // rdx
  unsigned int v31; // [rsp+60h] [rbp-39h] BYREF
  int v32; // [rsp+64h] [rbp-35h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-31h]
  PVOID P; // [rsp+70h] [rbp-29h] BYREF
  __int16 *v35; // [rsp+78h] [rbp-21h]
  PVOID v36; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v37; // [rsp+88h] [rbp-11h]
  _QWORD *v38; // [rsp+90h] [rbp-9h]
  KIRQL NewIrql; // [rsp+F0h] [rbp+57h]

  P = 0LL;
  v32 = 0;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 || Ipv4AddressType((const UCHAR *)(v12 + 20)) == NlatUnspecified )
      return;
    v13 = 20LL;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType() )
      return;
    a2 = a1;
    v13 = 8LL;
  }
  v14 = (__int16 *)(v13 + a3);
  v15 = *(_DWORD *)(a3 + 24);
  v35 = v14;
  v31 = v15;
  v33 = *a8;
  if ( (unsigned __int8)IppCanonicalizeScopeId(a2, v14, &v31) )
  {
    if ( (int)IppValidateRouteLookup(a2, (_DWORD)v14, (unsigned int)&v31, 0, 0LL) >= 0 )
    {
      v16 = (_BYTE **)IppAllocateAndInitializeRouteLookupContext();
      if ( v16 )
      {
        v17 = KfRaiseIrql(2u);
        v18 = v31;
        v19 = v16 + 3;
        NewIrql = v17;
        while ( 1 )
        {
          v20 = *v19;
          v36 = 0LL;
          if ( v20 == (_BYTE *)v19 )
            break;
          if ( *((_BYTE ***)v20 + 1) != v19 || (v29 = *(_QWORD *)v20, *(_BYTE **)(*(_QWORD *)v20 + 8LL) != v20) )
            __fastfail(3u);
          *v19 = (_BYTE *)v29;
          *(_QWORD *)(v29 + 8) = v19;
          if ( *((_QWORD *)v20 + 2) )
            v36 = (PVOID)*((_QWORD *)v20 + 2);
          v21 = (_QWORD *)*((_QWORD *)v20 + 3);
          P = v21;
          if ( (v20[40] & 1) != 0 )
          {
            ExFreePoolWithTag(v20, 0);
LABEL_10:
            v21 = P;
          }
          if ( *(_DWORD *)v21 != 1701736521 || *(_DWORD *)(v21[1] + 40LL) )
          {
            v22 = 0;
            v23 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v24 = v23;
                v25 = v23;
                v23 = (_QWORD *)*v23;
                v26 = 0LL;
                v38 = v24;
                v37 = v25;
                if ( *((_DWORD *)v24 + 4) )
                {
                  while ( v22 < a6 )
                  {
                    if ( (unsigned __int8)IppIsSourceInterfaceUsableForDestination(
                                            v35,
                                            v21,
                                            *(_QWORD *)(v25[v26 + 3] + 8LL)) )
                    {
                      v27 = v33;
                      v28 = *a8;
                      while ( v27 < v28 )
                      {
                        if ( *(_DWORD *)(a7 + 44LL * v27 + 4) == a4 && *(_DWORD *)(a7 + 44LL * v27) == v22 )
                          goto LABEL_16;
                        ++v27;
                      }
                      v30 = v37;
                      *a8 = v28 + 1;
                      IppFillSortingElement(a7 + 44 * v28, v22, a4, (_DWORD)v35, v30[v26 + 3], (__int64)P, (__int64)v36);
                    }
LABEL_16:
                    v26 = (unsigned int)(v26 + 1);
                    v21 = P;
                    ++v22;
                    if ( (unsigned int)v26 >= *((_DWORD *)v38 + 4) )
                      break;
                    v25 = v38;
                  }
                }
              }
              while ( v23 != a5 );
              v18 = v31;
            }
            v14 = v35;
          }
          if ( *(_DWORD *)v21 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v21);
          }
          else if ( *(_DWORD *)v21 == 1701736521 )
          {
            IppDereferenceNeighbor(v21);
          }
          if ( v36 )
            IppDereferenceRoute((volatile signed __int64 *)v36);
        }
        if ( (int)IppFindNextHopAtDpc(
                    a2,
                    v14,
                    0LL,
                    0LL,
                    v18,
                    0xFFFFFFFF,
                    0,
                    (__int64)v16,
                    (__int64 *)&P,
                    (char *)&v32,
                    &v36) < 0 )
        {
          KeLowerIrql(NewIrql);
          IppFreeRouteLookupContext(v16);
          return;
        }
        goto LABEL_10;
      }
    }
  }
}
