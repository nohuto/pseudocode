/*
 * XREFs of TcpStopOlmModule @ 0x1401634D0
 * Callers:
 *     <none>
 * Callees:
 *     OlmUnbindRss @ 0x140162D20 (OlmUnbindRss.c)
 */

__int64 TcpStopOlmModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(OlmInterfaceHistory, 0);
  OlmUnbindRss();
  result = NetioShutdownWorkQueue(&OlmWorkQueue);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
