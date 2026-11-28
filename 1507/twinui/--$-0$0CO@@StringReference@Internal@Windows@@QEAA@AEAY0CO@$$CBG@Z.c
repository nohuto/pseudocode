/*
 * XREFs of ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x1803E1B44
 * Callers:
 *     _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4 (_lambda_bdb63696ccb54754e0ad7d99b6b626d2_--operator().c)
 *     ?get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1804805B0 (-get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Du, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
