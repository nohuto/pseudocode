/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1400048D0 (RawBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1400B5878 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        SOCKADDR_IN6 *a,
        _WORD *a6,
        _BYTE *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rsi
  ADDRESS_FAMILY sin6_family; // dx
  __int16 v13; // ax
  __int64 v14; // r12
  __int64 v15; // r10
  char v16; // cl
  _QWORD *v17; // rdx
  _QWORD *v18; // r13
  _QWORD *v19; // r8
  __int16 v20; // ax
  _WORD *v21; // r15
  __int64 v23; // r8
  BOOLEAN v24; // al
  ADDRESS_FAMILY v25; // dx
  ULONG v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64 *); // rdx
  int v30; // eax
  unsigned int v31; // edi
  _QWORD *v32; // rcx
  __int64 v33; // rax
  bool v34; // zf
  int v35; // edx
  ULONG sin6_scope_id; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(__int64 *); // rdx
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
  if ( v13 != a->sin6_family && (sin6_family || (_BYTE)a4) )
  {
    v18 = a8;
    *a8 = 0LL;
    goto LABEL_28;
  }
  v14 = 20LL;
  v15 = 16LL;
  if ( v13 != 23 || (_BYTE)a4 )
  {
    if ( sin6_family == 23 )
      v16 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v16 = a->sin6_flowinfo == 0;
    v17 = (_QWORD *)a2;
    v18 = a8;
    v19 = (_QWORD *)a2;
    *a7 = 0;
    goto LABEL_6;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
  {
    v24 = IN6ADDR_ISUNSPECIFIED(a);
    v17 = (_QWORD *)a2;
    v18 = a8;
    v19 = (_QWORD *)a2;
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
  v17 = (_QWORD *)InetFindAndReferenceAf(v23, 2u);
  v15 = 16LL;
  v19 = v17;
  *a8 = v17;
  v41 = 20LL;
  if ( a->sin6_family != 23 )
    v41 = 16LL;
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
    if ( v17 != (_QWORD *)a2 )
      InetDereferenceAf(v17);
    v31 = -1073741808;
    *v18 = 0LL;
    goto LABEL_29;
  }
  if ( v16 )
  {
    *v9 = 0LL;
    return 0LL;
  }
  if ( v19 != (_QWORD *)a2 )
  {
    v34 = a->sin6_family == 23;
    v35 = *a3;
    if ( a->sin6_family != 23 )
      v14 = v15;
    LODWORD(a9) = *(_DWORD *)((char *)&a->sin6_family + v14);
    if ( v34 )
      sin6_scope_id = a->sin6_scope_id;
    else
      sin6_scope_id = 0;
    v37 = v19[5];
    v45 = sin6_scope_id;
    v38 = v19[6];
    v43 = v37;
    v47 = (char *)&a9;
    *(_QWORD *)v44 = 0LL;
    *(_QWORD *)&v44[12] = 0LL;
    *(_DWORD *)&v44[20] = 0;
    v46 = 0;
    *(_DWORD *)&v44[8] = v35;
    v39 = *(__int64 (__fastcall **)(__int64 *))(v38 + 144);
    if ( (char *)v39 == (char *)IpNlpReferenceLocalAddress )
      v40 = IpNlpReferenceLocalAddress(&v43, v39, v19, a4);
    else
      v40 = v39(&v43);
    if ( v40 < 0 )
    {
      *v9 = 0LL;
      goto LABEL_28;
    }
    v42 = *(_QWORD *)&v44[16];
    *v9 = *(_QWORD *)&v44[16];
    if ( !v42 )
      goto LABEL_28;
    return 0LL;
  }
  v25 = a->sin6_family;
  if ( a->sin6_family == 23 )
    v26 = a->sin6_scope_id;
  else
    v26 = 0;
  *(_QWORD *)&v44[16] = 0LL;
  v27 = 8LL;
  v46 = 0;
  if ( v25 != 23 )
    v27 = 4LL;
  *(_OWORD *)v44 = 0LL;
  v43 = v19[5];
  if ( a3 )
    *(_QWORD *)v44 = a3;
  v45 = v26;
  v28 = v19[6];
  v47 = (char *)a + v27;
  v29 = *(__int64 (__fastcall **)(__int64 *))(v28 + 144);
  if ( (char *)v29 == (char *)IpNlpReferenceLocalAddress )
    v30 = IpNlpReferenceLocalAddress(&v43, v29, v19, 4LL);
  else
    v30 = v29(&v43);
  if ( v30 >= 0 )
  {
    v33 = *(_QWORD *)&v44[16];
    *v9 = *(_QWORD *)&v44[16];
    if ( !v33 )
      goto LABEL_28;
    return 0LL;
  }
  *v9 = 0LL;
LABEL_28:
  v31 = -1073741305;
LABEL_29:
  v32 = (_QWORD *)*v18;
  if ( *v18 )
  {
    if ( v32 != (_QWORD *)a2 )
      InetDereferenceAf(v32);
    *v18 = 0LL;
  }
  return v31;
}
