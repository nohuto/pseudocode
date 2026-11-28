/*
 * XREFs of TcpDisconnectTcbInspectComplete @ 0x140124374
 * Callers:
 *     InetInspectDisconnectComplete @ 0x140124350 (InetInspectDisconnectComplete.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer @ 0x14011A870 (McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

PVOID __fastcall TcpDisconnectTcbInspectComplete(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 *v5; // r12
  int v6; // ebx
  ADDRESS_FAMILY v7; // di
  __int16 v8; // ax
  char ProcessId; // r14
  char *v10; // rsi
  int v11; // edi
  UCHAR v12; // al
  char v13; // dl
  int v14; // ebx
  char *v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // rdx
  __int64 v19; // [rsp+48h] [rbp-90h]
  __int64 v20; // [rsp+58h] [rbp-80h]
  KIRQL NewIrql; // [rsp+70h] [rbp-68h]
  ADDRESS_FAMILY v23; // [rsp+78h] [rbp-60h]
  unsigned __int128 v24; // [rsp+80h] [rbp-58h] BYREF

  NewIrql = KfRaiseIrql(2u);
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
    && (v24 = 0LL, (byte_140236821 & 0x20) != 0) )
  {
    v5 = (__int64 *)(a1 + 24);
    v6 = *(_DWORD *)(a1 + 120) & 8;
    if ( v6 )
    {
      v8 = 23;
      v7 = 23;
    }
    else
    {
      v7 = *(_WORD *)(*v5 + 24);
      v8 = v7;
    }
    v23 = v8;
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
    v10 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v5 + 24),
            v6 != 0,
            1,
            *(_BYTE **)(*(_QWORD *)(a1 + 32) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
            *(_WORD *)(a1 + 118));
    v24 = (unsigned __int64)a1;
    v11 = SOCKADDR_SIZE(v7);
    v12 = SOCKADDR_SIZE(v23);
    v13 = v6 != 0;
    v14 = v12;
    v15 = InetFormatLocalSockAddrAtDispatchLevel(*v5, v13, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
    v16 = a3;
    McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v17,
      (const GUID *)&v24,
      v14,
      (__int64)v15,
      v11,
      (__int64)v10,
      a3,
      ProcessId,
      v19,
      a1,
      v20,
      1);
  }
  else
  {
    v16 = a3;
  }
  KeLowerIrql(NewIrql);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), v16, *(_QWORD *)(a2 + 56));
  return TcpDereferenceTcb(a1);
}
