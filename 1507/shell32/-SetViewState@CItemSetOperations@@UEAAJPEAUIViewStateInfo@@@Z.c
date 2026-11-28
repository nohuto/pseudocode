/*
 * XREFs of ?SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z @ 0x18039D820
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802CE920 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemSetOperations::SetViewState(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this + 9, a2);
  return 0LL;
}
