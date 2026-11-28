/*
 * XREFs of ?GetRealLocations@CStartMenuFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1805A15C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetRealLocations(CStartMenuFolder *this, struct IShellItemArray **a2)
{
  return STORAGE_SHCreateShellItemArrayFromIDLists(1LL, (char *)this - 8, a2);
}
