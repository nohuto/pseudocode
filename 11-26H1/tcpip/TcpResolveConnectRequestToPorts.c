/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x140094A10
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     InetTryToAcquireWeakReferencePort @ 0x140094C70 (InetTryToAcquireWeakReferencePort.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetIsPortInSmartRange @ 0x1400D9B00 (InetIsPortInSmartRange.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 *     InetTraceFailDataCore @ 0x14012827C (InetTraceFailDataCore.c)
 *     TcpFinishDeferredPortSelection @ 0x1401369D0 (TcpFinishDeferredPortSelection.c)
 *     InetAcquirePort @ 0x1401381BC (InetAcquirePort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(unsigned __int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int16 v7; // cx
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  PKSPIN_LOCK v13; // rbp
  int v14; // esi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  char v16; // dl
  __int64 v18; // rax
  char v19; // cl
  char v20; // dl
  __int16 v21; // r8
  unsigned __int16 *v22; // r12
  __int64 v23; // r14
  _QWORD *v24; // rax
  __int64 v25; // rdx
  KIRQL v26; // r13
  int v27; // ecx
  ADDRESS_FAMILY v28; // di
  PERESOURCE *v29; // rax
  __int64 v30; // r8
  __int16 v31; // cx
  int v32; // eax
  bool v33; // r14
  __int64 v34; // rbp
  int v35; // esi
  int v36; // edi
  __int64 v37; // rax
  unsigned int *v38; // rdx
  _QWORD *CompartmentContext; // rax
  char v40; // dl
  __int64 v41; // rax
  char v42; // cl
  char v43; // dl
  char v44; // [rsp+20h] [rbp-88h]
  __int128 v45; // [rsp+68h] [rbp-40h] BYREF

  v2 = (__int64 *)(a1 + 680);
  if ( !a2 || (v4 = *(_QWORD *)(*v2 + 216)) == 0 )
    v4 = *(_QWORD *)(*v2 + 240);
  v5 = *v2;
  v6 = *(_QWORD *)(*v2 + 72);
  if ( v6 )
  {
    if ( a2 )
      v7 = *(_WORD *)(v5 + 158);
    else
      v7 = *(_WORD *)(v6 + 122);
    v38 = *(unsigned int **)(a1 + 1104);
    *(_WORD *)(a1 + 116) = v7;
    *(_WORD *)(a1 + 118) = *(_WORD *)(v5 + 186);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *v38);
    v40 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 116));
    *(_BYTE *)(a1 + 130) = v40;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236826 & 0x10) != 0 )
    {
      v41 = *v2;
      v42 = v40;
      v43 = __ROR2__(*(_WORD *)(a1 + 116), 8);
      v45 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v45,
        a1,
        v43,
        v42,
        *(_QWORD *)(v41 + 72));
    }
    return 0;
  }
  v8 = *(_QWORD *)(v5 + 64);
  if ( !v8 || (v9 = *(_DWORD *)(v8 + 16), (v9 & 1) == 0) )
  {
    v21 = *(_WORD *)(v5 + 158);
    v22 = (unsigned __int16 *)(a1 + 116);
    *(_WORD *)(a1 + 116) = v21;
    *(_WORD *)(a1 + 118) = *(_WORD *)(v5 + 186);
    if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
      v23 = 0LL;
    else
      v23 = **(_QWORD **)(a1 + 32);
    if ( v21
      && (v24 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104)),
          v25 = *v22,
          LOWORD(v25) = __ROR2__(v25, 8),
          (unsigned __int8)InetIsPortInSmartRange(*v24, v25)) )
    {
      v10 = -1073741790;
    }
    else
    {
      v29 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104));
      v30 = *v2;
      v31 = *(_WORD *)(a1 + 818);
      if ( v4 )
        v32 = InetAcquirePortFromReservation(*v29, *(_QWORD *)(v30 + 88), a1 + 116, v31, v23, a1 + 824, 3);
      else
        v32 = InetAcquirePort(*v29, *(_QWORD *)(v30 + 88), a1 + 116, v31, v23, a1 + 824, 3, 0);
      v10 = v32;
      if ( v32 >= 0 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236826 & 0x10) != 0 )
        {
          v44 = __ROR2__(*v22, 8);
          v45 = a1;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)&v45,
            a1,
            v44,
            0,
            0);
        }
        *(_BYTE *)(a1 + 133) = 1;
        return v10;
      }
    }
    if ( qword_140236468 )
      InetTraceFailDataCore(&TcpInetTransport, 1553LL, v10);
    if ( (byte_140236821 & 4) != 0 )
    {
      v26 = KfRaiseIrql(2u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
      {
        v45 = 0LL;
        if ( (byte_140236821 & 4) != 0 )
        {
          v27 = *(_DWORD *)(a1 + 120) & 8;
          if ( v27 )
            v28 = 23;
          else
            v28 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
          v33 = v27 != 0;
          v34 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
                  v27 != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                  *(_WORD *)(a1 + 118));
          v45 = a1;
          v35 = SOCKADDR_SIZE(v28);
          v36 = SOCKADDR_SIZE(v28);
          v37 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 24), v33, **(_QWORD **)(a1 + 32), *v22);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
            (unsigned int)&v45,
            v36,
            v37,
            v35,
            v34,
            v10,
            0,
            0,
            a1,
            0);
        }
      }
      KeLowerIrql(v26);
    }
    return v10;
  }
  if ( (v9 & 2) != 0 )
  {
    v10 = TcpAcquireAndInspectWildcardPort(a1);
    if ( v10 == 259 )
      return v10;
  }
  else
  {
    v10 = 0;
  }
  v11 = *v2;
  v12 = *(_QWORD *)(*v2 + 64);
  if ( (*(_DWORD *)(v12 + 16) & 2) != 0 )
  {
    TcpFinishDeferredPortSelection(v10, *(_QWORD *)(*v2 + 64));
  }
  else
  {
    *(_WORD *)(a1 + 116) = *(_WORD *)(v12 + 114);
    *(_WORD *)(a1 + 118) = *(_WORD *)(v11 + 186);
    v13 = TcpCompartmentSet;
    v14 = **(_DWORD **)(a1 + 1104);
    if ( v14 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v13, v14, 0);
      RtlReleaseScalableReadLock(v13, 0LL, 0LL);
    }
    v16 = InetTryToAcquireWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(unsigned __int16 *)(a1 + 116));
    *(_BYTE *)(a1 + 130) = v16;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236826 & 0x10) != 0 )
    {
      v18 = *v2;
      v19 = v16;
      v20 = __ROR2__(*(_WORD *)(a1 + 116), 8);
      v45 = a1;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v45,
        a1,
        v20,
        v19,
        *(_QWORD *)(v18 + 64));
    }
  }
  return v10;
}
