/*
 * XREFs of TcpInspectListenerRedirect @ 0x1400A2280
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 * Callees:
 *     InetLookupPortEndpoint @ 0x140025630 (InetLookupPortEndpoint.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1400A05D0 (IN6ADDR_SETSOCKADDR.c)
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1400B52F8 (InetFindAndReferenceLocalAddressAf.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer @ 0x140128E3C (McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer.c)
 *     AleAcceptRedirectRecordDereference @ 0x140156AD4 (AleAcceptRedirectRecordDereference.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpInspectListenerRedirect(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        __int64 a4,
        __int64 *a5,
        struct _EX_RUNDOWN_REF **a6,
        __int64 a7)
{
  __int64 v9; // rdx
  __int16 v10; // r15
  __int16 v11; // r14
  __int64 v12; // rdi
  int v13; // ebx
  __m128i *v14; // r12
  char v15; // si
  __int64 v16; // r8
  __m128i *v17; // rax
  int v18; // eax
  __int64 v19; // rdi
  char v20; // r14
  char v21; // cl
  struct _EX_RUNDOWN_REF *v22; // r12
  unsigned __int8 v23; // bl
  struct _EX_RUNDOWN_REF **v24; // r15
  _QWORD *v25; // rax
  __int64 v27; // r15
  __int16 *v28; // r12
  char *v29; // rdi
  ADDRESS_FAMILY v30; // cx
  UCHAR v31; // al
  __int64 v32; // r8
  int v33; // r9d
  int v34; // eax
  __int64 *v35; // r9
  __int64 *CompartmentContext; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rbx
  BOOLEAN v39; // al
  int v40; // eax
  int v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+80h] [rbp-80h]
  int v45[2]; // [rsp+88h] [rbp-78h]
  struct _EX_RUNDOWN_REF **v46; // [rsp+90h] [rbp-70h]
  __int64 v47; // [rsp+98h] [rbp-68h]
  __int64 v48; // [rsp+A0h] [rbp-60h]
  _QWORD v49[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50[16]; // [rsp+C0h] [rbp-40h] BYREF
  int v51[32]; // [rsp+140h] [rbp+40h] BYREF
  int v52[32]; // [rsp+1C0h] [rbp+C0h] BYREF

  v46 = a6;
  v49[0] = a3;
  *(_QWORD *)v45 = a2;
  v48 = a1;
  v47 = a7;
  memset(v50, 0, sizeof(v50));
  v9 = *a5;
  v10 = *a3;
  v11 = a3[1];
  v43 = 0LL;
  v12 = *(_QWORD *)(v9 + 32);
  v13 = *(_DWORD *)(v9 + 20);
  v14 = *(__m128i **)(v9 + 24);
  v41 = ***(_DWORD ***)(v12 + 8);
  netBufferList = *(NET_BUFFER_LIST **)(v9 + 8);
  memset(v52, 0, sizeof(v52));
  memset(v51, 0, sizeof(v51));
  v15 = 2;
  v16 = *(_QWORD *)(v12 + 16);
  v17 = *(__m128i **)v16;
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((__int64)v52, v17, *(_DWORD *)(v16 + 8), v11);
  }
  else
  {
    v52[1] = v17->m128i_i32[0];
    *(_QWORD *)&v52[2] = 0LL;
    LOWORD(v52[0]) = 2;
    HIWORD(v52[0]) = v11;
  }
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((__int64)v51, v14, v13, v10);
  }
  else
  {
    v51[1] = v14->m128i_i32[0];
    *(_QWORD *)&v51[2] = 0LL;
    LOWORD(v51[0]) = 2;
    HIWORD(v51[0]) = v10;
  }
  v18 = AleInspectAcceptRequest(v45[0], v41, (int)v52, (int)v51, netBufferList, (__int64)v50, (__int64)&v43);
  v19 = v43;
  v20 = 1;
  if ( v43 )
  {
    v21 = 1;
    v42 = 1;
  }
  else
  {
    v21 = 0;
    v42 = 0;
  }
  if ( v18 < 0 )
  {
    v27 = 0LL;
    v22 = 0LL;
  }
  else
  {
    if ( !v21 )
    {
      v22 = 0LL;
      v23 = 1;
      goto LABEL_10;
    }
    if ( LOWORD(v50[0]) == 23 )
    {
      v34 = v50[3];
      v35 = &v50[1];
    }
    else
    {
      v34 = 0;
      v35 = (__int64 *)((char *)v50 + 4);
    }
    v27 = InetFindAndReferenceLocalAddressAf(a4, **(_QWORD **)(*(_QWORD *)(*a5 + 32) + 8LL), 0, (_DWORD)v35, v34);
    if ( v27 )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                        TcpCompartmentSet,
                                        ***(_DWORD ***)(*(_QWORD *)(*a5 + 32) + 8LL));
      v37 = InetLookupPortEndpoint(*CompartmentContext, SWORD1(v50[0]), a4, v27, 2, 0);
      v38 = v37;
      if ( v37 )
      {
        v22 = (struct _EX_RUNDOWN_REF *)(v37 - 128);
        v39 = ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v37 - 128));
        if ( v39 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v38 - 120));
          v40 = *(_DWORD *)(v38 - 96);
          _InterlockedDecrement((volatile signed __int32 *)(v38 - 112));
          if ( (v40 & 5) == 5 )
          {
            v15 = 0;
            v23 = 1;
LABEL_20:
            InetDereferenceLocalAddressAf(a4, v27);
            goto LABEL_10;
          }
          v39 = 1;
          v20 = 6;
        }
        else
        {
          v20 = 5;
        }
        if ( v22 )
        {
          if ( v39 )
            ExReleaseRundownProtection(v22);
          TcpDereferenceListener(v22);
          v22 = 0LL;
        }
      }
      else
      {
        v22 = 0LL;
        v20 = 4;
      }
    }
    else
    {
      v22 = 0LL;
      v20 = 3;
    }
  }
  v15 = v20;
  if ( v19 )
  {
    AleAcceptRedirectRecordDereference(v19);
    v19 = 0LL;
  }
  v23 = 0;
  v20 = 0;
  if ( v27 )
    goto LABEL_20;
LABEL_10:
  v24 = v46;
  v25 = (_QWORD *)v47;
  *v46 = v22;
  *v25 = v19;
  if ( (byte_14023682F & 4) != 0 )
  {
    v28 = (__int16 *)v49[0];
    v29 = InetFormatLocalSockAddrAtDispatchLevel(a4, 0, *(_QWORD *)(*a5 + 32), *(_WORD *)(v49[0] + 2LL));
    InetSetSockAddr(
      *(unsigned __int16 *)(a4 + 24),
      0,
      (((2 * HIDWORD(KeGetPcr()[1].LockArray)) | 1) << 7) + (_DWORD)InetSockAddrStorage,
      *(_QWORD *)(*a5 + 24),
      *(_DWORD *)(*a5 + 20),
      *v28);
    if ( dword_14022C424 )
    {
      if ( (byte_14023682F & 4) != 0 )
      {
        v30 = *(_WORD *)(a4 + 24);
        v49[0] = v48;
        v49[1] = 0LL;
        v31 = SOCKADDR_SIZE(v30);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v31,
          (unsigned int)v49,
          v33,
          (char)*v24,
          v20,
          v42,
          v15,
          v31,
          (__int64)v29,
          v32,
          (__int64)v50);
      }
    }
  }
  return v23;
}
