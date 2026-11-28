/*
 * XREFs of IppFindNextHopAtDpcForForwarding @ 0x140034980
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x14012139C (IppRefreshForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x1400345A0 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppFindNextHopAtDpcForForwarding(
        const char *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        unsigned int *a10,
        _QWORD *a11,
        _DWORD *a12,
        __int64 a13)
{
  __int64 v14; // rdi
  unsigned int v15; // r14d
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // r15d
  unsigned int NextHopAtDpc; // r8d
  int v20; // ecx
  __int128 *v21; // r8
  __int128 *v22; // r8
  UCHAR v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r9
  char v27; // r10
  _DWORD *v28; // rcx
  unsigned int *v29; // rax
  _DWORD *v31; // rsi
  int v32; // ebx
  unsigned int v33; // eax
  unsigned int v34; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY v35; // [rsp+74h] [rbp-8Ch]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+88h] [rbp-78h]
  _QWORD *v39; // [rsp+90h] [rbp-70h]
  PVOID v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  _DWORD *v42; // [rsp+A8h] [rbp-58h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  const char *v44; // [rsp+B8h] [rbp-48h]
  unsigned int *v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int128 v48; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v49[128]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v50[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v51[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v41 = a2;
  v14 = a2;
  v44 = a1;
  v39 = a11;
  v15 = *a10;
  v16 = *a10;
  v43 = a3;
  v42 = a12;
  v47 = a7;
  v45 = a10;
  v46 = a13;
  P = 0LL;
  v37 = 0LL;
  v17 = v16 & 0xFFFFFFFE;
  if ( !v17 || (v18 = v17, (v15 & 1) == 0) )
    v18 = v15;
  NextHopAtDpc = IppFindNextHopAtDpc(a2, a3, a4, a5, a6, v18, a9, a7, (__int64)&P, (__int64)a12, a13);
  v34 = NextHopAtDpc;
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v38 = *v42;
    v40 = P;
    memset(v50, 0, sizeof(v50));
    memset(v51, 0, sizeof(v51));
    memset(v49, 0, sizeof(v49));
    v20 = 2;
    if ( *(int **)(v14 + 40) != &Ipv4Global )
      LOWORD(v20) = 23;
    v35 = v20;
    v48 = 0LL;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v20,
      (unsigned int)v51,
      v43,
      scopeid_unspecified.0,
      0);
    v21 = &v48;
    if ( a4 )
      LODWORD(v21) = a4;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v35,
      (unsigned int)v50,
      (_DWORD)v21,
      scopeid_unspecified.0,
      0);
    if ( v40 )
      LODWORD(v22) = IppAddressFromNextHop();
    else
      v22 = &v48;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v35,
      (unsigned int)v49,
      (_DWORD)v22,
      scopeid_unspecified.0,
      0);
    if ( (byte_140236825 & 0x20) != 0 )
    {
      v23 = SOCKADDR_SIZE(v35);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v25,
        v24,
        v23,
        v44,
        v23,
        (__int64)v51,
        (__int64)v50,
        v26,
        v18,
        v24,
        v38,
        v27,
        (__int64)v49,
        v34);
    }
    NextHopAtDpc = v34;
    LODWORD(v14) = v41;
  }
  if ( !v17 || (v15 & 1) == 0 || !a9 )
    goto LABEL_14;
  v28 = P;
  if ( !P || *(_DWORD *)(*((_QWORD *)P + 1) + 1012LL) == v15 )
  {
    v31 = v42;
    v32 = v43;
    v33 = IppFindNextHopAtDpc(v14, v43, a4, a5, a6, v15, 1, v47, (__int64)&v37, (__int64)v42, v46);
    NextHopAtDpc = v33;
    v34 = v33;
    if ( (byte_140236825 & 0x20) != 0 )
    {
      IppLogRouteLookupEvent(v14, (_DWORD)v44, v32, a4, a5, v15, v37, a8, *v31, v33);
      NextHopAtDpc = v34;
    }
LABEL_14:
    v28 = P;
  }
  if ( v37 )
  {
    if ( !v28 )
    {
LABEL_26:
      *v39 = v37;
      *v45 = v15;
      return NextHopAtDpc;
    }
    if ( *v28 == 1634496585 )
    {
      IppDereferenceLocalAddress(v28);
    }
    else
    {
      if ( *v28 != 1701736521 )
        goto LABEL_26;
      IppDereferenceNeighbor(v28);
    }
    NextHopAtDpc = v34;
    goto LABEL_26;
  }
  if ( v28 )
  {
    v29 = v45;
    *v39 = v28;
    *v29 = v18;
    return 0LL;
  }
  else
  {
    *v39 = 0LL;
    return NextHopAtDpc;
  }
}
