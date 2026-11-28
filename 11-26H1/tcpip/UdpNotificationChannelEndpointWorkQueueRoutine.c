/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine @ 0x14016CA20
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x14016C7C0 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x14016C8F8 (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi

  do
  {
    v2 = a1;
    v3 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    if ( *((_BYTE *)v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown(v4);
      UdpDereferenceEndpoint(v4);
    }
    else
    {
      UdpEndpointProcessNotificationChannelSetup(v4, v3);
    }
  }
  while ( a1 );
}
