/*
 * XREFs of ?_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _OnEmail(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return _DoDropOnClsid((__int64)a1, (__int64)a2, a1, (__int64)a2);
}
