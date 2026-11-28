/*
 * XREFs of ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z @ 0x18038AA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall CTaskbandPin::v_SetPinStreamVersion(CTaskbandPin *this, int a2)
{
  return SHRegSetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesVersion",
           a2);
}
