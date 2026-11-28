/*
 * XREFs of IppCreateSortedAddressPairsEx @ 0x140083E84
 * Callers:
 *     IpGetAllSortedAddressParameters @ 0x140146D10 (IpGetAllSortedAddressParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140082260 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppSortAddressPairsForShortConnections @ 0x14008298C (IppSortAddressPairsForShortConnections.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x140082B60 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppQualifyAddresses @ 0x140083CB0 (IppQualifyAddresses.c)
 *     IppFreeFlatAddressSet @ 0x1400842F8 (IppFreeFlatAddressSet.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140085B2C (IppGetAllUnicastAddressesOnHost.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppTraceSortedAddressPairs @ 0x1400D9CA8 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairsEx(
        unsigned int *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  unsigned int v9; // r12d
  char *v10; // rsi
  _DWORD *v11; // rdi
  void *v12; // r15
  signed int AllUnicastAddressesOnHost; // ebx
  __int64 v14; // r8
  __int64 v15; // r15
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  const wchar_t *v20; // r9
  __int64 v21; // r13
  unsigned int v22; // r14d
  unsigned int *v23; // r13
  __int64 v24; // r11
  __int64 v25; // rax
  int v26; // ecx
  __int64 *v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rdi
  __int64 v30; // rdx
  _BYTE *v31; // r8
  __int64 v32; // r10
  unsigned __int64 i; // rcx
  unsigned int v34; // [rsp+40h] [rbp-30h] BYREF
  unsigned int NumOfElements; // [rsp+44h] [rbp-2Ch] BYREF
  signed int NumOfElements_4; // [rsp+48h] [rbp-28h] BYREF
  __int64 CompartmentById; // [rsp+50h] [rbp-20h]
  __int64 Pool2; // [rsp+58h] [rbp-18h]
  _QWORD v39[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+58h]

  v9 = a6;
  v34 = 0;
  v10 = 0LL;
  NumOfElements = 0;
  v11 = 0LL;
  *a8 = 0;
  v39[1] = v39;
  v39[0] = v39;
  NumOfElements_4 = a6;
  Pool2 = 0LL;
  *a4 = 0;
  if ( a6 )
  {
    CompartmentById = IppFindCompartmentById(&Ipv4Global, *a1);
    v12 = (void *)CompartmentById;
    IppQualifyAddresses((__int64)a1, (unsigned int *)&NumOfElements_4, a5, 0LL);
    AllUnicastAddressesOnHost = IppGetAllUnicastAddressesOnHost(a1, v12, v39, &v34);
    if ( AllUnicastAddressesOnHost < 0 )
      goto LABEL_12;
    v15 = v34;
    if ( !v34 )
    {
LABEL_45:
      AllUnicastAddressesOnHost = 0;
      goto LABEL_11;
    }
    v16 = v34 * (unsigned __int64)a6;
    if ( v16 > 0xFFFFFFFF )
      goto LABEL_19;
    v17 = 44LL * (unsigned int)v16;
    v18 = 44 * v16;
    if ( v17 > 0xFFFFFFFF )
      v18 = -1;
    AllUnicastAddressesOnHost = v17 > 0xFFFFFFFF ? 0xC0000095 : 0;
    NumOfElements_4 = AllUnicastAddressesOnHost;
    if ( v17 <= 0xFFFFFFFF && (v10 = (char *)ExAllocatePool2(64LL, v18, 1935765577LL)) != 0LL )
    {
      v21 = CompartmentById;
      do
      {
        IppEvaluateSortInformationEx(
          (__int64)a1,
          v21,
          a5 + 28LL * (unsigned int)v11,
          (int)v11,
          v39,
          v15,
          (__int64)v10,
          &NumOfElements);
        LODWORD(v11) = (_DWORD)v11 + 1;
      }
      while ( (unsigned int)v11 < a6 );
      v22 = NumOfElements;
      v23 = a4;
      if ( NumOfElements )
      {
        qsort(v10, NumOfElements, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
        if ( v22 > 0x1F4 )
          v22 = 500;
        Pool2 = ExAllocatePool2(64LL, 4 * v15, 1935765577LL);
        v11 = (_DWORD *)Pool2;
        if ( Pool2 )
        {
          if ( (_DWORD)v15 )
          {
            for ( i = 4 * v15 / 4uLL; i; --i )
              *v11++ = 500;
            v11 = (_DWORD *)Pool2;
          }
          v24 = 0LL;
          if ( v22 )
          {
            do
            {
              v43 = 44LL * (unsigned int)v24;
              *(_QWORD *)(a7 + 8 * v24) = *(_QWORD *)&v10[v43];
              v25 = *(unsigned int *)&v10[v43];
              v26 = v11[v25];
              if ( v26 == 500 )
              {
                v27 = (__int64 *)v39[0];
                while ( v27 != v39 )
                {
                  v28 = *((_DWORD *)v27 + 4);
                  if ( v28 > (unsigned int)v25 )
                  {
                    v29 = v27[v25 + 3];
                    goto LABEL_35;
                  }
                  v27 = (__int64 *)*v27;
                  v25 = (unsigned int)v25 - v28;
                }
                v29 = 0LL;
LABEL_35:
                v30 = 28LL * *v23;
                *(_WORD *)(a3 + v30) = 23;
                v31 = **(_BYTE ***)(v29 + 16);
                if ( *(int **)(**(_QWORD **)(v29 + 8) + 40LL) == &Ipv4Global )
                {
                  *(IN6_ADDR *)(a3 + v30 + 8) = in6addr_v4mappedprefix;
                  *(_BYTE *)(a3 + v30 + 20) = *v31;
                  *(_BYTE *)(a3 + v30 + 21) = v31[1];
                  *(_BYTE *)(a3 + v30 + 22) = v31[2];
                  *(_BYTE *)(a3 + v30 + 23) = v31[3];
                  *(_DWORD *)(a3 + v30 + 24) = *(_DWORD *)(*(_QWORD *)(v29 + 16) + 8LL);
                  IN4_UNCANONICALIZE_SCOPE_ID(**(const IN_ADDR ***)(v29 + 16), (SCOPE_ID *)(a3 + v30 + 24));
                }
                else
                {
                  *(_OWORD *)(a3 + v30 + 8) = *(_OWORD *)v31;
                  *(_DWORD *)(a3 + v30 + 24) = *(_DWORD *)(*(_QWORD *)(v29 + 16) + 8LL);
                  IN6_UNCANONICALIZE_SCOPE_ID(**(__m128i ***)(v29 + 16), (_DWORD *)(a3 + v30 + 24));
                  v32 = v43;
                }
                v11 = (_DWORD *)Pool2;
                *(_DWORD *)(Pool2 + 4LL * *(unsigned int *)&v10[v32]) = *v23;
                *(_DWORD *)(a7 + 8 * v24) = *v23;
                *(_DWORD *)&v10[v32] = (*v23)++;
              }
              else
              {
                *(_DWORD *)(a7 + 8 * v24) = v26;
                *(_DWORD *)&v10[44 * (unsigned int)v24] = v26;
              }
              v24 = (unsigned int)(v24 + 1);
            }
            while ( (unsigned int)v24 < v22 );
            AllUnicastAddressesOnHost = NumOfElements_4;
            v9 = a6;
          }
          if ( (byte_140236825 & 0x20) != 0 )
            IppTraceSortedAddressPairs(a3, a5, (_DWORD)v10, a7, v22, a2);
          if ( a2 != 2 && (int)IppSortAddressPairsForShortConnections(a7, (__int64)v10, v22, v9, *v23) < 0 )
            goto LABEL_11;
          *a8 = v22;
          goto LABEL_45;
        }
        AllUnicastAddressesOnHost = -1073741670;
        if ( byte_140236823 >= 0 )
          goto LABEL_11;
        v20 = L"source index array (IPNG)";
LABEL_56:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v20);
        goto LABEL_11;
      }
      AllUnicastAddressesOnHost = 0;
      v11 = 0LL;
    }
    else
    {
LABEL_19:
      AllUnicastAddressesOnHost = -1073741670;
      if ( byte_140236823 < 0 )
      {
        v20 = L"sort element (IPNG)";
        goto LABEL_56;
      }
    }
LABEL_11:
    v12 = (void *)CompartmentById;
    goto LABEL_12;
  }
  v12 = 0LL;
  AllUnicastAddressesOnHost = 0;
LABEL_12:
  IppFreeFlatAddressSet(v39);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v12 )
    IppDereferenceCompartment(v12);
  return (unsigned int)AllUnicastAddressesOnHost;
}
