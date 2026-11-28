/*
 * XREFs of InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     RawSetDestinationEndpoint @ 0x14016E278 (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1400B5A74 (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetResolveLocalAddressAndSockAddrToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int16 *a9,
        __int16 a10,
        __int64 a11,
        __int64 *a12,
        __int64 a13,
        __int64 *a14,
        _QWORD *a15)
{
  int *v15; // rdi
  __int64 v17; // rbx
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rsi
  __int64 *v25; // rsi
  int v26; // ebx
  int v27; // r15d
  __int64 *v28; // rcx
  __int64 v29; // rax
  __int64 (__fastcall *v30)(__int64 *, __int64); // rax
  int v31; // eax
  unsigned int v32; // ebx
  __int16 v34; // dx
  _QWORD v35[27]; // [rsp+20h] [rbp-D8h] BYREF
  int v37; // [rsp+118h] [rbp+20h]

  v15 = a4;
  if ( !a4 )
    return 3221225488LL;
  if ( a3 && !a8 )
  {
    v17 = (__int64)a9;
    v18 = a5;
    if ( a3 != *a9 || a3 == 23 && INETADDR_ISV4MAPPED((__int64)a9) )
      v19 = 0LL;
    else
      v19 = a5;
    v20 = v19;
    *a14 = v19;
LABEL_8:
    v21 = 8LL;
    v22 = 4LL;
    goto LABEL_9;
  }
  v17 = (__int64)a9;
  v34 = *a9;
  if ( *a9 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a9 + 4)) )
  {
    if ( a8 || (v18 = a5, *(_WORD *)(a5 + 24) != v34) )
    {
      *a14 = 0LL;
      return 3221225991LL;
    }
    v19 = a5;
    v20 = a5;
    *a14 = a5;
    goto LABEL_8;
  }
  v18 = a5;
  if ( a8 )
    v19 = a5;
  else
    v19 = InetFindAndReferenceAf(a2, 2u);
  v20 = v19;
  v22 = 16LL;
  *a14 = v19;
  v21 = 20LL;
LABEL_9:
  if ( *(_WORD *)v17 != 23 )
    v21 = v22;
  if ( !v19 )
    return 3221225991LL;
  v23 = v21 + v17;
  v37 = *v15;
  if ( a8 || v18 != v20 )
    v15 = 0LL;
  v24 = a11;
  if ( a11 )
  {
    if ( v18 == v20 )
      goto LABEL_18;
    if ( a13 == v20 )
    {
      v24 = *a12;
      goto LABEL_18;
    }
    v25 = a12;
    goto LABEL_41;
  }
  v25 = a12;
  if ( !a12 )
  {
LABEL_42:
    v24 = 0LL;
    goto LABEL_18;
  }
  if ( a13 != v20 )
  {
LABEL_41:
    if ( v20 == v25[3] )
    {
      v24 = v25[2];
      goto LABEL_18;
    }
    goto LABEL_42;
  }
  v24 = *a12;
LABEL_18:
  if ( *(_WORD *)v17 == 23 )
    v26 = *(_DWORD *)(v17 + 24);
  else
    v26 = 0;
  v27 = *(_DWORD *)(a2 + 16);
  memset(v35, 0, 0xA0uLL);
  v35[8] = v23;
  v35[2] = v24;
  LODWORD(v35[3]) = 0;
  v35[4] = 0LL;
  LODWORD(v35[7]) = v26;
  if ( v15 )
    v35[0] = v15;
  else
    LODWORD(v35[1]) = v37;
  if ( a6 )
  {
    v35[9] = a6;
  }
  else
  {
    LODWORD(v35[10]) = scopeid_unspecified;
    v35[11] = 0LL;
  }
  v28 = *(__int64 **)(v20 + 40);
  WORD2(v35[19]) = a7;
  HIWORD(v35[19]) = a10;
  v35[16] = a1;
  v29 = *(_QWORD *)(v20 + 48);
  LODWORD(v35[19]) = v27;
  v30 = *(__int64 (__fastcall **)(__int64 *, __int64))(v29 + 64);
  if ( v30 == IpNlpJoinPath )
    v31 = IppJoinPath(*v28, (__int64)v35);
  else
    v31 = v30(v28, (__int64)v35);
  v32 = v31;
  *a15 = v35[15];
  if ( v31 < 0 && *a14 != v18 )
    InetDereferenceAf((_QWORD *)*a14);
  return v32;
}
