/*
 * XREFs of TcpStopConfigModule @ 0x1C011A120
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C0119998 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C018E2E0 (InetStopNsiProvider.c)
 */

__int64 TcpStopConfigModule()
{
  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C01C77E0 )
  {
    ExFreePoolWithTag(&qword_1C01C77E0, 0x4E706354u);
    qword_1C01C77E0 = 0LL;
    off_1C01C0168 = &TcpipDefaultSdData;
  }
  TcpPortPropertyResetAllObjects();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFF0);
}
