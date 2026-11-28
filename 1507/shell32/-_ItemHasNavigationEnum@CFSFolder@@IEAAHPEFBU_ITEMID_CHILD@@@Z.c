/*
 * XREFs of ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180405034
 * Callers:
 *     ?_GetEnumMode@CFSFolder@@IEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z @ 0x1803FF110 (-_GetEnumMode@CFSFolder@@IEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHQueryShellFolderValue @ 0x18029C520 (SHQueryShellFolderValue.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 */

_BOOL8 __fastcall CFSFolder::_ItemHasNavigationEnum(CFSFolder *this, const struct _ITEMID_CHILD *a2)
{
  BOOL v2; // ebx
  struct _GUID v4; // [rsp+20h] [rbp-4C8h] BYREF
  _BYTE v5[1184]; // [rsp+30h] [rbp-4B8h] BYREF

  v2 = 0;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v5, this, a2, 0LL);
  if ( (unsigned int)CFileSysItemString::GetJunctionClsid(v5, 3LL, &v4) )
    v2 = SHQueryShellFolderValue(&v4, 0x4000);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v5);
  return v2;
}
