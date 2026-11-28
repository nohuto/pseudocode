/*
 * XREFs of ?_GetFileExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF220
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AB04 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::_GetFileExtension(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  WCHAR *v5; // rax
  _BYTE v7[1184]; // [rsp+20h] [rbp-4B8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v7, a1, a2, a3);
  v5 = (WCHAR *)CFileSysItemString::FSNameExtension((CFileSysItemString *)v7);
  LODWORD(a4) = InitPropVariantFromStringEx(v5, 8LL, a4);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v7);
  return (unsigned int)a4;
}
