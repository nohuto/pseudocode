/*
 * XREFs of IppFindNextHopAtDpcForForwarding
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IppIpsFindNextHopWithRestrictions
 *     IppRefreshForwardPathUnderLock
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAtDpc
 *     IppLogRouteLookupEvent
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall IppFindNextHopAtDpcForForwarding(
        const char *a1,
        __int64 a2,
        void *a3,
        __int128 *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        unsigned int *a10,
        volatile signed __int64 **a11,
        _DWORD *a12,
        __int64 a13)
{
  __int64 v14; // rdi
  unsigned int v15; // r14d
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // r15d
  unsigned int NextHopAtDpc; // r8d
  ADDRESS_FAMILY v20; // cx
  __int128 *v21; // r8
  __int128 *Hop; // r8
  UCHAR v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r9
  char v27; // r10
  volatile signed __int64 *v28; // rcx
  unsigned int *v29; // rax
  _DWORD *v31; // rsi
  void *v32; // rbx
  int v33; // eax
  __int64 v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+70h] [rbp-90h]
  ADDRESS_FAMILY v36; // [rsp+74h] [rbp-8Ch]
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int64 *v38; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+88h] [rbp-78h]
  volatile signed __int64 **v40; // [rsp+90h] [rbp-70h]
  PVOID v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  _DWORD *v43; // [rsp+A8h] [rbp-58h]
  void *addr; // [rsp+B0h] [rbp-50h]
  const char *v45; // [rsp+B8h] [rbp-48h]
  unsigned int *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  __int128 v49; // [rsp+D8h] [rbp-28h] BYREF
  sockaddr v50[8]; // [rsp+F0h] [rbp-10h] BYREF
  sockaddr v51[8]; // [rsp+170h] [rbp+70h] BYREF
  sockaddr a[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  v42 = a2;
  v14 = a2;
  v45 = a1;
  v40 = a11;
  v15 = *a10;
  v16 = *a10;
  addr = a3;
  v43 = a12;
  v48 = a7;
  v46 = a10;
  v47 = a13;
  P = 0LL;
  v38 = 0LL;
  v17 = v16 & 0xFFFFFFFE;
  if ( !v17 || (v18 = v17, (v15 & 1) == 0) )
  {
    v18 = v15;
  }
  NextHopAtDpc = IppFindNextHopAtDpc(a2, (_DWORD)a3, (_DWORD)a4, a5, a6, v18, a9, a7, (__int64)&P, (__int64)a12, a13);
  v35 = NextHopAtDpc;
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v39 = *v43;
    v41 = P;
    memset(v51, 0, sizeof(v51));
    memset(a, 0, sizeof(a));
    memset(v50, 0, sizeof(v50));
    v20 = 2;
    if ( *(int **)(v14 + 40) != &Ipv4Global )
    {
      v20 = 23;
    }
    v36 = v20;
    v49 = 0LL;
    INETADDR_SETSOCKADDR(v20, a, addr, scopeid_unspecified, 0);
    v21 = &v49;
    if ( a4 )
    {
      v21 = a4;
    }
    INETADDR_SETSOCKADDR(v36, v51, v21, scopeid_unspecified, 0);
    if ( v41 )
    {
      Hop = (__int128 *)IppAddressFromNextHop((__int64)v41);
    }
    else
    {
      Hop = &v49;
    }
    INETADDR_SETSOCKADDR(v36, v50, Hop, scopeid_unspecified, 0);
    if ( (unk_140236825 & 0x20) != 0 )
    {
      v23 = SOCKADDR_SIZE(v36);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v25,
        v24,
        v23,
        v45,
        v23,
        (__int64)a,
        (__int64)v51,
        v26,
        v18,
        v24,
        v39,
        v27,
        (__int64)v50,
        v35);
    }
    NextHopAtDpc = v35;
    v14 = v42;
  }
  if ( !v17 || (v15 & 1) == 0 || !a9 )
  {
    goto LABEL_14;
  }
  v28 = (volatile signed __int64 *)P;
  if ( !P || *(_DWORD *)(*((_QWORD *)P + 1) + 1012LL) == v15 )
  {
    v31 = v43;
    v32 = addr;
    v33 = IppFindNextHopAtDpc(v14, (_DWORD)addr, (_DWORD)a4, a5, a6, v15, 1, v48, (__int64)&v38, (__int64)v43, v47);
    NextHopAtDpc = v33;
    v35 = v33;
    if ( (unk_140236825 & 0x20) != 0 )
    {
      LOBYTE(v34) = a8;
      IppLogRouteLookupEvent(v14, v45, v32, a4, a5, v15, (__int64)v38, v34, *v31, v33);
      NextHopAtDpc = v35;
    }
LABEL_14:
    v28 = (volatile signed __int64 *)P;
  }
  if ( v38 )
  {
    if ( !v28 )
    {
LABEL_26:
      *v40 = v38;
      *v46 = v15;
      return NextHopAtDpc;
    }
    if ( *(_DWORD *)v28 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v28);
    }
    else
    {
      if ( *(_DWORD *)v28 != 1701736521 )
      {
        goto LABEL_26;
      }
      IppDereferenceNeighbor(v28);
    }
    NextHopAtDpc = v35;
    goto LABEL_26;
  }
  if ( v28 )
  {
    v29 = v46;
    *v40 = v28;
    *v29 = v18;
    return 0LL;
  }
  else
  {
    *v40 = 0LL;
    return NextHopAtDpc;
  }
}
