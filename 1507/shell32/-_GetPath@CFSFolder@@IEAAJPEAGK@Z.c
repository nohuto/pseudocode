/*
 * XREFs of ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210
 * Callers:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x1800612DC (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180063380 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18012C310 (-OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?_OnUpdate@CBriefcaseViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C9F10 (-_OnUpdate@CBriefcaseViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3600 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F51B0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetFolderCapabilities@CFSFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z @ 0x1803F5710 (-GetFolderCapabilities@CFSFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z.c)
 *     ?GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z @ 0x1803F6300 (-GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x1803F6550 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803F6610 (-GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803F8130 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?Stat@CFSFolder@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803F9D00 (-Stat@CFSFolder@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1803FA058 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803FB67C (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x1803FBF9C (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z @ 0x1803FC750 (-_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD1A0 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x1803FE854 (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE980 (-_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_GetDriveIndex@CFSFolder@@IEAAHXZ @ 0x1803FEE8C (-_GetDriveIndex@CFSFolder@@IEAAHXZ.c)
 *     ?_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803FF410 (-_GetFindDataByHandleFromName@CFSFolder@@IEAAJPEBGPEAPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804014C0 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180402310 (-_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x1804023B0 (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     ?_GetShareScope@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402BE0 (-_GetShareScope@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@Z @ 0x180403200 (-_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180404CEC (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ @ 0x180404E24 (-_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18040643C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ?_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x18042ED68 (-_OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z.c)
 *     ??0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z @ 0x18047B734 (--0CFSFolderEnumSTATSTG@@IEAA@PEAVCFSFolder@@@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetPath(CFSFolder *this, unsigned __int16 *a2)
{
  _QWORD *v3; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax
  const unsigned __int16 *v7; // r8
  int v9; // eax
  const ITEMIDLIST *v10; // rcx

  v3 = (_QWORD *)((char *)this + 504);
  *a2 = 0;
  v5 = -2147467259;
  v6 = *v3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *v3 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = v3[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v9 = SHGetFolderPathEx(v3, 0x4000LL, 0LL, a2, 260);
    v5 = v9;
    if ( v9 < 0 || v9 == 1 )
      v5 = -2147024893;
    goto LABEL_6;
  }
  v7 = (const unsigned __int16 *)*((_QWORD *)this + 56);
  if ( v7 )
  {
    v5 = StringCchCopyW(a2, 0x104uLL, v7);
    goto LABEL_6;
  }
  v10 = (const ITEMIDLIST *)*((_QWORD *)this + 55);
  if ( !v10 || (int)SHGetNameAndFlagsW(v10, 0x8000u, a2, 0x104u, 0LL) < 0 )
  {
    if ( (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 54), 0x8000u, a2, 0x104u, 0LL) < 0 )
      return v5;
    *((_QWORD *)this + 56) = SysAllocString(a2);
    v5 = 0;
LABEL_6:
    if ( v5 )
      return v5;
    goto LABEL_7;
  }
  *((_QWORD *)this + 56) = SysAllocString(a2);
  v5 = 0;
LABEL_7:
  if ( !*a2 )
    return (unsigned int)-2147467259;
  return v5;
}
