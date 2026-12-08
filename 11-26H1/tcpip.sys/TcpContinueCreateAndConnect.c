/*
 * XREFs of TcpContinueCreateAndConnect
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpDeferredPortSelectionInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceCompartmentAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectConnect
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     NlppNextHopAddressType
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCacheAfOptions
 *     TcpCleanupEndpoint
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDereferenceListener
 *     TcpDereferenceTcb
 *     TcpipEvaluateTlFilter
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbEstats
 *     WfpAleTcpEndpointUpdate
 */

void __fastcall TcpContinueCreateAndConnect(PKSPIN_LOCK SpinLock, int a2, int a3)
{
  int updated; // r13d
  ADDRESS_FAMILY v6; // r15
  KIRQL v7; // di
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  void *v10; // rcx
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rdx
  KSPIN_LOCK v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  KSPIN_LOCK v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  KIRQL v19; // al
  KIRQL v20; // r12
  int v21; // ecx
  ADDRESS_FAMILY v22; // di
  char v23; // r14
  IN_ADDR *v24; // rbp
  int v25; // esi
  int v26; // edi
  IN_ADDR *v27; // rax
  KIRQL v28; // r12
  int v29; // edi
  ADDRESS_FAMILY v30; // bp
  char v31; // r12
  char ProcessId; // r13
  IN_ADDR *v33; // rax
  _KPROCESS *v34; // rcx
  __int64 v35; // r15
  char ProcessStartKey; // r14
  int v37; // esi
  int v38; // ebp
  int v39; // edi
  __int64 v40; // r8
  IN_ADDR *v41; // rax
  __int64 v42; // rdx
  KIRQL v43; // di
  __int16 v44; // r10
  int v45; // ecx
  KIRQL v46; // al
  __int64 v47; // r9
  ADDRESS_FAMILY *v48; // r8
  ADDRESS_FAMILY *v49; // r10
  UCHAR v50; // al
  int v51; // edx
  __int64 v52; // r8
  __int64 v53; // r10
  char v54; // r14
  IN_ADDR *v55; // rbp
  int v56; // esi
  int v57; // edi
  IN_ADDR *v58; // rax
  int v59; // ecx
  ADDRESS_FAMILY v60; // di
  char v61; // r12
  IN_ADDR *v62; // rax
  KSPIN_LOCK v63; // rbp
  __int64 v64; // r15
  int v65; // r14d
  int v66; // esi
  IN_ADDR *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // [rsp+20h] [rbp-A8h]
  PEPROCESS Process; // [rsp+30h] [rbp-98h]
  __int64 v71; // [rsp+40h] [rbp-88h]
  __int64 v72; // [rsp+48h] [rbp-80h]
  KIRQL v73; // [rsp+70h] [rbp-58h]
  KIRQL v74; // [rsp+70h] [rbp-58h]
  ADDRESS_FAMILY v75; // [rsp+72h] [rbp-56h]
  unsigned __int128 v76; // [rsp+78h] [rbp-50h] BYREF

  updated = a2;
  v6 = 23;
  if ( a2 >= 0 )
  {
    v7 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
    KeLowerIrql(v7);
    if ( dword_14022C424 )
    {
      *((_WORD *)SpinLock + 402) = *((_WORD *)SpinLock + 402) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                                             *(_WORD *)(SpinLock[3] + 24),
                                                                             ***(_DWORD ***)(*(_QWORD *)SpinLock[4] + 8LL),
                                                                             **(_QWORD **)(*(_QWORD *)SpinLock[4] + 16LL),
                                                                             *(_QWORD *)(SpinLock[4] + 16),
                                                                             (__int64)SpinLock + 116,
                                                                             (__int64)SpinLock + 118,
                                                                             (PEPROCESS)SpinLock[106]) & 1) << 7);
    }
    TcpCacheAfOptions((__int64)SpinLock, SpinLock[3]);
    if ( (unk_140236828 & 0x20) != 0
      || (unsigned int)dword_14022C448 > 0x10
      && !TcpipIsServerSKU
      && (qword_14022C458 & 0x200000000000LL) != 0
      && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
    {
      *((_WORD *)SpinLock + 388) |= 7u;
    }
    updated = TcpUpdateTcbEstats((__int64)SpinLock);
    if ( updated < 0 && (unk_140236821 & 4) != 0 )
    {
      v43 = KfRaiseIrql(2u);
      if ( (SpinLock[15] & 8) != 0 )
      {
        v44 = 23;
      }
      else
      {
        v44 = *(_WORD *)(SpinLock[3] + 24);
      }
      v47 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v44,
        (SpinLock[15] & 8) != 0,
        0,
        *(const IN_ADDR **)v47,
        *(SCOPE_ID *)(v47 + 8),
        *(_WORD *)(SpinLock[85] + 158));
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236821 & 4) != 0 )
      {
        v48 = (ADDRESS_FAMILY *)(SpinLock[85] + 184);
        v76 = (unsigned __int64)SpinLock;
        SOCKADDR_SIZE(*v48);
        v50 = SOCKADDR_SIZE(*v49);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          (const GUID *)&v76,
          v50,
          v53,
          v51,
          v52,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v43);
    }
    v8 = (_DWORD *)SpinLock[115];
    if ( v8 )
    {
      if ( (unsigned int)NlppNextHopAddressType(v8) == 1 )
      {
        if ( *(_DWORD *)v9 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v9 + 8) + 40LL) )
        {
          if ( updated >= 0 )
          {
            updated = a3;
            if ( a3 >= 0 )
            {
              if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
                && (v18 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL), *(_BYTE *)(v18 + 88)) )
              {
                LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
                updated = -1073741634;
                ++*((_QWORD *)TcpipGlobalCounters + 40 * v18 + 10);
                if ( unk_140236828 < 0 )
                {
                  v19 = KfRaiseIrql(2u);
                  v73 = v19;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                  {
                    v76 = 0LL;
                    if ( unk_140236828 < 0 )
                    {
                      v29 = SpinLock[15] & 8;
                      if ( v29 )
                      {
                        v30 = 23;
                      }
                      else
                      {
                        v30 = *(_WORD *)(SpinLock[3] + 24);
                      }
                      v75 = v30;
                      v31 = v29 != 0;
                      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
                      v33 = InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(SpinLock[3] + 24),
                              v29 != 0,
                              1,
                              *(const IN_ADDR **)(SpinLock[4] + 16),
                              *(SCOPE_ID *)(SpinLock[4] + 8),
                              *((_WORD *)SpinLock + 59));
                      v34 = (_KPROCESS *)SpinLock[106];
                      v35 = (__int64)v33;
                      v76 = (unsigned __int64)SpinLock;
                      ProcessStartKey = PsGetProcessStartKey(v34);
                      v37 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL) + 8LL);
                      v38 = SOCKADDR_SIZE(v30);
                      v39 = SOCKADDR_SIZE(v75);
                      v41 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v31, v40, *((_WORD *)SpinLock + 58));
                      McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v42,
                        (const GUID *)&v76,
                        0,
                        (char)SpinLock,
                        v39,
                        (__int64)v41,
                        v38,
                        v35,
                        v72,
                        ProcessId,
                        v37,
                        ProcessStartKey);
                      v19 = v73;
                      v6 = 23;
                      updated = -1073741634;
                    }
                  }
                  KeLowerIrql(v19);
                }
              }
              else
              {
                WfpAleTcpEndpointUpdate(SpinLock[113], (__int64)SpinLock);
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
  v10 = *(void **)(SpinLock[85] + 88);
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  v11 = SpinLock[85];
  v12 = *(_QWORD *)(v11 + 256);
  if ( v12 )
  {
    InetDereferenceCompartmentAf(*(_QWORD *)(v11 + 264), v12);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v20 = KfRaiseIrql(2u);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v76 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v21 = SpinLock[15] & 8;
        if ( v21 )
        {
          v22 = 23;
        }
        else
        {
          v22 = *(_WORD *)(SpinLock[3] + 24);
        }
        v23 = v21 != 0;
        v24 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v21 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v76 = (unsigned __int64)SpinLock;
        v25 = SOCKADDR_SIZE(v22);
        v26 = SOCKADDR_SIZE(v22);
        v27 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v23,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        LODWORD(v72) = 0;
        LODWORD(v71) = 0;
        LODWORD(Process) = v25;
        LODWORD(v69) = v26;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_REQUEST_CONNECT_EVENT,
          (const GUID *)&v76,
          SpinLock,
          v69,
          v27,
          Process,
          v24,
          v71);
      }
    }
    KeLowerIrql(v20);
  }
  v13 = SpinLock[85];
  v14 = *(_QWORD *)(v13 + 64);
  if ( v14 && *(_BYTE *)(v13 + 80) )
  {
    v15 = _InterlockedDecrement64((volatile signed __int64 *)(v14 + 8));
    if ( v15 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v15, v14);
    }
    if ( !v15 )
    {
      TcpCleanupEndpoint(v14);
    }
  }
  v16 = SpinLock[85];
  v17 = *(_QWORD *)(v16 + 72);
  if ( v17 && *(_BYTE *)(v16 + 81) )
  {
    TcpDereferenceListener(v17);
  }
  if ( updated >= 0 && SpinLock[113] )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    updated = InetInspectConnect(
                (__int64)SpinLock,
                SpinLock[3],
                (__int64)SpinLock,
                SpinLock[113],
                SpinLock[4],
                *(_WORD *)(SpinLock[3] + 24),
                *((_WORD *)SpinLock + 58),
                *((_WORD *)SpinLock + 59),
                *((_BYTE *)SpinLock + 812),
                v72,
                (__int64)SpinLock + 756,
                SpinLock[139]);
    if ( updated < 0 && (unk_140236821 & 8) != 0 )
    {
      v28 = KfRaiseIrql(2u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v76 = 0LL;
        if ( (unk_140236821 & 8) != 0 )
        {
          v45 = SpinLock[15] & 8;
          if ( !v45 )
          {
            v6 = *(_WORD *)(SpinLock[3] + 24);
          }
          v54 = v45 != 0;
          v55 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v45 != 0,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v76 = (unsigned __int64)SpinLock;
          v56 = SOCKADDR_SIZE(v6);
          v57 = SOCKADDR_SIZE(v6);
          v58 = InetFormatLocalSockAddrAtDispatchLevel(
                  SpinLock[3],
                  v54,
                  *(_QWORD *)SpinLock[4],
                  *((_WORD *)SpinLock + 58));
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            (const GUID *)&v76,
            v57,
            (__int64)v58,
            v56,
            (__int64)v55,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
      }
      KeLowerIrql(v28);
    }
    if ( SpinLock[139] && (unk_14023682A & 0x40) != 0 )
    {
      v46 = KfRaiseIrql(2u);
      v74 = v46;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v76 = 0LL;
        if ( (unk_14023682A & 0x40) != 0 )
        {
          v59 = SpinLock[15] & 8;
          if ( v59 )
          {
            v60 = 23;
          }
          else
          {
            v60 = *(_WORD *)(SpinLock[3] + 24);
          }
          v61 = v59 != 0;
          v62 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v59 != 0,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v63 = SpinLock[139];
          v64 = (__int64)v62;
          v76 = (unsigned __int64)SpinLock;
          v65 = SOCKADDR_SIZE(v60);
          v66 = SOCKADDR_SIZE(v60);
          v67 = InetFormatLocalSockAddrAtDispatchLevel(
                  SpinLock[3],
                  v61,
                  *(_QWORD *)SpinLock[4],
                  *((_WORD *)SpinLock + 58));
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v68,
            (const GUID *)&v76,
            v66,
            (__int64)v67,
            v65,
            v64,
            (char)SpinLock,
            v63,
            (const wchar_t *)(v63 + 104),
            updated);
          v46 = v74;
        }
      }
      KeLowerIrql(v46);
    }
    TcpDereferenceTcb((__int64)SpinLock);
  }
  if ( updated != 259 )
  {
    TcpCreateAndConnectTcbInspectConnectComplete(SpinLock, updated);
  }
}
