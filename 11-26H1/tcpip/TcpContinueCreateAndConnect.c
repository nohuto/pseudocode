/*
 * XREFs of TcpContinueCreateAndConnect @ 0x14003D0D0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x140164520 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     WfpAleTcpEndpointUpdate @ 0x14003CF98 (WfpAleTcpEndpointUpdate.c)
 *     NlppNextHopAddressType @ 0x14003D040 (NlppNextHopAddressType.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCacheAfOptions @ 0x14003E130 (TcpCacheAfOptions.c)
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x14003F110 (TcpipEvaluateTlFilter.c)
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140043BB0 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x14011A638 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x140133F14 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpContinueCreateAndConnect(unsigned __int16 *SpinLock, int a2, int a3)
{
  int updated; // r13d
  ADDRESS_FAMILY v6; // r15
  KIRQL v7; // di
  _DWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  void *v11; // rcx
  KSPIN_LOCK v12; // rcx
  KSPIN_LOCK v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  _QWORD *result; // rax
  __int64 v17; // rcx
  KSPIN_LOCK v18; // rdx
  __int64 v19; // rax
  KIRQL v20; // al
  KIRQL v21; // r12
  int v22; // ecx
  ADDRESS_FAMILY v23; // di
  bool v24; // r14
  __int64 v25; // rbp
  int v26; // esi
  int v27; // edi
  __int64 v28; // rax
  KIRQL v29; // r12
  int v30; // edi
  ADDRESS_FAMILY v31; // bp
  bool v32; // r12
  char ProcessId; // r13
  __int64 v34; // rax
  KSPIN_LOCK v35; // rcx
  __int64 v36; // r15
  char ProcessStartKey; // r14
  int v38; // esi
  int v39; // ebp
  int v40; // edi
  __int64 v41; // r8
  __int64 v42; // rax
  int v43; // edx
  KIRQL v44; // di
  int v45; // edx
  unsigned __int16 v46; // r10
  int v47; // ecx
  KIRQL v48; // al
  __int64 v49; // r9
  ADDRESS_FAMILY *v50; // r8
  ADDRESS_FAMILY *v51; // r10
  UCHAR v52; // al
  int v53; // edx
  __int64 v54; // r8
  __int64 v55; // r10
  bool v56; // r14
  __int64 v57; // rbp
  int v58; // esi
  int v59; // edi
  __int64 v60; // rax
  int v61; // ecx
  ADDRESS_FAMILY v62; // di
  bool v63; // r12
  __int64 v64; // rax
  KSPIN_LOCK v65; // rbp
  __int64 v66; // r15
  int v67; // r14d
  int v68; // esi
  __int64 v69; // rax
  int v70; // edx
  int v71; // [rsp+28h] [rbp-A0h]
  int Process; // [rsp+30h] [rbp-98h]
  int v73; // [rsp+38h] [rbp-90h]
  int v74; // [rsp+40h] [rbp-88h]
  int v75; // [rsp+48h] [rbp-80h]
  KIRQL v76; // [rsp+70h] [rbp-58h]
  KIRQL v77; // [rsp+70h] [rbp-58h]
  ADDRESS_FAMILY v78; // [rsp+72h] [rbp-56h]
  __int128 v79; // [rsp+78h] [rbp-50h] BYREF

  updated = a2;
  v6 = 23;
  if ( a2 >= 0 )
  {
    v7 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
    KeLowerIrql(v7);
    if ( dword_14022C424 )
      SpinLock[402] = SpinLock[402] & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                   *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                                                   ***(_DWORD ***)(**((_QWORD **)SpinLock + 4) + 8LL),
                                                   **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 16LL),
                                                   *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                                                   (__int64)(SpinLock + 58),
                                                   (__int64)(SpinLock + 59),
                                                   *((PEPROCESS *)SpinLock + 106)) & 1) << 7);
    TcpCacheAfOptions(SpinLock, *((_QWORD *)SpinLock + 3));
    if ( (byte_140236828 & 0x20) != 0
      || (unsigned int)dword_14022C448 > 0x10
      && !TcpipIsServerSKU
      && (qword_14022C458 & 0x200000000000LL) != 0
      && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
    {
      SpinLock[388] |= 7u;
    }
    updated = TcpUpdateTcbEstats(SpinLock);
    if ( updated < 0 && (byte_140236821 & 4) != 0 )
    {
      v44 = KfRaiseIrql(2u);
      v45 = *((_DWORD *)SpinLock + 30) & 8;
      if ( v45 )
        v46 = 23;
      else
        v46 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
      LOBYTE(v45) = v45 != 0;
      v49 = *(_QWORD *)(**((_QWORD **)SpinLock + 4) + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v46,
        v45,
        0,
        *(_QWORD *)v49,
        *(_DWORD *)(v49 + 8),
        *(_WORD *)(*((_QWORD *)SpinLock + 85) + 158LL));
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236821 & 4) != 0 )
      {
        v50 = (ADDRESS_FAMILY *)(*((_QWORD *)SpinLock + 85) + 184LL);
        v79 = (unsigned __int64)SpinLock;
        SOCKADDR_SIZE(*v50);
        v52 = SOCKADDR_SIZE(*v51);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          (unsigned int)&v79,
          v52,
          v55,
          v53,
          v54,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v44);
    }
    v8 = (_DWORD *)*((_QWORD *)SpinLock + 115);
    if ( v8 )
    {
      if ( (unsigned int)NlppNextHopAddressType(v8) == 1 )
      {
        if ( *(_DWORD *)v10 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v10 + 8) + 40LL) )
        {
          if ( updated >= 0 )
          {
            updated = a3;
            if ( a3 >= 0 )
            {
              if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9)
                && (v19 = *(_QWORD *)(**((_QWORD **)SpinLock + 4) + 8LL), *(_BYTE *)(v19 + 88)) )
              {
                LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
                updated = -1073741634;
                ++*((_QWORD *)TcpipGlobalCounters + 40 * v19 + 10);
                if ( byte_140236828 < 0 )
                {
                  v20 = KfRaiseIrql(2u);
                  v76 = v20;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                  {
                    v79 = 0LL;
                    if ( byte_140236828 < 0 )
                    {
                      v30 = *((_DWORD *)SpinLock + 30) & 8;
                      if ( v30 )
                        v31 = 23;
                      else
                        v31 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
                      v78 = v31;
                      v32 = v30 != 0;
                      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
                      v34 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                              v30 != 0,
                              1,
                              *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                              *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                              SpinLock[59]);
                      v35 = *((_QWORD *)SpinLock + 106);
                      v36 = v34;
                      v79 = (unsigned __int64)SpinLock;
                      ProcessStartKey = PsGetProcessStartKey(v35);
                      v38 = *(_DWORD *)(*(_QWORD *)(**((_QWORD **)SpinLock + 4) + 8LL) + 8LL);
                      v39 = SOCKADDR_SIZE(v31);
                      v40 = SOCKADDR_SIZE(v78);
                      v42 = InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 3), v32, v41, SpinLock[58]);
                      McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                        v43,
                        (unsigned int)&v79,
                        0,
                        (char)SpinLock,
                        v40,
                        v42,
                        v39,
                        v36,
                        v75,
                        ProcessId,
                        v38,
                        ProcessStartKey);
                      v20 = v76;
                      v6 = 23;
                      updated = -1073741634;
                    }
                  }
                  KeLowerIrql(v20);
                }
              }
              else
              {
                WfpAleTcpEndpointUpdate(*((_QWORD *)SpinLock + 113), (__int64)SpinLock);
              }
            }
          }
        }
        else
        {
          updated = -1073741251;
        }
      }
      else
      {
        updated = -1073741305;
      }
    }
    else
    {
      updated = -1073741251;
    }
  }
  v11 = *(void **)(*((_QWORD *)SpinLock + 85) + 88LL);
  if ( v11 )
    ObfDereferenceObject(v11);
  v12 = *((_QWORD *)SpinLock + 85);
  if ( *(_QWORD *)(v12 + 256) )
    InetDereferenceCompartmentAf(*(_QWORD *)(v12 + 264));
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v21 = KfRaiseIrql(2u);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v79 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v22 = *((_DWORD *)SpinLock + 30) & 8;
        if ( v22 )
          v23 = 23;
        else
          v23 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v24 = v22 != 0;
        v25 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v22 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        v79 = (unsigned __int64)SpinLock;
        v26 = SOCKADDR_SIZE(v23);
        v27 = SOCKADDR_SIZE(v23);
        v28 = InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 3),
                v24,
                **((_QWORD **)SpinLock + 4),
                SpinLock[58]);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
          (unsigned int)&v79,
          (_DWORD)SpinLock,
          v27,
          v28,
          v26,
          v25,
          0,
          0);
      }
    }
    KeLowerIrql(v21);
  }
  v13 = *((_QWORD *)SpinLock + 85);
  v14 = *(_QWORD *)(v13 + 64);
  if ( v14 && *(_BYTE *)(v13 + 80) )
  {
    v15 = _InterlockedDecrement64((volatile signed __int64 *)(v14 + 8));
    if ( v15 < 0 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory(EndpointReferenceHistory, (unsigned int)v15, v14);
    if ( !v15 )
      TcpCleanupEndpoint(v14);
  }
  result = (_QWORD *)*((_QWORD *)SpinLock + 85);
  v17 = result[9];
  if ( v17 && *((_BYTE *)result + 81) )
    result = (_QWORD *)TcpDereferenceListener(v17);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 113) )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      __fastfail(0xEu);
    v18 = *((_QWORD *)SpinLock + 3);
    LOBYTE(v74) = *((_BYTE *)SpinLock + 812);
    LOWORD(v73) = SpinLock[59];
    LOWORD(Process) = SpinLock[58];
    LOWORD(v71) = *(_WORD *)(v18 + 24);
    updated = InetInspectConnect(
                SpinLock,
                v18,
                SpinLock,
                *((_QWORD *)SpinLock + 113),
                *((_QWORD *)SpinLock + 4),
                v71,
                Process,
                v73,
                v74);
    if ( updated < 0 && (byte_140236821 & 8) != 0 )
    {
      v29 = KfRaiseIrql(2u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v79 = 0LL;
        if ( (byte_140236821 & 8) != 0 )
        {
          v47 = *((_DWORD *)SpinLock + 30) & 8;
          if ( !v47 )
            v6 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          v56 = v47 != 0;
          v57 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                  v47 != 0,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                  SpinLock[59]);
          v79 = (unsigned __int64)SpinLock;
          v58 = SOCKADDR_SIZE(v6);
          v59 = SOCKADDR_SIZE(v6);
          v60 = InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 3),
                  v56,
                  **((_QWORD **)SpinLock + 4),
                  SpinLock[58]);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            (unsigned int)&v79,
            v59,
            v60,
            v58,
            v57,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
      }
      KeLowerIrql(v29);
    }
    if ( *((_QWORD *)SpinLock + 139) && (byte_14023682A & 0x40) != 0 )
    {
      v48 = KfRaiseIrql(2u);
      v77 = v48;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v79 = 0LL;
        if ( (byte_14023682A & 0x40) != 0 )
        {
          v61 = *((_DWORD *)SpinLock + 30) & 8;
          if ( v61 )
            v62 = 23;
          else
            v62 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
          v63 = v61 != 0;
          v64 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                  v61 != 0,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                  SpinLock[59]);
          v65 = *((_QWORD *)SpinLock + 139);
          v66 = v64;
          v79 = (unsigned __int64)SpinLock;
          v67 = SOCKADDR_SIZE(v62);
          v68 = SOCKADDR_SIZE(v62);
          v69 = InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 3),
                  v63,
                  **((_QWORD **)SpinLock + 4),
                  SpinLock[58]);
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            v70,
            (unsigned int)&v79,
            v68,
            v69,
            v67,
            v66,
            (char)SpinLock,
            v65,
            v65 + 104,
            updated);
          v48 = v77;
        }
      }
      KeLowerIrql(v48);
    }
    result = TcpDereferenceTcb((__int64)SpinLock);
  }
  if ( updated != 259 )
    return (_QWORD *)TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
