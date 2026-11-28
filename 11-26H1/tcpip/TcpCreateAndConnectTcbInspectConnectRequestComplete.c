/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1400A5890 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpTuneTcbEstats @ 0x14010BDC0 (TcpTuneTcbEstats.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        unsigned __int64 a1,
        int a2,
        char a3,
        _OWORD *a4,
        _OWORD *a5,
        __int64 a6)
{
  int v6; // edi
  int v8; // ebp
  unsigned __int64 v9; // rsi
  _OWORD *v10; // rax
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rax
  int *v16; // rdx
  int v17; // r14d
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  ADDRESS_FAMILY *v23; // r10
  UCHAR v24; // al
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r10
  __int64 v28; // rdx
  int v29; // r8d
  _QWORD *result; // rax
  __int64 v31; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v32[2]; // [rsp+68h] [rbp-40h] BYREF

  v6 = a2;
  v31 = 0LL;
  v8 = 0;
  if ( a3 )
    *(_DWORD *)(a1 + 808) |= 0x100000u;
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v10 = (_OWORD *)(*(_QWORD *)(a1 + 680) + 156LL);
      if ( a4 != v10 )
      {
        v11 = *(_WORD *)a4 == 2;
        *v10 = *a4;
        if ( !v11 )
          *(_OWORD *)((char *)v10 + 12) = *(_OWORD *)((char *)a4 + 12);
        v12 = *(_QWORD *)(a1 + 680);
        v11 = (unsigned __int16)*a5 == 2;
        *(_OWORD *)(v12 + 184) = *a5;
        if ( !v11 )
          *(_OWORD *)(v12 + 196) = *(_OWORD *)((char *)a5 + 12);
        *(_BYTE *)(*(_QWORD *)(a1 + 680) + 224LL) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 680) + 216LL) = a6;
      }
    }
    v6 = TcpResolveConnectRequestToPathAndAf(a1, &v31);
    v9 = a1 + 680;
    *(_QWORD *)(a1 + 32) = v31;
    if ( v6 >= 0 )
    {
      TcpTuneTcbEstats(a1);
      v13 = *(_QWORD *)v9;
      v14 = *(_DWORD *)(a1 + 120) ^ ((unsigned __int8)*(_DWORD *)(a1 + 120) ^ (unsigned __int8)(16
                                                                                              * *(_BYTE *)(*(_QWORD *)v9 + 272LL))) & 0x10;
      v15 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 120) = v14;
      if ( *(_QWORD *)(v13 + 232) == v15 )
      {
        *(_DWORD *)(a1 + 120) = v14 & 0xFFFFFFF7;
      }
      else
      {
        v16 = *(int **)(a1 + 1104);
        v17 = *v16;
        InetDereferenceCompartmentAf(v15, (__int64)v16);
        InetDereferenceAf(*(_QWORD **)(a1 + 24));
        v18 = *(_QWORD *)(*(_QWORD *)v9 + 232LL);
        if ( *(_QWORD *)(*(_QWORD *)v9 + 248LL) == v18 )
        {
          v19 = *(_QWORD *)(v18 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v19
                                            + (unsigned int)(*(_DWORD *)(v19 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v19 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v19 + 24), 2uLL);
        }
        v20 = *(_QWORD *)(*(_QWORD *)v9 + 232LL);
        *(_DWORD *)(a1 + 120) |= 8u;
        *(_QWORD *)(a1 + 24) = v20;
        v21 = InetFindAndReferenceCompartmentAf(v20, v17);
        *(_QWORD *)(a1 + 1104) = v21;
        if ( !v21 )
        {
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236821 & 8) != 0 )
          {
            v22 = *(_QWORD *)v9;
            v32[1] = 0LL;
            v32[0] = a1;
            SOCKADDR_SIZE(*(_WORD *)(v22 + 184));
            v24 = SOCKADDR_SIZE(*v23);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT_V1,
              (unsigned int)v32,
              v24,
              v27,
              v25,
              v26,
              0,
              0,
              v17,
              a1,
              0);
          }
          v6 = -1073741564;
        }
      }
      *(_WORD *)(a1 + 818) = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    }
  }
  else
  {
    v9 = a1 + 680;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) = 0LL;
    *(_WORD *)(*(_QWORD *)(a1 + 680) + 226LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = 0;
    *(_QWORD *)(a1 + 32) = v31;
  }
  if ( *(_BYTE *)(a1 + 677) )
  {
    v6 = -1073741536;
    return TcpContinueCreateAndConnect((unsigned __int16 *)a1, v6, v8);
  }
  if ( v6 < 0 )
    return TcpContinueCreateAndConnect((unsigned __int16 *)a1, v6, v8);
  v28 = *(_QWORD *)v9;
  v29 = 1220;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) != 23 )
    v29 = 536;
  *(_DWORD *)(a1 + 176) = v29;
  result = (_QWORD *)TcpResolveConnectRequestToPorts(a1, *(_BYTE *)(v28 + 224));
  v8 = (int)result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnect((unsigned __int16 *)a1, v6, v8);
  return result;
}
