/*
 * XREFs of ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180498DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::EnterFolder(CSendToMenu *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  if ( ++*((_DWORD *)this + 16) == 1 )
    return CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 40));
  else
    return CSendToMenu::FoundItem(this, a2, a3);
}
