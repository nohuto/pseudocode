/*
 * XREFs of InetInitializeSessionInformationAf
 * Callers:
 *     RawSetSockOptEndpoint
 *     TcpApplySynOptionsToTcb
 *     TcpSetSockOptTcb
 *     TcpTryToEnterBHMode
 *     UdpSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     IppInitializeSessionState
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(); // rax
  _BYTE *Pool2; // rax
  __int64 v7; // r8
  _BYTE *v8; // rbx
  __int64 result; // rax
  _BYTE *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v12; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 40);
  v12 = 0LL;
  v11 = v4;
  v5 = *(__int64 (__fastcall **)())(v2 + 240);
  if ( v5 == IpNlpInitializeSessionInfo )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
    v8 = Pool2;
    if ( Pool2 )
    {
      IppInitializeSessionState((__int64)Pool2);
      v8[44] ^= (v8[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v4 + 40) + 14LL))) & 4;
      result = 0LL;
      goto LABEL_4;
    }
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"session state (IPNG)");
    }
    result = 3221225626LL;
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64 *))v5)(&v11);
  }
  v8 = v12;
LABEL_4:
  v10 = 0LL;
  if ( (int)result >= 0 )
  {
    v10 = v8;
  }
  *a2 = v10;
  return result;
}
