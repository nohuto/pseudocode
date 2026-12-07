/*
 * XREFs of ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall CTaskbandPin::v_SetPinStreamVersion(CTaskbandPin *this, int a2)
{
  return SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesVersion",
           a2);
}
