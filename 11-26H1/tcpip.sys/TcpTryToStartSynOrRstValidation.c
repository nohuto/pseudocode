/*
 * XREFs of TcpTryToStartSynOrRstValidation
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbInternal
 *     TcpTcbDelay
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v6; // r15
  int v7; // ecx
  ADDRESS_FAMILY v8; // di
  ADDRESS_FAMILY v9; // bx
  char v10; // bp
  IN_ADDR *v11; // rsi
  int v12; // edi
  int v13; // ebx
  IN_ADDR *v14; // rax
  char v15; // dl
  int v16; // r10d
  int TimerTcb; // eax
  int v18; // eax
  int v19; // edx
  int v20; // r10d
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-88h]
  unsigned __int128 v23; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 808) & 0x20) == 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
    {
      v23 = 0LL;
      if ( (unk_140236826 & 2) != 0 )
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
                *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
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
    v15 = -127;
    v16 = 1000;
    if ( !*(_DWORD *)(a1 + 1184) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v16) )
    {
      TcpStartTimerTcbInternal(a1, v15, v16, a3, a2, 9);
    }
    v18 = *(_DWORD *)(a1 + 808);
    if ( (v18 & 0x40) == 0 )
    {
      v19 = 4;
      *(_DWORD *)(a1 + 808) = v18 | 0x40;
      v20 = 300000;
      if ( !*(_DWORD *)(a1 + 1196) || (v21 = TcpQueryTimerTcb(a1, 4, a3), v21 > v20) )
      {
        TcpStartTimerTcbInternal(a1, v19, v20, a3, a2, v19);
      }
    }
    *(_DWORD *)(a1 + 120) |= 0x1000u;
    TcpTcbDelay(a1, a2);
  }
}
