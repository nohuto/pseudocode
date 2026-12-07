/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent
 * Callers:
 *     UdpCloseEndpoint
 *     UdpDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall UdpEndpointSignalNotificationChannelEvent(unsigned __int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  NTSTATUS result; // eax
  __int64 v6; // [rsp+20h] [rbp-48h]
  unsigned int ProcessId; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+38h] [rbp-30h]
  unsigned __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 184);
  v3 = a2;
  result = NetioNcmTlObjectRequest(a1 + 184, 3LL);
  if ( dword_14022C424 )
  {
    v10 = 0LL;
    if ( (unk_140236827 & 1) != 0 )
    {
      v9 = v3;
      v8 = 1;
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
      v6 = *v2;
      v10 = a1;
      return McTemplateK0ppqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               (const GUID *)&v10,
               a1,
               v6,
               ProcessId,
               v8,
               v9);
    }
  }
  return result;
}
