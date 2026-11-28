/*
 * XREFs of ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z @ 0x18042EC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuPin::v_SetRemovedChangeCount(CStartMenuPin *this, int a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesRemovedChanges",
           a2);
}
