/*
 * XREFs of ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180305858
 * Callers:
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z @ 0x1803013A4 (--0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180301DA0 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180302460 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180302670 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180303100 (-GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180304CB4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180305020 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803055F4 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803044E4 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

const unsigned __int16 *__fastcall CNetFolder::_GetProvider(CNetFolder *this, const struct IDNETRESOURCE *a2, char *a3)
{
  char *v5; // r8

  *(_WORD *)a3 = 0;
  if ( !a2 || !CNetFolder::_CopyProviderName(a2, (unsigned __int16 *)a3) )
  {
    v5 = (char *)*((_QWORD *)this + 21);
    if ( v5 )
      StringCchCopyW(a3, 260LL, v5);
  }
  return (const unsigned __int16 *)((unsigned __int64)a3 & -(__int64)(*(_WORD *)a3 != 0));
}
