/*
 * XREFs of ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180305558
 * Callers:
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180302F30 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180304EC8 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803055F4 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForItem(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  char v7; // al

  *a3 = 0;
  while ( a2 && *(_WORD *)a2 )
  {
    v7 = *((_BYTE *)a2 + 2);
    if ( v7 < 0 )
    {
      CNetFolder::_GetPathForShare(this, a2, a3, a4);
      return *a3 == 0 ? 0x80004001 : 0;
    }
    if ( (v7 & 0xF) == 7 )
      StringCchCopyW((char *)a3, 260LL, (char *)L"EntireNetwork");
    else
      CNetFolder::_CopyResName(a2, a3);
    a2 = (const struct IDNETRESOURCE *)((char *)a2 + *(unsigned __int16 *)a2);
  }
  return *a3 == 0 ? 0x80004001 : 0;
}
