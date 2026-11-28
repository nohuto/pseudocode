/*
 * XREFs of ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1801B1530
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801B13BC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x1801B14E0 (-OnDestroy@CCommandModuleInner@@UEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, _DestroyParsers, 0LL);
    *a1 = 0LL;
  }
}
