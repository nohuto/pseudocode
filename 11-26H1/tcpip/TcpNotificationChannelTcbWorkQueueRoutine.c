/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine @ 0x1401245E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x140124630 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1401247F8 (TcpTcbProcessNotificationChannelTeardown.c)
 */

PVOID __fastcall TcpNotificationChannelTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rax
  PVOID *v3; // rdx
  KSPIN_LOCK *v4; // rdi
  PVOID result; // rax

  do
  {
    v2 = P;
    v3 = P;
    P = (PVOID *)*P;
    v4 = (KSPIN_LOCK *)v2[1];
    if ( ((_BYTE)v2[4] & 1) != 0 )
      TcpTcbProcessNotificationChannelTeardown(v4, v3);
    else
      TcpTcbProcessNotificationChannelSetup(v4, v3);
    result = TcpDereferenceTcb((__int64)v4);
  }
  while ( P );
  return result;
}
