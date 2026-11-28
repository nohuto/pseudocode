/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C00B1220
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v6; // dl
  int v7; // r10d
  int v8; // eax
  char v9; // dl
  int v10; // r10d
  ADDRESS_FAMILY v11; // r15
  int v12; // ecx
  ADDRESS_FAMILY v13; // bx
  bool v14; // r12
  int v15; // edx
  __int64 v16; // rdi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  int v21; // ecx
  __int64 v22; // r8
  int TimerTcb; // eax
  int v24; // eax
  _QWORD v25[2]; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 580) & 0x200) == 0 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x1000) != 0 )
    {
      v11 = 23;
      v12 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v12 )
        v13 = 23;
      else
        v13 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v14 = v12 != 0;
      if ( !v12 )
        v11 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v15 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v15) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v16 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v15,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v25[0] = a1;
      v25[1] = 0LL;
      v17 = SOCKADDR_SIZE(v13);
      LOBYTE(v18) = v14;
      v19 = v17;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v18,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v20 = SOCKADDR_SIZE(v11);
      Template_pqbqbqq(
        v21,
        (unsigned int)&TCP_INITIATE_SYNRST_VALIDATION,
        (unsigned int)v25,
        a1,
        v20,
        v22,
        v19,
        v16,
        0,
        0);
    }
    *(_DWORD *)(a1 + 580) |= 0x200u;
    v6 = -127;
    v7 = 3000;
    if ( !*(_DWORD *)(a1 + 736) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL), TimerTcb > v7) )
      TcpStartTimerTcbAndTraceInternal(a1, v6, (unsigned int)v7, a3, a2, 8);
    v8 = *(_DWORD *)(a1 + 580);
    if ( (v8 & 0x400) == 0 )
    {
      v9 = 4;
      *(_DWORD *)(a1 + 580) = v8 | 0x400;
      v10 = 300000;
      if ( !*(_DWORD *)(a1 + 748) || (v24 = TcpQueryTimerTcb(a1, 4LL), v24 > v10) )
        TcpStartTimerTcbAndTraceInternal(a1, v9, (unsigned int)v10, a3, a2, v9);
    }
    *(_DWORD *)(a1 + 116) |= 0x8000u;
    TcpTcbDelay(a1, a2);
  }
}
