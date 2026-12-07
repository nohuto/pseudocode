/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpEndpointProcessNotificationChannelTeardown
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
