/*
 * XREFs of IppIpsFindNextHopWithRestrictions @ 0x1401936E8
 * Callers:
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAllocateAndInitializeRouteLookupContext @ 0x140082BF0 (IppAllocateAndInitializeRouteLookupContext.c)
 *     IppFreeRouteLookupContext @ 0x140082C70 (IppFreeRouteLookupContext.c)
 *     IppGetRouteKey @ 0x1400836C0 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppIpsFindNextHopWithRestrictions(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        unsigned int *a8,
        volatile signed __int64 **a9)
{
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  void *v13; // r14
  void **v15; // r15
  int NextHopAtDpcForForwarding; // r13d
  int v17; // edx
  void **v18; // rcx
  char v19; // cl
  volatile signed __int64 *v20; // rsi
  void **v21; // rax
  __int64 v22; // rdi
  bool v23; // zf
  int v24; // eax
  char v25; // al
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h] BYREF
  int v31; // [rsp+90h] [rbp-70h]
  volatile signed __int64 *v32; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  _OWORD v36[5]; // [rsp+C0h] [rbp-40h] BYREF
  int v37; // [rsp+190h] [rbp+90h]

  v9 = a2;
  v10 = a5;
  v33 = a8;
  v32 = 0LL;
  v30 = 0;
  *a9 = 0LL;
  v35 = a4;
  v29 = a3;
  v27 = a2;
  v34 = a1;
  v28 = a5;
  v11 = IppAllocateAndInitializeRouteLookupContext();
  v13 = (void *)v11;
  if ( !v11 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPS route lookup context (IPNG)");
    return 3221225626LL;
  }
  v15 = (void **)(v11 + 24);
  NextHopAtDpcForForwarding = -1073741275;
  v17 = a7 & 2;
  v31 = a7 & 1;
  v37 = v17;
  while ( 1 )
  {
    v18 = (void **)*v15;
    v26 = 0LL;
    if ( v18 == v15 )
    {
      if ( v10 )
        v19 = *(_DWORD *)(v10 + 8) != v29;
      else
        v19 = 0;
      NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                    "IppIpsFindNextHopWithRestrictions",
                                    v9,
                                    v35,
                                    0LL,
                                    v10,
                                    a6,
                                    (__int64)v13,
                                    v19,
                                    *(_BYTE *)(v34 + 65),
                                    v33,
                                    &v32,
                                    &v30,
                                    (__int64)&v26);
      if ( NextHopAtDpcForForwarding < 0 )
        goto LABEL_40;
      v20 = v32;
    }
    else
    {
      if ( v18[1] != v15 || (v21 = (void **)*v18, *((void ***)*v18 + 1) != v18) )
        __fastfail(3u);
      *v15 = v21;
      v21[1] = v15;
      v22 = (__int64)v18[2];
      if ( v22 )
        v26 = (__int64)v18[2];
      else
        v22 = v26;
      v23 = ((_BYTE)v18[5] & 1) == 0;
      v20 = (volatile signed __int64 *)v18[3];
      v32 = v20;
      if ( v23 )
        goto LABEL_21;
      ExFreePoolWithTag(v18, 0);
    }
    v17 = v37;
    v22 = v26;
LABEL_21:
    if ( !v31 )
      break;
    v24 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 == 1634496585 )
      goto LABEL_34;
    if ( v22 && *(_QWORD *)(v22 + 160) )
      break;
LABEL_25:
    if ( v24 != 1701736521 )
      goto LABEL_36;
    IppDereferenceNeighbor(v20);
LABEL_35:
    v22 = v26;
LABEL_36:
    v17 = v37;
    v9 = v27;
    if ( v22 )
    {
      IppDereferenceRoute((volatile signed __int64 *)v22);
      v17 = v37;
    }
    v10 = v28;
  }
  if ( v17 )
  {
    if ( !v22
      || (*(int **)(v27 + 40) != &Ipv4Global
        ? (memset(v36, 0, 0x48uLL), IppGetRouteKey(v22, (__int64)v36), v25 = BYTE4(v36[1]))
        : (memset(v36, 0, 48), IppGetRouteKey(v22, (__int64)v36), v25 = BYTE8(v36[0])),
          v22 = v26,
          v25) )
    {
      v24 = *(_DWORD *)v20;
      if ( *(_DWORD *)v20 == 1634496585 )
      {
LABEL_34:
        IppDereferenceLocalAddress((__int64)v20);
        goto LABEL_35;
      }
      goto LABEL_25;
    }
  }
  *a9 = v20;
  if ( v22 )
    IppDereferenceRoute((volatile signed __int64 *)v22);
LABEL_40:
  IppFreeRouteLookupContext(v13);
  return (unsigned int)NextHopAtDpcForForwarding;
}
