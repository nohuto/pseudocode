/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x14012830C
 * Callers:
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  __int64 result; // rax
  int ProcessId; // eax
  __int64 v7; // [rsp+20h] [rbp-48h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 184);
  v3 = a2;
  result = NetioNcmTlObjectRequest(a1 + 184, 3LL);
  if ( dword_14022C424 )
  {
    v8 = 0LL;
    if ( (byte_140236827 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
      v7 = *v2;
      v8 = (unsigned __int64)a1;
      return McTemplateK0ppqqq_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)&UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               (__int64)&v8,
               a1,
               v7,
               ProcessId,
               1,
               v3);
    }
  }
  return result;
}
