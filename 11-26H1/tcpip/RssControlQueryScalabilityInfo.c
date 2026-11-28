/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1401BAF10
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x1402892C8 (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
