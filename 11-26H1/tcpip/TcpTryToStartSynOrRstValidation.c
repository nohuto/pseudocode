/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1401698D8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140043BB0 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x140102C10 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v6; // r15
  int v7; // ecx
  ADDRESS_FAMILY v8; // di
  ADDRESS_FAMILY v9; // bx
  char v10; // bp
  char *v11; // rsi
  int v12; // edi
  int v13; // ebx
  char *v14; // rax
  __int64 v15; // rdx
  int v16; // r10d
  int TimerTcb; // eax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-88h]
  unsigned __int128 v23; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 808) & 0x20) == 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v23 = 0LL;
      if ( (byte_140236826 & 2) != 0 )
      {
        v6 = (__int64 *)(a1 + 24);
        v7 = *(_DWORD *)(a1 + 120) & 8;
        if ( v7 )
        {
          v9 = 23;
          v8 = 23;
        }
        else
        {
          v8 = *(_WORD *)(*v6 + 24);
          v9 = v8;
        }
        v10 = v7 != 0;
        v11 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*v6 + 24),
                v7 != 0,
                1,
                *(_BYTE **)(*(_QWORD *)(a1 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
                *(_WORD *)(a1 + 118));
        v23 = (unsigned __int64)a1;
        v12 = SOCKADDR_SIZE(v8);
        v13 = SOCKADDR_SIZE(v9);
        v14 = InetFormatLocalSockAddrAtDispatchLevel(*v6, v10, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
        LODWORD(v22) = v13;
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INITIATE_SYNRST_VALIDATION,
          (const GUID *)&v23,
          a1,
          v22,
          v14,
          v12,
          v11,
          0,
          0);
      }
    }
    *(_DWORD *)(a1 + 808) |= 0x20u;
    v15 = 129LL;
    v16 = 1000;
    if ( !*(_DWORD *)(a1 + 1184) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v16) )
      TcpStartTimerTcbInternal(a1, v15, (unsigned int)v16, a3, a2, 9);
    v18 = *(_DWORD *)(a1 + 808);
    if ( (v18 & 0x40) == 0 )
    {
      v19 = 4LL;
      *(_DWORD *)(a1 + 808) = v18 | 0x40;
      v20 = 300000;
      if ( !*(_DWORD *)(a1 + 1196) || (v21 = TcpQueryTimerTcb(a1, 4, a3), v21 > v20) )
        TcpStartTimerTcbInternal(a1, v19, (unsigned int)v20, a3, a2, v19);
    }
    *(_DWORD *)(a1 + 120) |= 0x1000u;
    TcpTcbDelay(a1, a2);
  }
}
