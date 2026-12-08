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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  void *v12; // rcx
  KSPIN_LOCK v13; // rcx
  __int64 v14; // rdx
  KSPIN_LOCK v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rsi
  KSPIN_LOCK v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  KIRQL v21; // al
  KIRQL v22; // r12
  int v23; // ecx
  ADDRESS_FAMILY v24; // di
  char v25; // r14
  IN_ADDR *v26; // rbp
  int v27; // esi
  int v28; // edi
  IN_ADDR *v29; // rax
  KIRQL v30; // r12
  int v31; // edi
  ADDRESS_FAMILY v32; // bp
  char v33; // r12
  char ProcessId; // r13
  IN_ADDR *v35; // rax
  _KPROCESS *v36; // rcx
  __int64 v37; // r15
  char ProcessStartKey; // r14
  int v39; // esi
  int v40; // ebp
  int v41; // edi
  __int64 v42; // r8
  IN_ADDR *v43; // rax
  __int64 v44; // rdx
  KIRQL v45; // di
  __int16 v46; // r10
  int v47; // ecx
  KIRQL v48; // al
  __int64 v49; // r9
  ADDRESS_FAMILY *v50; // r8
  ADDRESS_FAMILY *v51; // r10
  UCHAR v52; // al
  int v53; // edx
  __int64 v54; // r8
  __int64 v55; // r10
  char v56; // r14
  IN_ADDR *v57; // rbp
  int v58; // esi
  int v59; // edi
  IN_ADDR *v60; // rax
  int v61; // ecx
  ADDRESS_FAMILY v62; // di
  char v63; // r12
  IN_ADDR *v64; // rax
  KSPIN_LOCK v65; // rbp
  __int64 v66; // r15
  int v67; // r14d
  int v68; // esi
  IN_ADDR *v69; // rax
  __int64 v70; // rdx
  __int64 v71; // [rsp+20h] [rbp-A8h]
  PEPROCESS Process; // [rsp+30h] [rbp-98h]
  __int64 v73; // [rsp+40h] [rbp-88h]
  __int64 v74; // [rsp+48h] [rbp-80h]
  KIRQL v75; // [rsp+70h] [rbp-58h]
  KIRQL v76; // [rsp+70h] [rbp-58h]
  ADDRESS_FAMILY v77; // [rsp+72h] [rbp-56h]
  unsigned __int128 v78; // [rsp+78h] [rbp-50h] BYREF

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
      v45 = KfRaiseIrql(2u);
      if ( (SpinLock[15] & 8) != 0 )
      {
        v46 = 23;
      }
      else
      {
        v46 = *(_WORD *)(SpinLock[3] + 24);
      }
      v49 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v46,
        (SpinLock[15] & 8) != 0,
        0,
        *(const IN_ADDR **)v49,
        *(SCOPE_ID *)(v49 + 8),
        *(_WORD *)(SpinLock[85] + 158));
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236821 & 4) != 0 )
      {
        v50 = (ADDRESS_FAMILY *)(SpinLock[85] + 184);
        v78 = (unsigned __int64)SpinLock;
        SOCKADDR_SIZE(*v50);
        v52 = SOCKADDR_SIZE(*v51);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          (const GUID *)&v78,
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
      KeLowerIrql(v45);
    }
    v8 = (_DWORD *)SpinLock[115];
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
              if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9, v11)
                && (v20 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL), *(_BYTE *)(v20 + 88)) )
              {
                LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
                updated = -1073741634;
                ++*((_QWORD *)TcpipGlobalCounters + 40 * v20 + 10);
                if ( unk_140236828 < 0 )
                {
                  v21 = KfRaiseIrql(2u);
                  v75 = v21;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                  {
                    v78 = 0LL;
                    if ( unk_140236828 < 0 )
                    {
                      v31 = SpinLock[15] & 8;
                      if ( v31 )
                      {
                        v32 = 23;
                      }
                      else
                      {
                        v32 = *(_WORD *)(SpinLock[3] + 24);
                      }
                      v77 = v32;
                      v33 = v31 != 0;
                      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
                      v35 = InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(SpinLock[3] + 24),
                              v31 != 0,
                              1,
                              *(const IN_ADDR **)(SpinLock[4] + 16),
                              *(SCOPE_ID *)(SpinLock[4] + 8),
                              *((_WORD *)SpinLock + 59));
                      v36 = (_KPROCESS *)SpinLock[106];
                      v37 = (__int64)v35;
                      v78 = (unsigned __int64)SpinLock;
                      ProcessStartKey = PsGetProcessStartKey(v36);
                      v39 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL) + 8LL);
                      v40 = SOCKADDR_SIZE(v32);
                      v41 = SOCKADDR_SIZE(v77);
                      v43 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v33, v42, *((_WORD *)SpinLock + 58));
                      McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v44,
                        (const GUID *)&v78,
                        0,
                        (char)SpinLock,
                        v41,
                        (__int64)v43,
                        v40,
                        v37,
                        v74,
                        ProcessId,
                        v39,
                        ProcessStartKey);
                      v21 = v75;
                      v6 = 23;
                      updated = -1073741634;
                    }
                  }
                  KeLowerIrql(v21);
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
  v12 = *(void **)(SpinLock[85] + 88);
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  v13 = SpinLock[85];
  v14 = *(_QWORD *)(v13 + 256);
  if ( v14 )
  {
    InetDereferenceCompartmentAf(*(_QWORD *)(v13 + 264), v14);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v22 = KfRaiseIrql(2u);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v78 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v23 = SpinLock[15] & 8;
        if ( v23 )
        {
          v24 = 23;
        }
        else
        {
          v24 = *(_WORD *)(SpinLock[3] + 24);
        }
        v25 = v23 != 0;
        v26 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v23 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v78 = (unsigned __int64)SpinLock;
        v27 = SOCKADDR_SIZE(v24);
        v28 = SOCKADDR_SIZE(v24);
        v29 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v25,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        LODWORD(v74) = 0;
        LODWORD(v73) = 0;
        LODWORD(Process) = v27;
        LODWORD(v71) = v28;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_REQUEST_CONNECT_EVENT,
          (const GUID *)&v78,
          SpinLock,
          v71,
          v29,
          Process,
          v26,
          v73);
      }
    }
    KeLowerIrql(v22);
  }
  v15 = SpinLock[85];
  v16 = *(_QWORD *)(v15 + 64);
  if ( v16 && *(_BYTE *)(v15 + 80) )
  {
    v17 = _InterlockedDecrement64((volatile signed __int64 *)(v16 + 8));
    if ( v17 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v17, v16);
    }
    if ( !v17 )
    {
      TcpCleanupEndpoint(v16);
    }
  }
  v18 = SpinLock[85];
  v19 = *(_QWORD *)(v18 + 72);
  if ( v19 && *(_BYTE *)(v18 + 81) )
  {
    TcpDereferenceListener(v19);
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
                v74,
                (__int64)SpinLock + 756,
                SpinLock[139]);
    if ( updated < 0 && (unk_140236821 & 8) != 0 )
    {
      v30 = KfRaiseIrql(2u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v78 = 0LL;
        if ( (unk_140236821 & 8) != 0 )
        {
          v47 = SpinLock[15] & 8;
          if ( !v47 )
          {
            v6 = *(_WORD *)(SpinLock[3] + 24);
          }
          v56 = v47 != 0;
          v57 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v47 != 0,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v78 = (unsigned __int64)SpinLock;
          v58 = SOCKADDR_SIZE(v6);
          v59 = SOCKADDR_SIZE(v6);
          v60 = InetFormatLocalSockAddrAtDispatchLevel(
                  SpinLock[3],
                  v56,
                  *(_QWORD *)SpinLock[4],
                  *((_WORD *)SpinLock + 58));
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            (const GUID *)&v78,
            v59,
            (__int64)v60,
            v58,
            (__int64)v57,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
      }
      KeLowerIrql(v30);
    }
    if ( SpinLock[139] && (unk_14023682A & 0x40) != 0 )
    {
      v48 = KfRaiseIrql(2u);
      v76 = v48;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v78 = 0LL;
        if ( (unk_14023682A & 0x40) != 0 )
        {
          v61 = SpinLock[15] & 8;
          if ( v61 )
          {
            v62 = 23;
          }
          else
          {
            v62 = *(_WORD *)(SpinLock[3] + 24);
          }
          v63 = v61 != 0;
          v64 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v61 != 0,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v65 = SpinLock[139];
          v66 = (__int64)v64;
          v78 = (unsigned __int64)SpinLock;
          v67 = SOCKADDR_SIZE(v62);
          v68 = SOCKADDR_SIZE(v62);
          v69 = InetFormatLocalSockAddrAtDispatchLevel(
                  SpinLock[3],
                  v63,
                  *(_QWORD *)SpinLock[4],
                  *((_WORD *)SpinLock + 58));
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v70,
            (const GUID *)&v78,
            v68,
            (__int64)v69,
            v67,
            v66,
            (char)SpinLock,
            v65,
            (const wchar_t *)(v65 + 104),
            updated);
          v48 = v76;
        }
      }
      KeLowerIrql(v48);
    }
    TcpDereferenceTcb((__int64)SpinLock);
  }
  if ( updated != 259 )
  {
    TcpCreateAndConnectTcbInspectConnectComplete(SpinLock, updated);
  }
}
