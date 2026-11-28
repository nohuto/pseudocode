/*
 * XREFs of TcpRetransmitTimeout @ 0x1C003FCF0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     InetTraceBasicData @ 0x1C006C780 (InetTraceBasicData.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C009D184 (TcpExitBHModeDuetoTimeout.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCanRetransmitTcbSend @ 0x1C011A750 (TcpCanRetransmitTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011AD88 (TcpProbeTcbSend.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C012BB68 (TcpNotifyRetransmitTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(__int64 a1, __int64 a2)
{
  __int16 v2; // ax
  unsigned int v4; // eax
  unsigned __int8 v5; // al
  bool v6; // cf
  int v7; // eax
  _QWORD *v8; // rax
  void (__fastcall *v9)(_QWORD, __int64 *, __int64, _QWORD); // r15
  unsigned int v10; // ebx
  __int16 v11; // r12
  __int16 v12; // r13
  char *v13; // rdi
  char *v14; // r14
  struct _KPROCESS *v15; // rcx
  __int64 v17; // rax
  ADDRESS_FAMILY v18; // r14
  int v19; // ecx
  ADDRESS_FAMILY v20; // bx
  bool v21; // r15
  __int64 v22; // rdi
  UCHAR v23; // al
  __int64 v24; // rdx
  int v25; // ebx
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ecx
  ADDRESS_FAMILY v29; // r14
  int v30; // ecx
  ADDRESS_FAMILY v31; // bx
  bool v32; // r15
  __int64 v33; // rdi
  UCHAR v34; // al
  __int64 v35; // rdx
  int v36; // ebx
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // ecx
  ADDRESS_FAMILY v40; // r14
  int v41; // ecx
  ADDRESS_FAMILY v42; // bx
  bool v43; // r15
  __int64 v44; // rdi
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ebx
  UCHAR v48; // al
  __int64 v49; // rdx
  int v50; // ecx
  __int64 *v51; // rdx
  int v52; // ecx
  __int64 v53; // r8
  signed __int64 v54; // r14
  _DWORD *v55; // rdx
  __int64 v56; // rcx
  signed __int64 v57; // rdi
  _DWORD v58[6]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v59[16]; // [rsp+80h] [rbp-11h] BYREF
  __int16 v60; // [rsp+90h] [rbp-1h]
  __int16 v61; // [rsp+92h] [rbp+1h]
  int v62; // [rsp+94h] [rbp+3h]
  __int64 v63; // [rsp+98h] [rbp+7h]
  __int64 v64; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v65; // [rsp+A8h] [rbp+17h]
  __int16 v66; // [rsp+B0h] [rbp+1Fh]
  __int16 v67; // [rsp+B2h] [rbp+21h]
  int v68; // [rsp+B4h] [rbp+23h]
  __int64 v69; // [rsp+B8h] [rbp+27h]

  v2 = *(_WORD *)(a1 + 120);
  if ( (v2 & 0x20) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 528) || (unsigned __int8)TcpCanRetransmitTcbSend(a1, 0LL) )
    {
      TcpProbeTcbSend();
      return 1;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v18 = 23;
      v19 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v19 )
        v20 = 23;
      else
        v20 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v21 = v19 != 0;
      if ( !v19 )
        v18 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      LOBYTE(a2) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v22 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              a2,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v64 = a1;
      v65 = 0LL;
      v23 = SOCKADDR_SIZE(v20);
      LOBYTE(v24) = v21;
      v25 = v23;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v24,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v26 = SOCKADDR_SIZE(v18);
      Template_qbqbqqqp(
        v28,
        (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
        (unsigned int)&v64,
        v26,
        v27,
        v25,
        v22,
        0,
        0,
        0,
        a1);
    }
  }
  else if ( *(_DWORD *)(a1 + 108) == 6 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v29 = 23;
      v30 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v30 )
        v31 = 23;
      else
        v31 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v32 = v30 != 0;
      if ( !v30 )
        v29 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v33 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v64 = a1;
      v65 = 0LL;
      v34 = SOCKADDR_SIZE(v31);
      LOBYTE(v35) = v32;
      v36 = v34;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v35,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v37 = SOCKADDR_SIZE(v29);
      Template_qbqbqqqp(
        v39,
        (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
        (unsigned int)&v64,
        v37,
        v38,
        v36,
        v33,
        0,
        0,
        0,
        a1);
    }
  }
  else
  {
    a2 = 2LL;
    if ( (v2 & 0x800) != 0 && *(_BYTE *)(a1 + 173) > 2u )
    {
      TcpExitBHModeDuetoTimeout(a1);
      a2 = 2LL;
    }
    v4 = *(_DWORD *)(a1 + 548);
    if ( v4 )
    {
      if ( v4 == -1 )
        goto LABEL_9;
      v6 = *(_DWORD *)(a1 + 524) < v4;
    }
    else
    {
      if ( *(int *)(a1 + 108) < 4 )
        v5 = *(_BYTE *)(a1 + 565);
      else
        v5 = *(_BYTE *)(a1 + 564);
      v6 = *(_BYTE *)(a1 + 528) < v5;
    }
    if ( v6 )
    {
LABEL_9:
      v7 = *(_DWORD *)(a1 + 108);
      if ( v7 == 2 )
      {
        InetTraceBasicData(
          &TcpInetTransport,
          1552LL,
          *(_QWORD *)(a1 + 600),
          0LL,
          *(_WORD *)(a1 + 586),
          **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
          *(_WORD *)(a1 + 112),
          *(_WORD *)(a1 + 114));
      }
      else if ( v7 == 4 )
      {
        v8 = *(_QWORD **)(a1 + 24);
        v9 = (void (__fastcall *)(_QWORD, __int64 *, __int64, _QWORD))qword_1C01C6B20;
        v10 = 1550;
        v11 = *(_WORD *)(a1 + 114);
        v12 = *(_WORD *)(a1 + 112);
        v13 = (char *)v8[2];
        v14 = **(char ***)(*v8 + 16LL);
        v15 = *(struct _KPROCESS **)(a1 + 600);
        if ( qword_1C01C6B20 )
        {
          if ( *(_WORD *)(a1 + 586) == 2 )
          {
            if ( v15 )
              LODWORD(v64) = (unsigned int)PsGetProcessId(v15);
            else
              LODWORD(v64) = 0;
            v51 = &v64;
            HIDWORD(v65) = *(_DWORD *)v14;
            v52 = *(_DWORD *)v13;
            HIDWORD(v64) = 0;
            v69 = 0LL;
            v68 = 0;
            v53 = 32LL;
            LODWORD(v65) = v52;
            v67 = v12;
            v66 = v11;
          }
          else
          {
            if ( dword_1C01C67D0 == 6 )
              v10 = 1566;
            if ( v15 )
              v58[0] = (unsigned int)PsGetProcessId(v15);
            else
              v58[0] = 0;
            v58[1] = 0;
            v54 = v14 - v59;
            v55 = v59;
            v56 = 4LL;
            v57 = v13 - v59;
            do
            {
              *v55 = *(_DWORD *)((char *)v55 + v54);
              *(v55 - 4) = *(_DWORD *)((char *)v55 + v57);
              ++v55;
              --v56;
            }
            while ( v56 );
            v63 = 0LL;
            v51 = (__int64 *)v58;
            v62 = 0;
            v53 = 56LL;
            v61 = v12;
            v60 = v11;
          }
          v9(v10, v51, v53, 0LL);
        }
      }
      TcpRetransmitTcbSend(a1, a2);
      return 1;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v40 = 23;
      v41 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v41 )
        v42 = 23;
      else
        v42 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v43 = v41 != 0;
      if ( !v41 )
        v40 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v44 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v64 = a1;
      v65 = 0LL;
      v45 = SOCKADDR_SIZE(v42);
      LOBYTE(v46) = v43;
      v47 = v45;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v46,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v48 = SOCKADDR_SIZE(v40);
      Template_qbqbqqqp(
        v50,
        (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
        (unsigned int)&v64,
        v48,
        v49,
        v47,
        v44,
        0,
        0,
        0,
        a1);
    }
  }
  v17 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 116) |= 0x400u;
  if ( *(_BYTE *)(v17 + 197) || *(_QWORD *)(a1 + 32) && (*(_BYTE *)(a1 + 578) & 0x10) == 0 )
    TcpNotifyRetransmitTimeout(a1, a2);
  TcpAbortTcbDelivery(a1, 3221225653LL);
  return 0;
}
