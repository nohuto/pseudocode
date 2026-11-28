/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x1801B14E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1801B1530 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 */

void __fastcall CCommandModuleInner::OnDestroy(HWND *this)
{
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback(this + 31);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  DestroyWindow(this[33]);
  this[33] = 0LL;
}
