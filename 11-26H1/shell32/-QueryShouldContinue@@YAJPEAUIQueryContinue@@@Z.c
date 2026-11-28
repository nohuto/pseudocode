/*
 * XREFs of ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x18031D300
 * Callers:
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x1801F3790 (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D210 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryShouldContinue(struct IQueryContinue *a1)
{
  if ( a1 && ((unsigned int (__fastcall *)(struct IQueryContinue *))a1->lpVtbl->QueryContinue)(a1) )
    return 2147943623LL;
  else
    return 0LL;
}
