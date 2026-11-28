/*
 * XREFs of OlmDetachRssControlProvider @ 0x140162920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 OlmDetachRssControlProvider()
{
  __int64 result; // rax

  ExWaitForRundownProtectionReleaseCacheAware(OlmRssControlRundown);
  result = 0LL;
  TcpRssControl = 0LL;
  return result;
}
