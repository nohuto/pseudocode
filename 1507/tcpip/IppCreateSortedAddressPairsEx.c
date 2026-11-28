/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x1C003D978
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x1C00728E0 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C003AC00 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppFreeFlatAddressSet @ 0x1C0052074 (IppFreeFlatAddressSet.c)
 *     IppEvaluateSortInformationEx @ 0x1C005305C (IppEvaluateSortInformationEx.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0056D34 (IppGetAllUnicastAddressesOnHost.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0061EAC (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppSortAddressPairsForShortConnections @ 0x1C0071C54 (IppSortAddressPairsForShortConnections.c)
 *     IppQualifyAddresses @ 0x1C00720C8 (IppQualifyAddresses.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     IppTraceSortedAddressPairs @ 0x1C016CBC4 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        int *a1,
        int a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  volatile signed __int32 *v9; // r12
  unsigned int *v10; // r14
  void *v11; // rsi
  int AllUnicastAddressesOnHost; // ebx
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned int *v17; // rax
  __int64 v18; // r15
  unsigned int v19; // esi
  _DWORD *v20; // r13
  unsigned __int64 v21; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v23; // rdi
  unsigned __int64 i; // rcx
  __int64 v25; // r13
  unsigned int *v26; // r15
  _DWORD *v27; // r12
  __int64 v28; // r10
  __int64 v29; // rax
  unsigned int v30; // ecx
  __int64 *v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // rdi
  _BYTE *v34; // rcx
  __int128 **v35; // rax
  __int128 *v36; // r9
  int v37; // r8d
  __int64 v39; // r8
  size_t NumOfElements; // [rsp+48h] [rbp-51h] BYREF
  _DWORD *v41; // [rsp+50h] [rbp-49h]
  unsigned int v42; // [rsp+58h] [rbp-41h] BYREF
  int v43; // [rsp+5Ch] [rbp-3Dh]
  _QWORD v44[2]; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-29h] BYREF
  __int64 v46; // [rsp+78h] [rbp-21h]
  volatile signed __int32 *CompartmentById; // [rsp+80h] [rbp-19h]
  unsigned int *v48; // [rsp+88h] [rbp-11h]
  int v49; // [rsp+E8h] [rbp+4Fh]

  v49 = (int)a1;
  v42 = 0;
  v9 = 0LL;
  LODWORD(NumOfElements) = 0;
  v10 = 0LL;
  *a8 = 0;
  v44[1] = v44;
  v44[0] = v44;
  v11 = 0LL;
  v45 = a6;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, *a1);
    v9 = CompartmentById;
    IppQualifyAddresses(a1, &v45, a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(v44, &v42);
    if ( AllUnicastAddressesOnHost >= 0 )
    {
      v13 = v42;
      if ( v42 )
      {
        v14 = v42 * (unsigned __int64)a6;
        if ( v14 <= 0xFFFFFFFF
          && (v15 = 60LL * (unsigned int)v14, v15 <= 0xFFFFFFFF)
          && (v16 = 60 * v14,
              v43 = 0,
              v17 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v15, 0x73617049u),
              v48 = v17,
              (v10 = v17) != 0LL) )
        {
          memset(v17, 0, v16);
          v18 = a5;
          do
          {
            IppEvaluateSortInformationEx(
              v49,
              (_DWORD)v9,
              v18,
              (_DWORD)v11,
              (__int64)v44,
              v13,
              (__int64)v10,
              (__int64)&NumOfElements);
            LODWORD(v11) = (_DWORD)v11 + 1;
            v18 += 28LL;
          }
          while ( (unsigned int)v11 < a6 );
          v19 = NumOfElements;
          AllUnicastAddressesOnHost = v43;
          v20 = a4;
          if ( (_DWORD)NumOfElements )
          {
            qsort(v10, (unsigned int)NumOfElements, 0x3CuLL, IppCompareSortAddressInfoQSortProc);
            if ( v19 > 0x1F4 )
              v19 = 500;
            v21 = 4 * v13;
            LODWORD(NumOfElements) = v19;
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * v13, 0x73617049u);
            v41 = PoolWithTag;
            if ( PoolWithTag )
            {
              if ( (_DWORD)v13 )
              {
                v23 = PoolWithTag;
                for ( i = v21 >> 2; i; --i )
                  *v23++ = 500;
              }
              if ( v19 )
              {
                v25 = a7;
                v26 = v10;
                v27 = v41;
                v28 = v19;
                v46 = v19;
                do
                {
                  *(_QWORD *)v25 = *(_QWORD *)v26;
                  *(_DWORD *)(v25 + 8) = v26[2];
                  v29 = *v26;
                  v30 = v27[v29];
                  if ( v30 == 500 )
                  {
                    v31 = (__int64 *)v44[0];
                    while ( 1 )
                    {
                      if ( v31 == v44 )
                      {
                        v39 = 0LL;
                        goto LABEL_26;
                      }
                      v32 = *((_DWORD *)v31 + 4);
                      if ( v32 > (unsigned int)v29 )
                        break;
                      v31 = (__int64 *)*v31;
                      v29 = (unsigned int)v29 - v32;
                    }
                    v39 = v31[v29 + 3];
LABEL_26:
                    v33 = a3 + 28LL * (unsigned int)*a4;
                    *(_WORD *)v33 = 23;
                    v34 = **(_BYTE ***)(v39 + 16);
                    if ( *(int **)(**(_QWORD **)(v39 + 8) + 120LL) == &Ipv4Global )
                    {
                      *(IN6_ADDR *)(v33 + 8) = in6addr_v4mappedprefix;
                      *(_BYTE *)(v33 + 20) = *v34;
                      *(_BYTE *)(v33 + 21) = v34[1];
                      *(_BYTE *)(v33 + 22) = v34[2];
                      *(_BYTE *)(v33 + 23) = v34[3];
                      *(_DWORD *)(v33 + 24) = *(_DWORD *)(*(_QWORD *)(v39 + 16) + 8LL);
                      IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v39 + 16), (SCOPE_ID *)(v33 + 24));
                      v28 = v46;
                    }
                    else
                    {
                      *(_OWORD *)(v33 + 8) = *(_OWORD *)v34;
                      *(_DWORD *)(v33 + 24) = *(_DWORD *)(*(_QWORD *)(v39 + 16) + 8LL);
                      v35 = *(__int128 ***)(v39 + 16);
                      v36 = *v35;
                      if ( *(_BYTE *)*v35 != 0xFF )
                        Ipv6UnicastAddressScope(*v35);
                      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v36) || v37 == 14 )
                        *(_DWORD *)(v33 + 24) = 0;
                      if ( *(_DWORD *)(v33 + 24) >> 28 == v37 )
                        *(_DWORD *)(v33 + 24) &= 0xFFFFFFFu;
                    }
                    v27[*v26] = *a4;
                    *(_DWORD *)v25 = *a4;
                    *v26 = (*a4)++;
                  }
                  else
                  {
                    *(_DWORD *)v25 = v30;
                    *v26 = v30;
                  }
                  v25 += 12LL;
                  v26 += 15;
                  v46 = --v28;
                }
                while ( v28 );
                AllUnicastAddressesOnHost = v43;
                v19 = NumOfElements;
                v10 = v48;
                v9 = CompartmentById;
                v20 = a4;
              }
              if ( (dword_1C01C6D34 & 0x200) != 0 )
                IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, a7, v19, a2);
              if ( a2 == 2 || (int)IppSortAddressPairsForShortConnections(a7, (_DWORD)v10, v19, a6, *v20) >= 0 )
              {
                AllUnicastAddressesOnHost = 0;
                *a8 = v19;
              }
              v11 = v41;
            }
            else
            {
              AllUnicastAddressesOnHost = -1073741670;
              v11 = 0LL;
            }
          }
          else
          {
            AllUnicastAddressesOnHost = 0;
            v11 = 0LL;
          }
        }
        else
        {
          AllUnicastAddressesOnHost = -1073741670;
        }
      }
      else
      {
        AllUnicastAddressesOnHost = 0;
      }
    }
  }
  else
  {
    AllUnicastAddressesOnHost = 0;
  }
  IppFreeFlatAddressSet(v44);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v9 && _InterlockedExchangeAdd(v9 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v9);
  return (unsigned int)AllUnicastAddressesOnHost;
}
