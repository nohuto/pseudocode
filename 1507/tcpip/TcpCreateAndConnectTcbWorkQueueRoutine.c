/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     QimInspectCreateEndpoint @ 0x1C00216BC (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     AleInspectConnectRequest @ 0x1C006ECB0 (AleInspectConnectRequest.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011F190 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int Endpoint; // edi
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 *v16; // r14
  __int16 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rdx
  char v26; // al
  __int128 *v27; // rcx
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int16 v33; // cx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  unsigned int ThreadObjectCompartmentId; // eax
  char v38; // di
  __int64 v39; // r10
  ADDRESS_FAMILY *v40; // r10
  UCHAR v41; // al
  int v42; // edx
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  KIRQL v49; // al
  __int64 v50; // rdx
  KIRQL v51; // r14
  __int64 v52; // rcx
  unsigned int v53; // edx
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  ADDRESS_FAMILY *v59; // rsi
  __int64 v60; // r8
  UCHAR v61; // al
  int v62; // edx
  int v63; // ecx
  __int64 v64; // r8
  char v65; // r10
  __int64 v66; // r8
  __int64 v67; // rax
  int v68; // eax
  __int16 v69; // cx
  __int64 v70; // rax
  __int64 v71; // r8
  __int128 v72; // xmm0
  __int128 v73; // xmm0
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v79[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v80[3]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v81[12]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v82[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v83[2]; // [rsp+118h] [rbp+10h] BYREF

  do
  {
    v2 = (__int64)(a1 - 60);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 608);
    *(_QWORD *)(v2 + 480) = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD **)(v2 + 472);
    v5 = v4[8];
    if ( v5 || v4[9] )
    {
      v6 = v4[9];
      if ( v6 )
      {
        v4[29] = *(_QWORD *)(v6 + 40);
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 72LL) + 88LL);
        v46 = *(_QWORD *)(v2 + 472);
        v47 = *(_QWORD *)(v46 + 224);
        if ( v47 )
        {
          v48 = *(_QWORD *)(v46 + 232);
          v79[1] = v47;
          v79[0] = *(_QWORD *)(v48 + 40);
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v48 + 48) + 248LL))(v79);
        }
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = 0LL;
        goto LABEL_9;
      }
      v4[29] = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 80LL);
      v7 = *(_QWORD *)(v2 + 472);
      v8 = *(_QWORD *)(v7 + 224);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v7 + 232);
        v80[1] = v8;
        v80[0] = *(_QWORD *)(v9 + 40);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 248LL))(v80);
      }
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 224LL);
    }
    else
    {
      v36 = v4[11];
      if ( v36 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v36);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 600));
      v38 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 472) + 232LL),
                                                     ThreadObjectCompartmentId);
      v39 = *(_QWORD *)(v2 + 472);
      if ( *(_QWORD *)(v39 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v83[0] = v2;
          v83[1] = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(v39 + 156));
          v41 = SOCKADDR_SIZE(*v40);
          Template_qbqbqqqp(
            v43,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)v83,
            v41,
            v45,
            v42,
            v44,
            0,
            0,
            v38,
            v2);
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 472) + 208LL) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_26;
LABEL_9:
    v11 = *(_QWORD *)(v2 + 472);
    v12 = *(_QWORD *)(v11 + 72);
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 80);
      goto LABEL_14;
    }
    v13 = *(_QWORD *)(v11 + 64);
    if ( v13 && *(_BYTE *)(v11 + 80) != 1 )
    {
      v16 = (__int64 *)(v2 + 632);
      *(_QWORD *)(v2 + 632) = *(_QWORD *)(v13 + 72);
      *(_QWORD *)(*(_QWORD *)(v11 + 64) + 72LL) = 0LL;
LABEL_18:
      v18 = *(_QWORD *)(v2 + 472);
      v19 = *(_QWORD *)(v18 + 72);
      if ( !v19 )
      {
        v20 = *(_QWORD *)(v18 + 64);
        if ( v20 && (*(_DWORD *)(v20 + 12) & 1) != 0 )
        {
          v21 = *(_QWORD *)(v18 + 64);
          v22 = *(_QWORD *)(v21 + 88);
          if ( v22 )
          {
            INETADDR_SETSOCKADDR(
              *(unsigned __int16 *)(v21 + 104),
              v18 + 128,
              **(_QWORD **)(v22 + 16),
              *(_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL),
              *(_WORD *)(v21 + 106));
          }
          else
          {
            *(_WORD *)(v18 + 128) = *(_WORD *)(v21 + 104);
            *(_WORD *)(*(_QWORD *)(v2 + 472) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 64LL) + 106LL);
          }
          v23 = *(_QWORD *)(v2 + 472);
          v24 = *(_DWORD *)(*(_QWORD *)(v23 + 64) + 12LL);
LABEL_24:
          if ( (v24 & 8) != 0 )
          {
            v67 = v23 + 164;
            if ( *(_WORD *)(v23 + 156) != 23 )
              v67 = v23 + 160;
            v68 = *(_DWORD *)(v67 + 12);
            v69 = *(_WORD *)(v23 + 158);
            *(_WORD *)(v23 + 156) = 2;
            *(_WORD *)(v23 + 158) = v69;
            *(_DWORD *)(v23 + 160) = v68;
            *(_QWORD *)(v23 + 164) = 0LL;
          }
        }
        Endpoint = AleInspectConnectRequest(
                     *v16,
                     0,
                     0,
                     (unsigned int)TcpCreateAndConnectTcbInspectConnectRequestComplete,
                     v2,
                     6,
                     0LL,
                     *(_QWORD *)(v2 + 472) + 128LL,
                     *(_QWORD *)(v2 + 472) + 156LL,
                     *(_QWORD *)(v2 + 472) + 184LL,
                     *(_QWORD *)(v2 + 472) + 192LL,
                     0LL);
        goto LABEL_26;
      }
      v66 = *(_QWORD *)(v19 + 96);
      if ( v66 )
      {
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(v19 + 112),
          v18 + 128,
          **(_QWORD **)(v66 + 16),
          *(_DWORD *)(*(_QWORD *)(v66 + 16) + 8LL),
          *(_WORD *)(v19 + 114));
      }
      else
      {
        *(_WORD *)(v18 + 128) = *(_WORD *)(v19 + 112);
        *(_WORD *)(*(_QWORD *)(v2 + 472) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 472) + 72LL) + 114LL);
      }
      v23 = *(_QWORD *)(v2 + 472);
      v24 = *(_DWORD *)(*(_QWORD *)(v23 + 72) + 28LL);
      goto LABEL_24;
    }
    v14 = *(_QWORD *)(v11 + 64);
    if ( v14 )
      v15 = *(_QWORD *)(v14 + 72);
    else
      v15 = 0LL;
LABEL_14:
    v16 = (__int64 *)(v2 + 632);
    v17 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 v15,
                 v17,
                 1,
                 6,
                 *(_QWORD *)(v2 + 600),
                 *(_QWORD *)(v11 + 88),
                 0LL,
                 0LL,
                 (PSLIST_ENTRY *)(v2 + 632));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(v15, *v16, v17, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v16);
        WfpAleEndpointTeardownHandler(*v16);
        *v16 = 0LL;
      }
    }
    if ( Endpoint >= 0 )
      goto LABEL_18;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v49 = KfRaiseIrql(2u);
      v50 = *(_QWORD *)(v2 + 472);
      v51 = v49;
      v52 = *(_QWORD *)(v50 + 72);
      if ( v52 )
      {
        v53 = *(unsigned __int8 *)(v52 + 28);
        v54 = *(unsigned __int16 *)(v52 + 114);
        v55 = *(_QWORD *)(v52 + 96);
        v56 = *(_QWORD *)(v52 + 40);
        goto LABEL_79;
      }
      v57 = *(_QWORD *)(v50 + 64);
      if ( v57 && (v58 = *(_DWORD *)(v57 + 12), (v58 & 1) != 0) )
      {
        v54 = *(unsigned __int16 *)(v57 + 106);
        v55 = *(_QWORD *)(v57 + 88);
        v56 = *(_QWORD *)(v57 + 24);
        v53 = (unsigned __int8)v58;
LABEL_79:
        v59 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v56, (v53 >> 3) & 1, v55, v54);
      }
      else
      {
        v59 = (ADDRESS_FAMILY *)(v50 + 128);
      }
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v2 + 600));
        v60 = *(_QWORD *)(v2 + 472);
        v82[0] = v2;
        v82[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(v60 + 156));
        v61 = SOCKADDR_SIZE(*v59);
        Template_qbqbqqqp(
          v63,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
          (unsigned int)v82,
          v61,
          (__int64)v59,
          v62,
          v64,
          Endpoint,
          v65,
          0,
          v2);
      }
      KeLowerIrql(v51);
    }
LABEL_26:
    if ( Endpoint != 259 )
    {
      v25 = *(_QWORD *)(v2 + 472);
      v78[0] = 0LL;
      v26 = *(_BYTE *)(v25 + 192);
      v27 = (__int128 *)(v25 + 128);
      v28 = *(_QWORD *)(v25 + 184);
      if ( v26 )
        *(_DWORD *)(v2 + 580) |= 0x80000000;
      *(_WORD *)(v2 + 122) |= 1u;
      _InterlockedAdd((volatile signed __int32 *)(v2 + 104), 1u);
      if ( Endpoint < 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 216LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v2 + 472) + 200LL) = 0LL;
        v70 = *(_QWORD *)(v2 + 472);
        *(_QWORD *)(v2 + 24) = 0LL;
        *(_WORD *)(v70 + 194) = 0;
        *(_BYTE *)(*(_QWORD *)(v2 + 472) + 240LL) = 0;
      }
      else
      {
        if ( v26 )
        {
          v71 = *(_QWORD *)(v2 + 472) + 128LL;
          if ( v27 != (__int128 *)v71 )
          {
            v72 = *v27;
            if ( *(_WORD *)v27 == 2 )
            {
              *(_OWORD *)v71 = v72;
            }
            else
            {
              *(_OWORD *)v71 = v72;
              *(_QWORD *)(v71 + 16) = *(_QWORD *)(v25 + 144);
              *(_DWORD *)(v71 + 24) = *(_DWORD *)(v25 + 152);
            }
            v73 = *(_OWORD *)(v25 + 156);
            if ( *(_WORD *)(v25 + 156) == 2 )
            {
              *(_OWORD *)(*(_QWORD *)(v2 + 472) + 156LL) = v73;
            }
            else
            {
              v74 = *(_QWORD *)(v2 + 472);
              *(_OWORD *)(v74 + 156) = v73;
              *(_QWORD *)(v74 + 172) = *(_QWORD *)(v25 + 172);
              *(_DWORD *)(v74 + 180) = *(_DWORD *)(v25 + 180);
            }
            *(_BYTE *)(*(_QWORD *)(v2 + 472) + 192LL) = 1;
            *(_QWORD *)(*(_QWORD *)(v2 + 472) + 184LL) = v28;
          }
          v29 = TcpResolveModifiedConnectRequestToPathAndAf(v2, (__int64)v78);
        }
        else
        {
          v29 = TcpResolveConnectRequestToPathAndAf(v2, (__int64)v78);
        }
        Endpoint = v29;
      }
      if ( Endpoint != 259 )
      {
        *(_QWORD *)(v2 + 24) = v78[0];
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v2 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v2 + 480);
          }
          else
          {
            *(_QWORD *)(v2 + 480) = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v2 + 480);
          }
        }
        *(_WORD *)(v2 + 122) &= ~1u;
        if ( *(_BYTE *)(v2 + 469) )
          Endpoint = -1073741536;
        if ( Endpoint < 0 )
          goto LABEL_49;
        if ( InetWorkstationSku )
        {
          memset(v81, 0, 0x58uLL);
          v81[0] = *(_QWORD *)(v2 + 24);
          v30 = *(_QWORD *)(v2 + 16);
          v81[9] = 0x100000001LL;
          LODWORD(v81[2]) = 32;
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v30 + 48) + 96LL))(v81);
          if ( SLODWORD(v81[10]) >= 0 )
          {
            *(_WORD *)(v2 + 578) |= 0x40u;
            *(_WORD *)(v2 + 552) |= 0x40u;
            if ( (int)TcpUpdateTcbEstats(v2) >= 0 )
              _InterlockedAdd(*(volatile signed __int32 **)(*(_QWORD *)(v2 + 664) + 48LL), 1u);
          }
        }
        v31 = *(_QWORD *)(v2 + 472);
        v32 = *(_QWORD *)(v2 + 16);
        *(_WORD *)(v2 + 586) = *(_WORD *)(v31 + 194);
        *(_DWORD *)(v2 + 116) ^= (*(_DWORD *)(v2 + 116) ^ (32 * *(unsigned __int8 *)(v31 + 240))) & 0x20;
        if ( *(_QWORD *)(v31 + 200) == v32 )
        {
          *(_DWORD *)(v2 + 116) &= ~0x10u;
        }
        else
        {
          InetDereferenceAf(v32);
          v75 = *(_QWORD *)(v2 + 472);
          v76 = *(_QWORD *)(v75 + 200);
          if ( *(_QWORD *)(v75 + 216) == v76 )
            CarAcquireCacheAwareReference(*(_QWORD *)(v76 + 16), 1LL);
          v31 = *(_QWORD *)(v2 + 472);
          v77 = *(_QWORD *)(v31 + 200);
          *(_DWORD *)(v2 + 116) |= 0x10u;
          *(_QWORD *)(v2 + 16) = v77;
        }
        v33 = 556;
        if ( *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL) == 23 )
          v33 = 1240;
        v34 = (unsigned __int16)(v33 - 20);
        *(_WORD *)(v2 + 166) = v34;
        *(_DWORD *)(v2 + 168) = v34;
        v35 = *(_BYTE *)(v31 + 192) ? TcpResolveModifiedConnectRequestToPorts(v2) : TcpResolveConnectRequestToPorts(v2);
        if ( v35 != 259 )
LABEL_49:
          TcpContinueCreateAndConnectEx((PKSPIN_LOCK)v2);
      }
    }
  }
  while ( a1 );
}
