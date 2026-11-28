/*
 * XREFs of ?_GetFileIndex@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetFileID@CFileSysItemString@@QEBAJPEA_K@Z @ 0x18043AC58 (-GetFileID@CFileSysItemString@@QEBAJPEA_K@Z.c)
 */

__int64 __fastcall CFSFolder::_GetFileIndex(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int FileID; // ebx
  unsigned __int64 v7; // [rsp+20h] [rbp-4C8h] BYREF
  _BYTE v8[1184]; // [rsp+30h] [rbp-4B8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v8, a1, a2, a3);
  FileID = CFileSysItemString::GetFileID((CFileSysItemString *)v8, &v7);
  if ( FileID >= 0 )
  {
    FileID = 0;
    a4->vt = 21;
    a4->hVal.QuadPart = v7;
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v8);
  return (unsigned int)FileID;
}
