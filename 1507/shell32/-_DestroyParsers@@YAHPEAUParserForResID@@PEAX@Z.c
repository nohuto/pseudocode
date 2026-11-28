/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z @ 0x18012C3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall _DestroyParsers(DirectUI::DUIXmlParser **p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  CZeroInitNew::operator delete(p);
  return 1LL;
}
