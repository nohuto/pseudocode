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
  __int64 v18; // rdx
  __int64 v19; // rax
  KIRQL v20; // al
  KIRQL v21; // r12
  int v22; // ecx
  ADDRESS_FAMILY v23; // di
  char v24; // r14
  IN_ADDR *v25; // rbp
  int v26; // esi
  int v27; // edi
  IN_ADDR *v28; // rax
  KIRQL v29; // r12
  int v30; // edi
  ADDRESS_FAMILY v31; // bp
  char v32; // r12
  char ProcessId; // r13
  IN_ADDR *v34; // rax
  _KPROCESS *v35; // rcx
  __int64 v36; // r15
  char ProcessStartKey; // r14
  int v38; // esi
  int v39; // ebp
  int v40; // edi
  __int64 v41; // r8
  IN_ADDR *v42; // rax
  __int64 v43; // rdx
  KIRQL v44; // di
  __int16 v45; // r10
  int v46; // ecx
  KIRQL v47; // al
  __int64 v48; // r9
  ADDRESS_FAMILY *v49; // r8
  ADDRESS_FAMILY *v50; // r10
  UCHAR v51; // al
  int v52; // edx
  __int64 v53; // r8
  __int64 v54; // r10
  char v55; // r14
  IN_ADDR *v56; // rbp
  int v57; // esi
  int v58; // edi
  IN_ADDR *v59; // rax
  int v60; // ecx
  ADDRESS_FAMILY v61; // di
  char v62; // r12
  IN_ADDR *v63; // rax
  KSPIN_LOCK v64; // rbp
  __int64 v65; // r15
  int v66; // r14d
  int v67; // esi
  IN_ADDR *v68; // rax
  __int64 v69; // rdx
  __int64 v70; // [rsp+20h] [rbp-A8h]
  PEPROCESS Process; // [rsp+30h] [rbp-98h]
  __int64 v72; // [rsp+40h] [rbp-88h]
  __int64 v73; // [rsp+48h] [rbp-80h]
  KIRQL v74; // [rsp+70h] [rbp-58h]
  KIRQL v75; // [rsp+70h] [rbp-58h]
  ADDRESS_FAMILY v76; // [rsp+72h] [rbp-56h]
  unsigned __int128 v77; // [rsp+78h] [rbp-50h] BYREF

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
      v44 = KfRaiseIrql(2u);
      if ( (SpinLock[15] & 8) != 0 )
      {
        v45 = 23;
      }
      else
      {
        v45 = *(_WORD *)(SpinLock[3] + 24);
      }
      v48 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v45,
        (SpinLock[15] & 8) != 0,
        0,
        *(const IN_ADDR **)v48,
        *(SCOPE_ID *)(v48 + 8),
        *(_WORD *)(SpinLock[85] + 158));
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236821 & 4) != 0 )
      {
        v49 = (ADDRESS_FAMILY *)(SpinLock[85] + 184);
        v77 = (unsigned __int64)SpinLock;
        SOCKADDR_SIZE(*v49);
        v51 = SOCKADDR_SIZE(*v50);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_ESTATS_FAILED_V1,
          (const GUID *)&v77,
          v51,
          v54,
          v52,
          v53,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v44);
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
                && (v19 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL), *(_BYTE *)(v19 + 88)) )
              {
                LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
                updated = -1073741634;
                ++*((_QWORD *)TcpipGlobalCounters + 40 * v19 + 10);
                if ( unk_140236828 < 0 )
                {
                  v20 = KfRaiseIrql(2u);
                  v74 = v20;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
                  {
                    v77 = 0LL;
                    if ( unk_140236828 < 0 )
                    {
                      v30 = SpinLock[15] & 8;
                      if ( v30 )
                      {
                        v31 = 23;
                      }
                      else
                      {
                        v31 = *(_WORD *)(SpinLock[3] + 24);
                      }
                      v76 = v31;
                      v32 = v30 != 0;
                      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[106]);
                      v34 = InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(SpinLock[3] + 24),
                              v30 != 0,
                              1,
                              *(const IN_ADDR **)(SpinLock[4] + 16),
                              *(SCOPE_ID *)(SpinLock[4] + 8),
                              *((_WORD *)SpinLock + 59));
                      v35 = (_KPROCESS *)SpinLock[106];
                      v36 = (__int64)v34;
                      v77 = (unsigned __int64)SpinLock;
                      ProcessStartKey = PsGetProcessStartKey(v35);
                      v38 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)SpinLock[4] + 8LL) + 8LL);
                      v39 = SOCKADDR_SIZE(v31);
                      v40 = SOCKADDR_SIZE(v76);
                      v42 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[3], v32, v41, *((_WORD *)SpinLock + 58));
                      McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v43,
                        (const GUID *)&v77,
                        0,
                        (char)SpinLock,
                        v40,
                        (__int64)v42,
                        v39,
                        v36,
                        v73,
                        ProcessId,
                        v38,
                        ProcessStartKey);
                      v20 = v74;
                      v6 = 23;
                      updated = -1073741634;
                    }
                  }
                  KeLowerIrql(v20);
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
    v21 = KfRaiseIrql(2u);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v77 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v22 = SpinLock[15] & 8;
        if ( v22 )
        {
          v23 = 23;
        }
        else
        {
          v23 = *(_WORD *)(SpinLock[3] + 24);
        }
        v24 = v22 != 0;
        v25 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v22 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v77 = (unsigned __int64)SpinLock;
        v26 = SOCKADDR_SIZE(v23);
        v27 = SOCKADDR_SIZE(v23);
        v28 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v24,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        LODWORD(v73) = 0;
        LODWORD(v72) = 0;
        LODWORD(Process) = v26;
        LODWORD(v70) = v27;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_REQUEST_CONNECT_EVENT,
          (const GUID *)&v77,
          SpinLock,
          v70,
          v28,
          Process,
          v25,
          v72);
      }
    }
    KeLowerIrql(v21);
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
                v73,
                (__int64)SpinLock + 756,
                SpinLock[139]);
    if ( updated < 0 && (unk_140236821 & 8) != 0 )
    {
      v29 = KfRaiseIrql(2u);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v77 = 0LL;
        if ( (unk_140236821 & 8) != 0 )
        {
          v46 = SpinLock[15] & 8;
          if ( !v46 )
          {
            v6 = *(_WORD *)(SpinLock[3] + 24);
          }
          v55 = v46 != 0;
          v56 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v46 != 0,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v77 = (unsigned __int64)SpinLock;
          v57 = SOCKADDR_SIZE(v6);
          v58 = SOCKADDR_SIZE(v6);
          v59 = InetFormatLocalSockAddrAtDispatchLevel(
                  SpinLock[3],
                  v55,
                  *(_QWORD *)SpinLock[4],
                  *((_WORD *)SpinLock + 58));
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_INSPECT_V1,
            (const GUID *)&v77,
            v58,
            (__int64)v59,
            v57,
            (__int64)v56,
            updated,
            0,
            0,
            (char)SpinLock,
            0);
        }
      }
      KeLowerIrql(v29);
    }
    if ( SpinLock[139] && (unk_14023682A & 0x40) != 0 )
    {
      v47 = KfRaiseIrql(2u);
      v75 = v47;
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v77 = 0LL;
        if ( (unk_14023682A & 0x40) != 0 )
        {
          v60 = SpinLock[15] & 8;
          if ( v60 )
          {
            v61 = 23;
          }
          else
          {
            v61 = *(_WORD *)(SpinLock[3] + 24);
          }
          v62 = v60 != 0;
          v63 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(SpinLock[3] + 24),
                  v60 != 0,
                  1,
                  *(const IN_ADDR **)(SpinLock[4] + 16),
                  *(SCOPE_ID *)(SpinLock[4] + 8),
                  *((_WORD *)SpinLock + 59));
          v64 = SpinLock[139];
          v65 = (__int64)v63;
          v77 = (unsigned __int64)SpinLock;
          v66 = SOCKADDR_SIZE(v61);
          v67 = SOCKADDR_SIZE(v61);
          v68 = InetFormatLocalSockAddrAtDispatchLevel(
                  SpinLock[3],
                  v62,
                  *(_QWORD *)SpinLock[4],
                  *((_WORD *)SpinLock + 58));
          McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v69,
            (const GUID *)&v77,
            v67,
            (__int64)v68,
            v66,
            v65,
            (char)SpinLock,
            v64,
            (const wchar_t *)(v64 + 104),
            updated);
          v47 = v75;
        }
      }
      KeLowerIrql(v47);
    }
    TcpDereferenceTcb((__int64)SpinLock, v18);
  }
  if ( updated != 259 )
  {
    TcpCreateAndConnectTcbInspectConnectComplete(SpinLock, updated);
  }
}
