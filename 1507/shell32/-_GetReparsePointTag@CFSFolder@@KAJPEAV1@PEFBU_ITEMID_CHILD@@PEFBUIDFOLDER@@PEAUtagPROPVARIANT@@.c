/*
 * XREFs of ?_GetReparsePointTag@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18043B2F4 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 */

__int64 __fastcall CFSFolder::_GetReparsePointTag(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  unsigned int v5; // ebx
  _BYTE v7[1184]; // [rsp+20h] [rbp-4B8h] BYREF

  v5 = -2147467259;
  if ( (*((_WORD *)a3 + 6) & 0x400) != 0 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v7, a1, a2, a3);
    a4->lVal = CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v7);
    a4->vt = 19;
    v5 = 0;
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v7);
  }
  return v5;
}
