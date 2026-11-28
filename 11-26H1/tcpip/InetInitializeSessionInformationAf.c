/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1400B79A0
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64 *); // rax
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 40);
  v12 = 0LL;
  v11 = v4;
  v5 = *(__int64 (__fastcall **)(__int64 *))(v2 + 240);
  if ( (char *)v5 == (char *)IpNlpInitializeSessionInfo )
  {
    Pool2 = ExAllocatePool2(64LL, 128LL, 1936937033LL);
    v8 = Pool2;
    if ( Pool2 )
    {
      IppInitializeSessionState(Pool2);
      *(_BYTE *)(v8 + 44) ^= (*(_BYTE *)(v8 + 44) ^ (2 * *(_BYTE *)(*(_QWORD *)(v4 + 40) + 14LL))) & 4;
      result = 0LL;
      goto LABEL_4;
    }
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"session state (IPNG)");
    result = 3221225626LL;
  }
  else
  {
    result = v5(&v11);
  }
  v8 = v12;
LABEL_4:
  v10 = 0LL;
  if ( (int)result >= 0 )
    v10 = v8;
  *a2 = v10;
  return result;
}
