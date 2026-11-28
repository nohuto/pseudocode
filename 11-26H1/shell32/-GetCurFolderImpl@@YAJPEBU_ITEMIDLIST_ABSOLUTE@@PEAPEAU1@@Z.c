/*
 * XREFs of ?GetCurFolderImpl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18017BAD0
 * Callers:
 *     ?GetCurFolder@CBitBucket@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017BAB0 (-GetCurFolder@CBitBucket@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CControlPanelCategoryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017BAC0 (-GetCurFolder@CControlPanelCategoryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CPCSettingsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031BD30 (-GetCurFolder@CPCSettingsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CCommandFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DE8D0 (-GetCurFolder@CCommandFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CCommonPlaceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804286E0 (-GetCurFolder@CCommonPlaceFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CResultsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180447C50 (-GetCurFolder@CResultsFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044CCD0 (-GetCurFolder@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurFolderImpl(const ITEMIDLIST *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  struct _ITEMIDLIST_ABSOLUTE *v3; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v3 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(a1);
    result = v3 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 1LL;
    v3 = 0LL;
  }
  *a2 = v3;
  return result;
}
