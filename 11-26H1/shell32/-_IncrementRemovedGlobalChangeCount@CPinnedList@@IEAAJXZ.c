/*
 * XREFs of ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x1804C86BC
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18042E430 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x18042F2A0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1801C85D0 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 */

__int64 __fastcall CPinnedList::_IncrementRemovedGlobalChangeCount(CPinnedList *this)
{
  int v1; // eax

  v1 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  return SHRegSetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
           L"FavoritesRemovedChanges",
           v1 + 1);
}
