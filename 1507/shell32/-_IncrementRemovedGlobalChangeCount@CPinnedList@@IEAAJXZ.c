/*
 * XREFs of ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1804641A4
 * Callers:
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803894C0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18039A030 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x180132068 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 */

signed int __fastcall CPinnedList::_IncrementRemovedGlobalChangeCount(CPinnedList *this)
{
  int v1; // eax

  v1 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  return SHRegSetDWORDW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
           L"FavoritesRemovedChanges",
           v1 + 1);
}
