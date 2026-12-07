/*
 * XREFs of TcpInspectListenerRedirect
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     AleAcceptRedirectRecordDereference
 *     AleInspectAcceptRequest
 *     IN6ADDR_SETSOCKADDR
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetLookupPortEndpoint
 *     InetSetSockAddr
 *     McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     TcpDereferenceListener
 */

__int64 __fastcall TcpInspectListenerRedirect(
        __int64 a1,
        __int64 a2,
        USHORT *a3,
        __int64 a4,
        __int64 *a5,
        _EX_RUNDOWN_REF **a6,
        __int64 a7)
{
  __int64 v9; // rdx
  USHORT v10; // r15
  USHORT v11; // r14
  __int64 v12; // rdi
  SCOPE_ID v13; // ebx
  const IN6_ADDR *v14; // r12
  __int64 v15; // r8
  const IN6_ADDR *v16; // rax
  int v17; // eax
  volatile signed __int32 *v18; // rdi
  _EX_RUNDOWN_REF *v19; // r12
  unsigned __int8 v20; // bl
  _QWORD *v21; // rax
  __int64 v23; // r15
  __int16 *v24; // r12
  ADDRESS_FAMILY v25; // cx
  UCHAR v26; // al
  int v27; // eax
  CHAR *v28; // r9
  __int64 *CompartmentContext; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rbx
  BOOLEAN v32; // al
  int v33; // eax
  int v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+80h] [rbp-80h]
  int v37[2]; // [rsp+88h] [rbp-78h]
  _EX_RUNDOWN_REF **v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  GUID v41; // [rsp+A8h] [rbp-58h] BYREF
  sockaddr v42[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[128]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE a[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v38 = a6;
  *(_QWORD *)&v41.Data1 = a3;
  *(_QWORD *)v37 = a2;
  v40 = a1;
  v39 = a7;
  memset(v42, 0, sizeof(v42));
  v9 = *a5;
  v10 = *a3;
  v11 = a3[1];
  v35 = 0LL;
  v12 = *(_QWORD *)(v9 + 32);
  v13.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v9 + 20);
  v14 = *(const IN6_ADDR **)(v9 + 24);
  v34 = ***(_DWORD ***)(v12 + 8);
  netBufferList = *(NET_BUFFER_LIST **)(v9 + 8);
  memset(a, 0, sizeof(a));
  memset(v43, 0, sizeof(v43));
  v15 = *(_QWORD *)(v12 + 16);
  v16 = *(const IN6_ADDR **)v15;
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)a, v16, *(SCOPE_ID *)(v15 + 8), v11);
  }
  else
  {
    *(_DWORD *)&a[4] = *(_DWORD *)v16->u.Byte;
    *(_QWORD *)&a[8] = 0LL;
    *(_WORD *)a = 2;
    *(_WORD *)&a[2] = v11;
  }
  if ( *(_WORD *)(a4 + 24) == 23 )
  {
    IN6ADDR_SETSOCKADDR((PSOCKADDR_IN6)v43, v14, v13, v10);
  }
  else
  {
    *(_DWORD *)&v43[4] = *(_DWORD *)v14->u.Byte;
    *(_QWORD *)&v43[8] = 0LL;
    *(_WORD *)v43 = 2;
    *(_WORD *)&v43[2] = v10;
  }
  v17 = AleInspectAcceptRequest(*(__int64 *)v37, v34, (__int64)a, v43, netBufferList, v42, (PKSPIN_LOCK *)&v35);
  v18 = (volatile signed __int32 *)v35;
  if ( v17 < 0 )
  {
    v23 = 0LL;
    v19 = 0LL;
  }
  else
  {
    if ( !v35 )
    {
      v19 = 0LL;
      v20 = 1;
      goto LABEL_8;
    }
    if ( v42[0].sa_family == 23 )
    {
      v27 = *(_DWORD *)&v42[1].sa_data[6];
      v28 = &v42[0].sa_data[6];
    }
    else
    {
      v27 = 0;
      v28 = &v42[0].sa_data[2];
    }
    v23 = InetFindAndReferenceLocalAddressAf(a4, **(_QWORD **)(*(_QWORD *)(*a5 + 32) + 8LL), 0, (__int64)v28, v27);
    if ( v23 )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                        TcpCompartmentSet,
                                        ***(_DWORD ***)(*(_QWORD *)(*a5 + 32) + 8LL));
      v30 = InetLookupPortEndpoint(*CompartmentContext, *(__int16 *)v42[0].sa_data, a4, v23, 2, 0);
      v31 = v30;
      if ( v30 )
      {
        v19 = (_EX_RUNDOWN_REF *)(v30 - 128);
        v32 = ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v30 - 128));
        if ( v32 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v31 - 120));
          v33 = *(_DWORD *)(v31 - 96);
          _InterlockedDecrement((volatile signed __int32 *)(v31 - 112));
          if ( (v33 & 5) == 5 )
          {
            v20 = 1;
LABEL_17:
            InetDereferenceLocalAddressAf(a4, v23);
            goto LABEL_8;
          }
          v32 = 1;
        }
        if ( v19 )
        {
          if ( v32 )
          {
            ExReleaseRundownProtection(v19);
          }
          TcpDereferenceListener((__int64)v19);
          v19 = 0LL;
        }
      }
      else
      {
        v19 = 0LL;
      }
    }
    else
    {
      v19 = 0LL;
    }
  }
  if ( v18 )
  {
    AleAcceptRedirectRecordDereference(v18);
    v18 = 0LL;
  }
  v20 = 0;
  if ( v23 )
  {
    goto LABEL_17;
  }
LABEL_8:
  v21 = (_QWORD *)v39;
  *v38 = v19;
  *v21 = v18;
  if ( (unk_14023682F & 4) != 0 )
  {
    v24 = *(__int16 **)&v41.Data1;
    InetFormatLocalSockAddrAtDispatchLevel(a4, 0, *(_QWORD *)(*a5 + 32), *(_WORD *)(*(_QWORD *)&v41.Data1 + 2LL));
    InetSetSockAddr(
      *(_WORD *)(a4 + 24),
      0,
      (__int64)InetSockAddrStorage + 128 * (__int64)((2 * HIDWORD(KeGetPcr()[1].LockArray)) | 1),
      *(IN6_ADDR **)(*a5 + 24),
      *(_DWORD *)(*a5 + 20),
      *v24);
    if ( dword_14022C424 )
    {
      if ( (unk_14023682F & 4) != 0 )
      {
        v25 = *(_WORD *)(a4 + 24);
        *(_QWORD *)&v41.Data1 = v40;
        *(_QWORD *)v41.Data4 = 0LL;
        v26 = SOCKADDR_SIZE(v25);
        McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v26, &v41);
      }
    }
  }
  return v20;
}
