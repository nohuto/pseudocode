/*
 * XREFs of ?GetClassID@LibraryQueryFolder@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@LibraryQueryFolder@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall LibraryQueryFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return LibraryQueryFolder::GetClassID((LibraryQueryFolder *)(a1 - 8), a2);
}
