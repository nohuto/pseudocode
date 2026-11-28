/*
 * XREFs of ?_OnDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _OnDelete(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1);
}
