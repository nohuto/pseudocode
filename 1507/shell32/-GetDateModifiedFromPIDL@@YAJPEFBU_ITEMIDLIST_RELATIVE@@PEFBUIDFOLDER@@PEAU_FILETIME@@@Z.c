/*
 * XREFs of ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18043AB8C
 * Callers:
 *     ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x1803FBCDC (-_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z.c)
 *     ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE3DC (-_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIAN.c)
 *     ?_GetLastWriteTime@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400B50 (-_GetLastWriteTime@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 */

int __fastcall GetDateModifiedFromPIDL(const ITEMIDLIST *a1, const struct IDFOLDER *a2, struct _FILETIME *a3)
{
  const struct IDFOLDER *v5; // rax
  struct _FILETIME *v6; // r9

  v5 = (const struct IDFOLDER *)ILFindHiddenIDOn(a1, -1091633148, 0);
  return `anonymous namespace'::GetDateModifiedHelper(a2, v5, (const struct IDFOLDEREX_V4 *)a3, v6);
}
