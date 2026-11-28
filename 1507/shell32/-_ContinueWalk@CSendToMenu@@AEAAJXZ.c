/*
 * XREFs of ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x180499D2C
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180498DF0 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180498E10 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_ContinueWalk(CSendToMenu *this)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( !*((_QWORD *)this + 1) || !*((_QWORD *)this + 10) || (unsigned __int64)*((int *)this + 16) >= 0x2E )
    return (unsigned int)-2147023673;
  return v1;
}
