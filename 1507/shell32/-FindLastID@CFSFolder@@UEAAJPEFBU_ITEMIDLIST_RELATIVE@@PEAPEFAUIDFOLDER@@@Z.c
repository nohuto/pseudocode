/*
 * XREFs of ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x1803F3FB0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFSFolder::FindLastID(CFSFolder *this, const ITEMIDLIST *a2, struct IDFOLDER **a3)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v5; // rcx
  struct IDFOLDER *v6; // rax

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v6 = CFSFolder::_IsValidID(v5, ID);
  *a3 = v6;
  return v6 == 0LL ? 0x80004005 : 0;
}
