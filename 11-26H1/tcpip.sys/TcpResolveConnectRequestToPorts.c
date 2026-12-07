/*
 * XREFs of TcpResolveConnectRequestToPorts
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     InetAcquirePort
 *     InetAcquirePortFromReservation
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetIsPortInSmartRange
 *     InetTraceFailDataCore
 *     InetTryToAcquireWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TcpAcquireAndInspectWildcardPort
 *     TcpFinishDeferredPortSelection
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int16 v7; // cx
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int *v13; // rax
  PKSPIN_LOCK v14; // rbp
  int v15; // esi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  unsigned __int8 v17; // al
  int v18; // edx
  __int64 v20; // rax
  int v21; // ecx
  __int16 v22; // dx
  __int16 v23; // r8
  USHORT *v24; // r12
  __int64 v25; // r14
  char v26; // r9
  int v27; // ecx
  int v28; // ebp
  __int64 *v29; // rax
  KIRQL v30; // r13
  int v31; // ecx
  ADDRESS_FAMILY v32; // di
  PERESOURCE *v33; // rax
  __int64 v34; // r8
  __int16 v35; // cx
  _KPROCESS *v36; // r9
  int v37; // eax
  char v38; // r14
  IN_ADDR *v39; // rbp
  int v40; // esi
  int v41; // edi
  IN_ADDR *v42; // rax
  int *v43; // rdx
  __int64 *CompartmentContext; // rax
  unsigned __int8 v45; // al
  int v46; // edx
  __int64 v47; // rax
  int v48; // ecx
  __int16 v49; // dx
  __int64 v50; // [rsp+20h] [rbp-88h]
  __int64 v51; // [rsp+28h] [rbp-80h]
  KIRQL v52[4]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v53; // [rsp+64h] [rbp-44h] BYREF
  unsigned __int128 v54; // [rsp+68h] [rbp-40h] BYREF

  v2 = a1 + 680;
  if ( !a2 || (v4 = *(_QWORD *)(*(_QWORD *)v2 + 216LL)) == 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)v2 + 240LL);
  }
  v5 = *(_QWORD *)v2;
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 72LL);
  if ( v6 )
  {
    if ( a2 )
    {
      v7 = *(_WORD *)(v5 + 158);
    }
    else
    {
      v7 = *(_WORD *)(v6 + 122);
    }
    v43 = *(int **)(a1 + 1104);
    *(_WORD *)(a1 + 116) = v7;
    *(_WORD *)(a1 + 118) = *(_WORD *)(v5 + 186);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, *v43);
    v45 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 116));
    v46 = v45;
    *(_BYTE *)(a1 + 130) = v45;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236826 & 0x10) != 0 )
    {
      v47 = *(_QWORD *)v2;
      v48 = v46;
      v49 = __ROR2__(*(_WORD *)(a1 + 116), 8);
      v54 = (unsigned __int64)a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        (const GUID *)&v54,
        a1,
        v49,
        v48,
        *(_QWORD *)(v47 + 72));
    }
    return 0;
  }
  v8 = *(_QWORD *)(v5 + 64);
  if ( !v8 || (v9 = *(_DWORD *)(v8 + 16), (v9 & 1) == 0) )
  {
    v23 = *(_WORD *)(v5 + 158);
    v24 = (USHORT *)(a1 + 116);
    *(_WORD *)(a1 + 116) = v23;
    *(_WORD *)(a1 + 118) = *(_WORD *)(v5 + 186);
    if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
    {
      v25 = 0LL;
    }
    else
    {
      v25 = **(_QWORD **)(a1 + 32);
    }
    v26 = *(_BYTE *)(a1 + 794);
    v27 = (v26 & 0x40) != 0 ? 2 : 0;
    if ( (*(_BYTE *)(a1 + 795) & 0x40) != 0 )
    {
      v27 = 6;
      if ( (v26 & 0x40) == 0 )
      {
        v27 = 4;
      }
    }
    v28 = v27 | 0x20;
    if ( v26 >= 0 )
    {
      v28 = v27;
    }
    if ( v23
      && (v29 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104)),
          InetIsPortInSmartRange(*v29, __ROR2__(*v24, 8))) )
    {
      v10 = -1073741790;
    }
    else
    {
      v33 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 1104));
      v34 = *(_QWORD *)v2;
      v35 = *(_WORD *)(a1 + 818);
      v36 = *(_KPROCESS **)(a1 + 848);
      if ( v4 )
      {
        v37 = InetAcquirePortFromReservation(
                *v33,
                v4,
                v28,
                v36,
                *(_KTHREAD **)(v34 + 88),
                (_WORD *)(a1 + 116),
                v35,
                v25,
                (__int64 *)(a1 + 824),
                3);
      }
      else
      {
        v37 = InetAcquirePort(
                *v33,
                v28,
                *(_QWORD *)(a1 + 904),
                v36,
                *(_KTHREAD **)(v34 + 88),
                (_WORD *)(a1 + 116),
                v35,
                v25,
                a1 + 824,
                3,
                0);
      }
      v10 = v37;
      if ( v37 >= 0 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236826 & 0x10) != 0 )
        {
          LODWORD(v51) = 0;
          LOWORD(v50) = __ROR2__(*v24, 8);
          v54 = (unsigned __int64)a1;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACQUIRE_PORT,
            (const GUID *)&v54,
            a1,
            v50,
            v51,
            0LL);
        }
        *(_BYTE *)(a1 + 133) = 1;
        return v10;
      }
    }
    if ( qword_140236468 )
    {
      InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v10);
    }
    if ( (unk_140236821 & 4) != 0 )
    {
      v30 = KfRaiseIrql(2u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
      {
        v54 = 0LL;
        if ( (unk_140236821 & 4) != 0 )
        {
          v31 = *(_DWORD *)(a1 + 120) & 8;
          if ( v31 )
          {
            v32 = 23;
          }
          else
          {
            v32 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
          }
          v38 = v31 != 0;
          v39 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
                  v31 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                  *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                  *(_WORD *)(a1 + 118));
          v54 = (unsigned __int64)a1;
          v40 = SOCKADDR_SIZE(v32);
          v41 = SOCKADDR_SIZE(v32);
          v42 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 24), v38, **(_QWORD **)(a1 + 32), *v24);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE_V1,
            (const GUID *)&v54,
            v41,
            (__int64)v42,
            v40,
            (__int64)v39,
            v10,
            0,
            0,
            a1,
            0);
        }
      }
      KeLowerIrql(v30);
    }
    return v10;
  }
  if ( (v9 & 2) != 0 )
  {
    v10 = TcpAcquireAndInspectWildcardPort(a1);
    if ( v10 == 259 )
    {
      return v10;
    }
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)v2;
  v12 = *(_QWORD *)(*(_QWORD *)v2 + 64LL);
  if ( (*(_DWORD *)(v12 + 16) & 2) != 0 )
  {
    TcpFinishDeferredPortSelection(v10, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
  }
  else
  {
    *(_WORD *)(a1 + 116) = *(_WORD *)(v12 + 114);
    *(_WORD *)(a1 + 118) = *(_WORD *)(v11 + 186);
    v13 = *(int **)(a1 + 1104);
    v14 = TcpCompartmentSet;
    v52[0] = 0;
    v53 = 0;
    v15 = *v13;
    if ( *v13 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet, &v53, v52);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v14, v15, 0);
      RtlReleaseScalableReadLock((__int64)v14, v53, v52[0]);
    }
    v17 = InetTryToAcquireWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(_WORD *)(a1 + 116));
    v18 = v17;
    *(_BYTE *)(a1 + 130) = v17;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236826 & 0x10) != 0 )
    {
      v20 = *(_QWORD *)v2;
      v21 = v18;
      v22 = __ROR2__(*(_WORD *)(a1 + 116), 8);
      v54 = (unsigned __int64)a1;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        (const GUID *)&v54,
        a1,
        v22,
        v21,
        *(_QWORD *)(v20 + 64));
    }
  }
  return v10;
}
