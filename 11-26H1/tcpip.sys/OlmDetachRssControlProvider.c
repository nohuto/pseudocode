/*
 * XREFs of OlmDetachRssControlProvider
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
