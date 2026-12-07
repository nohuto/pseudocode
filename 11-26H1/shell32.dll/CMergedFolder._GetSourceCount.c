/*
 * XREFs of ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CMergedFolder::_GetSourceCount(const struct _ITEMID_CHILD *a1)
{
  __int64 v1; // rcx

  if ( (int)CMergedFolder::_IsWrap(a1) < 0 )
  {
    return 0LL;
  }
  else
  {
    return *(unsigned int *)(v1 + 12);
  }
}
