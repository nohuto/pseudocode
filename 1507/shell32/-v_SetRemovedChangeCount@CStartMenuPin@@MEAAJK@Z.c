/*
 * XREFs of ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z @ 0x18039A7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall CStartMenuPin::v_SetRemovedChangeCount(CStartMenuPin *this, int a2)
{
  return SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesRemovedChanges",
           a2);
}
