/*
 * XREFs of ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180138064
 * Callers:
 *     PropVariantToIDList @ 0x180102EC0 (PropVariantToIDList.c)
 *     ??$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012C51C (--$MakeAndInitialize@VCStartMenuFolderViewCB@@UIShellFolderViewCB@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801E0028 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?GetCurFolder@CAppInstanceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CF660 (-GetCurFolder@CAppInstanceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803D02B0 (-Initialize@CAppInstanceFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180523BC4 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHILClone(const ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  struct _ITEMIDLIST_RELATIVE *v3; // rax

  if ( a1 )
  {
    v3 = (struct _ITEMIDLIST_RELATIVE *)ILClone(a1);
    *a2 = v3;
    return v3 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
}
