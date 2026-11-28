/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C00B39A0
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C020FCE0 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
