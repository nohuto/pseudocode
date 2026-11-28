/*
 * XREFs of ?GetCurFolder@CStartMenuFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180106E60
 * Callers:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuFolder::GetCurFolder(CStartMenuFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return GetCurFolderImpl(*((_QWORD *)this + 5), a2);
}
