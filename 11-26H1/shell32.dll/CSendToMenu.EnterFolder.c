/*
 * XREFs of ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ContinueWalk@CSendToMenu@@AEAAJXZ
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CSendToMenu::EnterFolder(CSendToMenu *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  int v3; // r9d

  v3 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 16) = v3 + 1;
  if ( v3 )
  {
    return CSendToMenu::FoundItem(this, a2, a3);
  }
  else
  {
    return CSendToMenu::_ContinueWalk((CSendToMenu *)((char *)this - 40));
  }
}
