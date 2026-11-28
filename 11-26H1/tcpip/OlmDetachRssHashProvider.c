/*
 * XREFs of OlmDetachRssHashProvider @ 0x140162950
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
