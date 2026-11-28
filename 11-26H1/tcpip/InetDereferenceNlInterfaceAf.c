/*
 * XREFs of InetDereferenceNlInterfaceAf @ 0x1400039A4
 * Callers:
 *     OlmDereferenceAfInfo @ 0x140003948 (OlmDereferenceAfInfo.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x14011910C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x140124630 (TcpTcbProcessNotificationChannelSetup.c)
 *     UdpDereferenceOffloadAfInfo @ 0x140133EE8 (UdpDereferenceOffloadAfInfo.c)
 *     TcpUnlinkNcmContext @ 0x140135B60 (TcpUnlinkNcmContext.c)
 *     InetHandleSockOptSioWakeIf @ 0x140139F6C (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetDereferenceNlInterfaceAf(__int64 a1, void *a2)
{
  void *v3; // rdx
  __int64 (__fastcall *v4)(); // rax
  void *v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  void *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v9 = 0LL;
  v3 = *(void **)(a1 + 40);
  v6 = v3;
  v7 = 0LL;
  v8 = a2;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 208LL);
  if ( v4 != IpNlpDereferenceInterface )
    return ((__int64 (__fastcall *)(void **))v4)(&v6);
  IppDereferenceNlClient(v3);
  return IppDereferenceInterface(a2);
}
