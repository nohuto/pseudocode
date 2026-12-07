/*
 * XREFs of OlmDetachRssHashProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 OlmDetachRssHashProvider()
{
  __int64 result; // rax

  ExWaitForRundownProtectionReleaseCacheAware(OlmRssHashRundown);
  result = 0LL;
  TcpRssHash = 0LL;
  return result;
}
