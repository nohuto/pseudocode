/*
 * XREFs of ?LoadHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIUnknown@@KPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@5PEAPEAX@Z @ 0x1803F7BF0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 */

__int64 __fastcall CFSFolder::LoadHandler(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        struct IUnknown *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        struct IBindCtx *a6,
        struct IOplockProvider *a7,
        const struct _GUID *a8,
        const struct _GUID *a9,
        void **a10)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v14; // rcx
  const struct IDFOLDER *v15; // rax
  unsigned int Handler; // ebx
  _BYTE v19[560]; // [rsp+50h] [rbp-4E8h] BYREF
  IUnknown *ppunk; // [rsp+280h] [rbp-2B8h] BYREF

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v15 = CFSFolder::_IsValidID(v14, ID);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v19,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v15);
  IUnknown_Set(&ppunk, a3);
  Handler = CFileSysItemString::LoadHandler((CFileSysItemString *)v19, a4, a5, a6, a7, a8, a9, a10);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
  return Handler;
}
