/*
 * XREFs of TcpDisconnectTcbInspectComplete
 * Callers:
 *     InetInspectDisconnectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpDereferenceTcb
 */

PVOID __fastcall TcpDisconnectTcbInspectComplete(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 *v5; // r12
  int v6; // ebx
  ADDRESS_FAMILY v7; // di
  __int16 v8; // ax
  char ProcessId; // r14
  IN_ADDR *v10; // rsi
  int v11; // edi
  UCHAR v12; // al
  char v13; // dl
  int v14; // ebx
  IN_ADDR *v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v20; // [rsp+48h] [rbp-90h]
  int v21; // [rsp+58h] [rbp-80h]
  KIRQL NewIrql; // [rsp+70h] [rbp-68h]
  ADDRESS_FAMILY v24; // [rsp+78h] [rbp-60h]
  unsigned __int128 v25; // [rsp+80h] [rbp-58h] BYREF

  NewIrql = KfRaiseIrql(2u);
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
    && (v25 = 0LL, (unk_140236821 & 0x20) != 0) )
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
    v24 = v8;
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 848));
    v10 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v5 + 24),
            v6 != 0,
            1,
            *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
            *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
            *(_WORD *)(a1 + 118));
    v25 = (unsigned __int64)a1;
    v11 = SOCKADDR_SIZE(v7);
    v12 = SOCKADDR_SIZE(v24);
    v13 = v6 != 0;
    v14 = v12;
    v15 = InetFormatLocalSockAddrAtDispatchLevel(*v5, v13, **(_QWORD **)(a1 + 32), *(_WORD *)(a1 + 116));
    v16 = a3;
    McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v17,
      (const GUID *)&v25,
      v14,
      (__int64)v15,
      v11,
      (__int64)v10,
      a3,
      ProcessId,
      v20,
      a1,
      v21,
      1);
  }
  else
  {
    v16 = a3;
  }
  KeLowerIrql(NewIrql);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))a2)(*(_QWORD *)(a2 + 8), v16, *(_QWORD *)(a2 + 56));
  return TcpDereferenceTcb(a1, v18);
}
