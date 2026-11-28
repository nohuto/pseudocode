/*
 * XREFs of IpNlpInitializeSessionInfo @ 0x1400B7A90
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     InetResolveSetSockOptSs @ 0x1400B7770 (InetResolveSetSockOptSs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 Pool2; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 result; // rax

  v1 = *a1;
  Pool2 = ExAllocatePool2(64LL, 128LL, 1936937033LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    IppInitializeSessionState(Pool2);
    *(_BYTE *)(v5 + 44) ^= (*(_BYTE *)(v5 + 44) ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL))) & 4;
    result = 0LL;
    a1[1] = v5;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"session state (IPNG)");
    return 3221225626LL;
  }
  return result;
}
