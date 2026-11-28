/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0072598 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011C5C8 (InetTraceFailData.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011C67C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011E05C (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0120410 (TcpTcbInheritPortFromEndpoint.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  ADDRESS_FAMILY v3; // r15
  __int64 v4; // r11
  __int16 v5; // dx
  __int16 v6; // r8
  __int64 v7; // rax
  int v8; // eax
  __int16 *v9; // r12
  __int64 v10; // r9
  int v11; // r10d
  char v12; // al
  int OwnerThread_high; // eax
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // dx
  unsigned int v16; // r14d
  KIRQL v17; // al
  int v18; // ecx
  ADDRESS_FAMILY v19; // bx
  int v20; // eax
  int v21; // ecx
  bool v22; // r13
  char *v23; // rdi
  UCHAR v24; // al
  int v25; // edx
  int v26; // ebx
  UCHAR v27; // al
  __int64 v28; // rdx
  int v29; // ecx
  unsigned __int8 v30; // r8
  __int16 v31; // dx
  __int64 v32; // rax
  __int64 v33; // rdx
  char v35; // [rsp+20h] [rbp-60h]
  KIRQL v36; // [rsp+60h] [rbp-20h]
  __int64 v37; // [rsp+68h] [rbp-18h] BYREF
  __int64 v38; // [rsp+70h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 472);
  v3 = 23;
  v4 = *(_QWORD *)(v2 + 184);
  v5 = *(_WORD *)(v2 + 130);
  v6 = *(_WORD *)(v2 + 158);
  if ( !v4 )
    v4 = *(_QWORD *)(v2 + 208);
  if ( *(_QWORD *)(v2 + 72) )
  {
    *(_WORD *)(a1 + 112) = v5;
    *(_WORD *)(a1 + 114) = v6;
    v30 = InetTryToAcquireWeakReferencePort(v2, v5);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x8000) != 0 )
    {
      v31 = *(_WORD *)(a1 + 112);
      v38 = 0LL;
      v32 = *(_QWORD *)(a1 + 472);
      v37 = a1;
      Template_phqp(
        v30,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v37,
        a1,
        __ROR2__(v31, 8),
        v30,
        *(_QWORD *)(v32 + 72));
    }
    return 0;
  }
  else
  {
    v7 = *(_QWORD *)(v2 + 64);
    if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v2 + 64) + 12LL) & 2) != 0 )
        v16 = TcpAcquireAndInspectWildcardPort(a1);
      else
        v16 = 0;
      if ( v16 != 259 )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL);
        if ( (*(_DWORD *)(v33 + 12) & 2) != 0 )
          TcpFinishDeferredPortSelection(v16, v33);
        else
          TcpTcbInheritPortFromEndpoint(a1);
      }
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 116);
      v9 = (__int16 *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v5;
      *(_WORD *)(a1 + 114) = v6;
      if ( (v8 & 0x20) != 0 )
        v10 = 0LL;
      else
        v10 = **(_QWORD **)(a1 + 24);
      v11 = 0;
      v12 = *(_BYTE *)(a1 + 570);
      if ( *(char *)(a1 + 569) < 0 )
        v11 = 2;
      if ( (v12 & 0x40) != 0 )
        v11 |= 4u;
      if ( (v12 & 1) != 0 )
        v11 |= 0x20u;
      if ( v5 )
      {
        OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
        v14 = __ROR2__(OwnerThread_high, 8);
        v15 = __ROR2__(v5, 8);
        if ( v14 )
        {
          if ( v15 >= v14 && v15 <= (unsigned __int16)(v14 + HIWORD(OwnerThread_high) - 1) )
          {
            v16 = -1073741790;
            goto LABEL_20;
          }
        }
      }
      if ( v4 )
        v20 = InetAcquirePortFromReservation(
                TcpPortPool,
                v4,
                v11,
                *(_QWORD *)(a1 + 600),
                *(_QWORD *)(v2 + 88),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 586),
                *(_QWORD *)(v2 + 224),
                v10,
                a1 + 592,
                3u);
      else
        v20 = InetAcquirePort(
                TcpPortPool,
                v11,
                *(_QWORD *)(a1 + 632),
                *(_QWORD *)(a1 + 600),
                *(_QWORD *)(v2 + 88),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 586),
                *(_QWORD *)(v2 + 224),
                v10,
                a1 + 592,
                3u,
                0);
      v16 = v20;
      if ( v20 < 0 )
      {
LABEL_20:
        InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v14, v16);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v17 = KfRaiseIrql(2u);
          v36 = v17;
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v18 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
            if ( v18 )
              v19 = 23;
            else
              v19 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v22 = v18 != 0;
            if ( !v18 )
              v3 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v23 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                    ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                    1,
                    *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v37 = a1;
            v38 = 0LL;
            v24 = SOCKADDR_SIZE(v19);
            LOBYTE(v25) = v22;
            v26 = v24;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v25, **(_QWORD **)(a1 + 24), *v9);
            v27 = SOCKADDR_SIZE(v3);
            Template_qbqbqqqp(
              v29,
              (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
              (unsigned int)&v37,
              v27,
              v28,
              v26,
              (__int64)v23,
              v16,
              0,
              0,
              a1);
            v17 = v36;
          }
          KeLowerIrql(v17);
        }
        return v16;
      }
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (dword_1C01C6D34 & 0x8000) != 0 )
      {
        v38 = 0LL;
        v35 = __ROR2__(*v9, 8);
        v37 = a1;
        Template_phqp(v21, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)&v37, a1, v35, 0, 0);
      }
      *(_DWORD *)(a1 + 116) |= 2u;
    }
  }
  return v16;
}
