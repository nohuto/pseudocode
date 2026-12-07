/*
 * XREFs of IppEvaluateSortInformationEx
 * Callers:
 *     IppCreateSortedAddressPairsEx
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 *     IppAllocateAndInitializeRouteLookupContext
 *     IppCanonicalizeScopeId
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFillSortingElement
 *     IppFindNextHopAtDpc
 *     IppFreeRouteLookupContext
 *     IppIsSourceInterfaceUsableForDestination
 *     IppValidateRouteLookup
 *     Ipv4AddressType
 *     Ipv6AddressType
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
  const UCHAR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  IN6_ADDR *v15; // rdi
  int v16; // eax
  char *v17; // r13
  KIRQL v18; // al
  unsigned int v19; // ebx
  _BYTE **v20; // r12
  _BYTE *v21; // r8
  _QWORD *v22; // rcx
  unsigned int v23; // r14d
  _QWORD *v24; // rdi
  _QWORD *v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // r15
  unsigned int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  _QWORD *v31; // rdx
  unsigned int v32; // [rsp+60h] [rbp-39h] BYREF
  int v33; // [rsp+64h] [rbp-35h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-31h]
  PVOID P; // [rsp+70h] [rbp-29h] BYREF
  IN6_ADDR *v36; // [rsp+78h] [rbp-21h]
  PVOID v37; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v38; // [rsp+88h] [rbp-11h]
  _QWORD *v39; // [rsp+90h] [rbp-9h]
  KIRQL NewIrql; // [rsp+F0h] [rbp+57h]

  P = 0LL;
  v33 = 0;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 || Ipv4AddressType((const UCHAR *)(v13 + 20)) == NlatUnspecified )
    {
      return;
    }
    v14 = 20LL;
  }
  else
  {
    if ( Ipv6AddressType(v12) == NlatUnspecified )
    {
      return;
    }
    a2 = a1;
    v14 = 8LL;
  }
  v15 = (IN6_ADDR *)(v14 + a3);
  v16 = *(_DWORD *)(a3 + 24);
  v36 = v15;
  v32 = v16;
  v34 = *a8;
  if ( IppCanonicalizeScopeId(a2, v15, (int *)&v32) )
  {
    if ( (int)IppValidateRouteLookup(a2, (__int64)v15, (int *)&v32, 0LL, 0LL) >= 0 )
    {
      v17 = IppAllocateAndInitializeRouteLookupContext();
      if ( v17 )
      {
        v18 = KfRaiseIrql(2u);
        v19 = v32;
        v20 = (_BYTE **)(v17 + 24);
        NewIrql = v18;
        while ( 1 )
        {
          v21 = *v20;
          v37 = 0LL;
          if ( v21 == (_BYTE *)v20 )
          {
            break;
          }
          if ( *((_BYTE ***)v21 + 1) != v20 || (v30 = *(_QWORD *)v21, *(_BYTE **)(*(_QWORD *)v21 + 8LL) != v21) )
          {
            __fastfail(3u);
          }
          *v20 = (_BYTE *)v30;
          *(_QWORD *)(v30 + 8) = v20;
          if ( *((_QWORD *)v21 + 2) )
          {
            v37 = (PVOID)*((_QWORD *)v21 + 2);
          }
          v22 = (_QWORD *)*((_QWORD *)v21 + 3);
          P = v22;
          if ( (v21[40] & 1) != 0 )
          {
            ExFreePoolWithTag(v21, 0);
LABEL_10:
            v22 = P;
          }
          if ( *(_DWORD *)v22 != 1701736521 || *(_DWORD *)(v22[1] + 40LL) )
          {
            v23 = 0;
            v24 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v25 = v24;
                v26 = v24;
                v24 = (_QWORD *)*v24;
                v27 = 0LL;
                v39 = v25;
                v38 = v26;
                if ( *((_DWORD *)v25 + 4) )
                {
                  while ( v23 < a6 )
                  {
                    if ( IppIsSourceInterfaceUsableForDestination(
                           (__int64)v36,
                           (__int64)v22,
                           *(_DWORD **)(v26[v27 + 3] + 8LL)) )
                    {
                      v28 = v34;
                      v29 = *a8;
                      while ( v28 < (unsigned int)v29 )
                      {
                        if ( *(_DWORD *)(a7 + 44LL * v28 + 4) == a4 && *(_DWORD *)(a7 + 44LL * v28) == v23 )
                        {
                          goto LABEL_16;
                        }
                        ++v28;
                      }
                      v31 = v38;
                      *a8 = v29 + 1;
                      IppFillSortingElement(a7 + 44 * v29, v23, a4, v36, v31[v27 + 3], (__int64)P, (__int64)v37);
                    }
LABEL_16:
                    v27 = (unsigned int)(v27 + 1);
                    v22 = P;
                    ++v23;
                    if ( (unsigned int)v27 >= *((_DWORD *)v39 + 4) )
                    {
                      break;
                    }
                    v26 = v39;
                  }
                }
              }
              while ( v24 != a5 );
              v19 = v32;
            }
            v15 = v36;
          }
          if ( *(_DWORD *)v22 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v22);
          }
          else if ( *(_DWORD *)v22 == 1701736521 )
          {
            IppDereferenceNeighbor(v22);
          }
          if ( v37 )
          {
            IppDereferenceRoute((volatile signed __int64 *)v37);
          }
        }
        if ( (int)IppFindNextHopAtDpc(a2, v15, 0LL, 0LL, v19, -1, 0, (__int64)v17, (PVOID **)&P, (char *)&v33, &v37) < 0 )
        {
          KeLowerIrql(NewIrql);
          IppFreeRouteLookupContext(v17);
          return;
        }
        goto LABEL_10;
      }
    }
  }
}
