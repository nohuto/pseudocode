/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf
 * Callers:
 *     RawBindEndpointRequestInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     InetFindAndReferenceAf
 *     IpNlpReferenceLocalAddress
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        __int64 a1,
        __int64 a2,
        int *a3,
        char a4,
        SOCKADDR_IN6 *a,
        _WORD *a6,
        _BYTE *a7,
        __int64 *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rsi
  ADDRESS_FAMILY sin6_family; // dx
  __int16 v13; // ax
  __int64 v14; // r12
  __int64 v15; // r10
  char v16; // cl
  __int64 v17; // rdx
  __int64 *v18; // r13
  __int64 v19; // r8
  __int16 v20; // ax
  _WORD *v21; // r15
  __int64 v23; // r8
  BOOLEAN v24; // al
  ADDRESS_FAMILY v25; // dx
  ULONG v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64); // rdx
  int v30; // eax
  unsigned int v31; // edi
  __int64 v32; // rcx
  __int64 v33; // rax
  bool v34; // zf
  int v35; // edx
  ULONG sin6_scope_id; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(__int64); // rdx
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v44[24]; // [rsp+28h] [rbp-30h]
  ULONG v45; // [rsp+40h] [rbp-18h]
  int v46; // [rsp+44h] [rbp-14h]
  char *v47; // [rsp+48h] [rbp-10h]

  v9 = a9;
  *a9 = 0LL;
  sin6_family = a->sin6_family;
  v13 = *(_WORD *)(a2 + 24);
  if ( v13 != a->sin6_family && (sin6_family || a4) )
  {
    v18 = a8;
    *a8 = 0LL;
    goto LABEL_28;
  }
  v14 = 20LL;
  v15 = 16LL;
  if ( v13 != 23 || a4 )
  {
    if ( sin6_family == 23 )
    {
      v16 = IN6ADDR_ISUNSPECIFIED(a);
    }
    else
    {
      v16 = a->sin6_flowinfo == 0;
    }
    v17 = a2;
    v18 = a8;
    v19 = a2;
    *a7 = 0;
    goto LABEL_6;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
  {
    v24 = IN6ADDR_ISUNSPECIFIED(a);
    v17 = a2;
    v18 = a8;
    v19 = a2;
    *a7 = 0;
    if ( v24 )
    {
      v16 = 1;
      v20 = 0;
      goto LABEL_7;
    }
    v16 = 0;
LABEL_6:
    v20 = *(_WORD *)(a2 + 24);
LABEL_7:
    v21 = a6;
    *a6 = v20;
    *v18 = a2;
    goto LABEL_8;
  }
  v21 = a6;
  *a7 = 1;
  *a6 = 2;
  v18 = a8;
  v17 = InetFindAndReferenceAf(v23, 2u);
  v15 = 16LL;
  v19 = v17;
  *a8 = v17;
  v41 = 20LL;
  if ( a->sin6_family != 23 )
  {
    v41 = 16LL;
  }
  v16 = *(_DWORD *)((char *)&a->sin6_family + v41) == 0;
LABEL_8:
  if ( !v17 )
  {
    v31 = -1073741808;
    *v18 = 0LL;
    goto LABEL_29;
  }
  if ( !a3 && *v21 )
  {
    if ( v17 != a2 )
    {
      InetDereferenceAf(v17);
    }
    v31 = -1073741808;
    *v18 = 0LL;
    goto LABEL_29;
  }
  if ( v16 )
  {
    *v9 = 0LL;
    return 0LL;
  }
  if ( v19 != a2 )
  {
    v34 = a->sin6_family == 23;
    v35 = *a3;
    if ( a->sin6_family != 23 )
    {
      v14 = v15;
    }
    LODWORD(a9) = *(_DWORD *)((char *)&a->sin6_family + v14);
    if ( v34 )
    {
      sin6_scope_id = a->sin6_scope_id;
    }
    else
    {
      sin6_scope_id = 0;
    }
    v37 = *(_QWORD *)(v19 + 40);
    v45 = sin6_scope_id;
    v38 = *(_QWORD *)(v19 + 48);
    v43 = v37;
    v47 = (char *)&a9;
    *(_QWORD *)v44 = 0LL;
    *(_QWORD *)&v44[12] = 0LL;
    *(_DWORD *)&v44[20] = 0;
    v46 = 0;
    *(_DWORD *)&v44[8] = v35;
    v39 = *(__int64 (__fastcall **)(__int64))(v38 + 144);
    if ( v39 == IpNlpReferenceLocalAddress )
    {
      v40 = IpNlpReferenceLocalAddress((__int64)&v43);
    }
    else
    {
      v40 = v39((__int64)&v43);
    }
    if ( v40 < 0 )
    {
      *v9 = 0LL;
      goto LABEL_28;
    }
    v42 = *(_QWORD *)&v44[16];
    *v9 = *(_QWORD *)&v44[16];
    if ( !v42 )
    {
      goto LABEL_28;
    }
    return 0LL;
  }
  v25 = a->sin6_family;
  if ( a->sin6_family == 23 )
  {
    v26 = a->sin6_scope_id;
  }
  else
  {
    v26 = 0;
  }
  *(_QWORD *)&v44[16] = 0LL;
  v27 = 8LL;
  v46 = 0;
  if ( v25 != 23 )
  {
    v27 = 4LL;
  }
  *(_OWORD *)v44 = 0LL;
  v43 = *(_QWORD *)(v19 + 40);
  if ( a3 )
  {
    *(_QWORD *)v44 = a3;
  }
  v45 = v26;
  v28 = *(_QWORD *)(v19 + 48);
  v47 = (char *)a + v27;
  v29 = *(__int64 (__fastcall **)(__int64))(v28 + 144);
  if ( v29 == IpNlpReferenceLocalAddress )
  {
    v30 = IpNlpReferenceLocalAddress((__int64)&v43);
  }
  else
  {
    v30 = v29((__int64)&v43);
  }
  if ( v30 >= 0 )
  {
    v33 = *(_QWORD *)&v44[16];
    *v9 = *(_QWORD *)&v44[16];
    if ( !v33 )
    {
      goto LABEL_28;
    }
    return 0LL;
  }
  *v9 = 0LL;
LABEL_28:
  v31 = -1073741305;
LABEL_29:
  v32 = *v18;
  if ( *v18 )
  {
    if ( v32 != a2 )
    {
      InetDereferenceAf(v32);
    }
    *v18 = 0LL;
  }
  return v31;
}
