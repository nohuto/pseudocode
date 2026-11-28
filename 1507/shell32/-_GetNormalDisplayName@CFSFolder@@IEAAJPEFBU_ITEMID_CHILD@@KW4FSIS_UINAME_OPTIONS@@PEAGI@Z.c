/*
 * XREFs of ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8
 * Callers:
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F51B0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804006D0 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x180401A4C (-_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DisplayNameFromSelf @ 0x18020B318 (DisplayNameFromSelf.c)
 *     SHQueryShellFolderValue @ 0x18029C520 (SHQueryShellFolderValue.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNormalDisplayName(
        CFSFolder *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        unsigned int a4,
        WCHAR *pszUrl)
{
  const struct IDFOLDER *v9; // rax
  int v10; // esi
  char *v11; // rax
  char *v12; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-4F8h] BYREF
  struct _GUID v15; // [rsp+38h] [rbp-4F0h] BYREF
  _BYTE v16[1184]; // [rsp+50h] [rbp-4D8h] BYREF

  v9 = CFSFolder::_IsValidID(a1, a2);
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v16, a1, a2, v9);
  if ( (unsigned int)CFileSysItemString::GetJunctionClsid(v16, 3LL, &v15) && SHQueryShellFolderValue(&v15, 1) )
  {
    v10 = CFSFolder::_Bind(
            a1,
            0LL,
            (const ITEMIDLIST *)a2,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (void **)SecuritySet);
    if ( v10 < 0 )
      goto LABEL_11;
    v10 = DisplayNameFromSelf(*(__int64 *)SecuritySet, a3, pszUrl);
    if ( v10 == 1 )
    {
      v11 = (char *)CFileSysItemString::UIName(v16, a4);
      v10 = StringCchCopyW((char *)pszUrl, 260LL, v11);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  else
  {
    v12 = (char *)CFileSysItemString::UIName(v16, a4);
    v10 = StringCchCopyW((char *)pszUrl, 260LL, v12);
  }
  if ( v10 >= 0 && (*((_BYTE *)a1 + 536) & 0x20) != 0 )
    v10 = UrlUnescapeW(pszUrl, 0LL, 0LL, 0x100000u);
LABEL_11:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v16);
  return (unsigned int)v10;
}
