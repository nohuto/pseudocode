/*
 * XREFs of ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180301AC0 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180301DA0 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180302520 (-GetAttributesOf@CNetFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180302F30 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180303180 (-GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803031C0 (-GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180305F30 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

const struct IDNETRESOURCE *__fastcall CNetFolder::_IsValidID(const struct _ITEMIDLIST_RELATIVE *a1)
{
  if ( a1 && *(_WORD *)a1 >= 3u && (*((_BYTE *)a1 + 2) & 0x70) == 0x40 )
    return a1;
  else
    return 0LL;
}
