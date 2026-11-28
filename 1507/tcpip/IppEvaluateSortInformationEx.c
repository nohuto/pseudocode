/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C005305C
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppFillSortingElement @ 0x1C0053574 (IppFillSortingElement.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00541F0 (IppCleanupRouteListInLookupContext.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x1C0054244 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppValidateRouteLookup @ 0x1C0054298 (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     Ipv6AddressType @ 0x1C0062850 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x1C0062970 (Ipv4AddressType.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  char *v8; // rdi
  __int64 v11; // r13
  __int64 v12; // r8
  __int64 **v13; // r15
  __int64 **v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // rax
  unsigned int v18; // ecx
  _QWORD *v19; // r12
  _QWORD *v20; // r13
  __int64 v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r8
  __int64 *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  bool v34; // zf
  unsigned int v35; // [rsp+50h] [rbp-39h]
  unsigned int v36; // [rsp+54h] [rbp-35h] BYREF
  __int64 v37; // [rsp+58h] [rbp-31h] BYREF
  _QWORD *v38; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-21h]
  __int64 v40; // [rsp+70h] [rbp-19h] BYREF
  __int64 v41; // [rsp+78h] [rbp-11h]
  int v42; // [rsp+80h] [rbp-9h] BYREF
  __int64 v43; // [rsp+88h] [rbp-1h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+57h]

  v8 = (char *)(a3 + 8);
  v41 = a2;
  v11 = a2;
  v39 = *a8;
  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a3 + 8)) )
  {
    if ( !v11 )
      return;
    v8 = (char *)(v12 + 20);
    if ( Ipv4AddressType((const UCHAR *)(v12 + 20)) == NlatUnspecified )
      return;
  }
  else
  {
    if ( !(unsigned int)Ipv6AddressType() )
      return;
    v11 = a1;
    v41 = a1;
  }
  v36 = *(_DWORD *)(a3 + 24);
  if ( (unsigned __int8)IppCanonicalizeScopeId(v11, v8, &v36) )
  {
    if ( (int)IppValidateRouteLookup(v11, (_DWORD)v8, (unsigned int)&v36, 0, 0LL) >= 0 )
    {
      v43 = IppAllocateAndInitializeRouteLookupContext();
      v13 = (__int64 **)v43;
      if ( v43 )
      {
        NewIrql = KfRaiseIrql(2u);
LABEL_8:
        v14 = v13 + 3;
        while ( 1 )
        {
          v37 = 0LL;
          if ( *v14 == (__int64 *)v14 )
          {
            if ( (int)IppFindNextHopAtDpc(v11, v8, 0LL, 0LL, v36, 0xFFFFFFFF, (unsigned __int16 *)v13, &v40, &v42, &v37) < 0 )
            {
              KeLowerIrql(NewIrql);
              IppCleanupRouteListInLookupContext(v13);
              ExFreePoolWithTag(v13, 0);
              return;
            }
            v15 = v37;
            v16 = v40;
          }
          else
          {
            v31 = *v14;
            v32 = **v14;
            if ( (__int64 **)(*v14)[1] != v14 || *(__int64 **)(v32 + 8) != v31 )
              __fastfail(3u);
            *v14 = (__int64 *)v32;
            v15 = 0LL;
            *(_QWORD *)(v32 + 8) = v14;
            v33 = v31[2];
            v16 = v31[3];
            v40 = v16;
            if ( v33 )
              v15 = v33;
            v34 = (v31[5] & 1) == 0;
            v37 = v15;
            if ( !v34 )
              ExFreePoolWithTag(v31, 0);
          }
          if ( *(_DWORD *)v16 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v16 + 8) + 32LL) )
          {
            v17 = a5;
            v18 = 0;
            v35 = 0;
            v19 = (_QWORD *)*a5;
            if ( (_QWORD *)*a5 != a5 )
            {
              do
              {
                v20 = v19;
                v21 = 0LL;
                v19 = (_QWORD *)*v19;
                v38 = v19;
                if ( *((_DWORD *)v20 + 4) )
                {
                  do
                  {
                    if ( v18 >= a6 )
                      break;
                    v22 = *(_QWORD *)(v20[v21 + 3] + 8LL);
                    v23 = *(_QWORD *)(**(_QWORD **)(v16 + 8) + 120LL);
                    if ( *(_QWORD *)(*(_QWORD *)v22 + 120LL) == v23 )
                    {
                      v24 = (*(__int64 (__fastcall **)(char *))(v23 + 168))(v8);
                      v25 = *(_QWORD *)(v16 + 8);
                      if ( v24 <= 1 )
                        v26 = *(_DWORD *)(v25 + 8);
                      else
                        v26 = v24 < 14 ? *(_DWORD *)(v25 + 4LL * v24 + 760) & 0xFFFFFFF : **(_DWORD **)v25;
                      if ( v24 <= 1 )
                        v27 = *(_DWORD *)(v22 + 8);
                      else
                        v27 = v24 < 14 ? *(_DWORD *)(v22 + 4LL * v24 + 760) & 0xFFFFFFF : **(_DWORD **)v22;
                      if ( v27 == v26 && (v22 == v25 || (*(_BYTE *)(v22 + 392) & 0x30) != 0) )
                      {
                        v28 = *a8;
                        v29 = v39;
                        if ( v39 < (unsigned int)v28 )
                        {
                          while ( 1 )
                          {
                            v30 = 60LL * v29;
                            if ( *(_DWORD *)(v30 + a7 + 4) == a4 && *(_DWORD *)(v30 + a7) == v35 )
                              break;
                            if ( ++v29 >= (unsigned int)v28 )
                              goto LABEL_38;
                          }
                        }
                        else
                        {
LABEL_38:
                          *a8 = v28 + 1;
                          IppFillSortingElement(a7 + 60 * v28, v35, a4, v8, v20[v21 + 3], v16, v15);
                        }
                      }
                    }
                    v21 = (unsigned int)(v21 + 1);
                    v18 = ++v35;
                  }
                  while ( (unsigned int)v21 < *((_DWORD *)v20 + 4) );
                  v19 = v38;
                  v17 = a5;
                }
              }
              while ( v19 != v17 );
              v13 = (__int64 **)v43;
              v11 = v41;
            }
          }
          if ( *(_DWORD *)v16 == 1634496585 )
          {
            IppDereferenceLocalAddress(v16);
          }
          else if ( *(_DWORD *)v16 == 1701736521 )
          {
            IppDereferenceNeighbor(v16);
          }
          v14 = v13 + 3;
          if ( v15 )
          {
            v38 = (_QWORD *)v15;
            v14 = v13 + 3;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 32), 0xFFFFFFFF) == 1 )
            {
              IppFreeRoute(&v38);
              goto LABEL_8;
            }
          }
        }
      }
    }
  }
}
