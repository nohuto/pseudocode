/*
 * XREFs of ILFindHiddenIDOn @ 0x1800B8E1C
 * Callers:
 *     SHGetFiltersFromIDList @ 0x1800B23A4 (SHGetFiltersFromIDList.c)
 *     ILGetHiddenStringAllocW @ 0x1801320C0 (ILGetHiddenStringAllocW.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BB198 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18035A3F0 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18035C40C (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035C6DC (-_FolderIDListFromIDList@CResultsFolder@@CAJPEFBU_ITEMID_CHILD@@PEAPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18035C7F8 (-_GetFolderIndex@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x18035C828 (-_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC1BC (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804065DC (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ?GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z @ 0x18043AB8C (-GetDateModifiedFromPIDL@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_FILETIME@@@Z.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1804F01E4 (ILExpungeRemovedHiddenIDs.c)
 *     ILGetHiddenStringW @ 0x1804F0248 (ILGetHiddenStringW.c)
 *     ILRemoveHiddenID @ 0x1804F02B4 (ILRemoveHiddenID.c)
 * Callees:
 *     ILFindFirstHiddenID @ 0x1800B8E88 (ILFindFirstHiddenID.c)
 *     ILNextHidden @ 0x1800B8EE4 (ILNextHidden.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 */

__int64 __fastcall ILFindHiddenIDOn(const ITEMIDLIST *a1, int a2, int a3)
{
  LPITEMIDLIST ID; // rbx
  __int64 result; // rax
  char *v6; // rbx

  ID = (LPITEMIDLIST)a1;
  result = 0LL;
  if ( a1 && a1->mkid.cb )
  {
    if ( a3 )
      ID = ILFindLastID(a1);
    result = ILFindFirstHiddenID(ID);
    v6 = (char *)ID + ID->mkid.cb;
    while ( result && *(_DWORD *)(result + 4) != a2 )
      result = ILNextHidden(result, v6);
  }
  return result;
}
