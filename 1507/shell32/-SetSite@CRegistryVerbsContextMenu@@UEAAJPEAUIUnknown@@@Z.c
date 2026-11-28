/*
 * XREFs of ?SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180072B40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x180076EC8 (-SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetSite(IUnknown **this, struct IUnknown *a2)
{
  if ( !a2 )
    CRegistryVerbArray::SetSite((CRegistryVerbArray *)(this + 7), 0LL);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
