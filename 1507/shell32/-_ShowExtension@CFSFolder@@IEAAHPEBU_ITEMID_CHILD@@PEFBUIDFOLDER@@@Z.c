/*
 * XREFs of ?_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z @ 0x1804064C0
 * Callers:
 *     ?GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z @ 0x1803F6300 (-GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1803F9CD0 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

__int64 __fastcall CFSFolder::_ShowExtension(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3)
{
  unsigned int ShouldShowExtension; // ebx
  _BYTE v5[1184]; // [rsp+20h] [rbp-4B8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v5, this, a2, a3);
  ShouldShowExtension = CFileSysItemString::ShouldShowExtension((CFileSysItemString *)v5);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v5);
  return ShouldShowExtension;
}
