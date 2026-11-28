/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x180096B30
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1800BE920 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 */

void __fastcall CCommandModuleInner::OnDestroy(HWND *this)
{
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback(this + 30);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  DestroyWindow(this[32]);
  this[32] = 0LL;
}
