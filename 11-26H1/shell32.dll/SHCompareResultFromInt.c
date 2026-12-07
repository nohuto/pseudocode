/*
 * XREFs of SHCompareResultFromInt
 * Callers:
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCompareResultFromInt(int a1)
{
  if ( a1 >= 0 )
  {
    return a1 > 0;
  }
  else
  {
    return 0xFFFFLL;
  }
}
