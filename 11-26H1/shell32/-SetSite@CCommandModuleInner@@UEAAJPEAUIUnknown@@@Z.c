/*
 * XREFs of ?SetSite@CCommandModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1801C3510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_SetSite(this[10], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
