/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelTeardown
 */

PVOID __fastcall TcpNotificationChannelTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rax
  char *v3; // rdx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rdx
  PVOID result; // rax

  do
  {
    v2 = P;
    v3 = (char *)P;
    P = (PVOID *)*P;
    v4 = (KSPIN_LOCK *)v2[1];
    if ( ((_BYTE)v2[4] & 1) != 0 )
    {
      TcpTcbProcessNotificationChannelTeardown(v4, v3);
    }
    else
    {
      TcpTcbProcessNotificationChannelSetup(v4, v3);
    }
    result = TcpDereferenceTcb((__int64)v4, v5);
  }
  while ( P );
  return result;
}
