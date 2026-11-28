/*
 * XREFs of ?WMsgClntTerminate@@YAKXZ @ 0x140039D54
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     StopWMsgServer @ 0x140039D6C (StopWMsgServer.c)
 */

__int64 WMsgClntTerminate(void)
{
  return StopWMsgServer();
}
