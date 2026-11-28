/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C00A52A4
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C003183C (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C005AF38 (TcpCheckAndDeplumbWakePattern.c)
 *     OlmCompleteDeactivation @ 0x1C009971C (OlmCompleteDeactivation.c)
 *     OlmWorkQueueRoutine @ 0x1C009A090 (OlmWorkQueueRoutine.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C009A4B8 (OlmSetConnectionOffloadParameters.c)
 *     OlmRssSetInterface @ 0x1C00A5270 (OlmRssSetInterface.c)
 *     TcpDeplumbWakePattern @ 0x1C011D820 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C011E970 (TcpPlumbWakePattern.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0132008 (UdpCheckAndDeplumbWakePattern.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall InetSetInterfacePropertyAf(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6, int a7)
{
  __int64 v7; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+30h] [rbp-30h]
  int v12; // [rsp+34h] [rbp-2Ch]
  _QWORD v13[5]; // [rsp+38h] [rbp-28h] BYREF

  memset(v13, 0, sizeof(v13));
  v12 = 0;
  v9[1] = a5;
  v10 = a6;
  v11 = a7;
  v7 = *(_QWORD *)(a1 + 48);
  v13[3] = a2;
  HIDWORD(v13[4]) = a3;
  v9[0] = a4;
  return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(v7 + 224))(v13, v9);
}
