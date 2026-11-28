/*
 * XREFs of NlsGetCacheUpdateCount @ 0x1800577B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 2012);
}
