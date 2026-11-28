/*
 * XREFs of ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1803F5960
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18043AF34 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetHandlerClsidAndFlags(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        enum HANDLERFLAGS *a5)
{
  int v7; // ebp
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v10; // rcx
  const struct IDFOLDER *v11; // rax
  _BYTE v13[1184]; // [rsp+20h] [rbp-4D8h] BYREF

  v7 = (int)a3;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v11 = CFSFolder::_IsValidID(v10, ID);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v13,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v11);
  LODWORD(this) = CFileSysItemString::GetHandlerClsidAndFlags((CFileSysItemString *)v13, v7, a4, a5);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v13);
  return (unsigned int)this;
}
