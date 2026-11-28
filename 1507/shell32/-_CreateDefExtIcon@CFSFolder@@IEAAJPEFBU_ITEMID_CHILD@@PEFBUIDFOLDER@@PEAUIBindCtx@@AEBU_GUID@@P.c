/*
 * XREFs of ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC320
 * Callers:
 *     ?s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180407130 (-s_GetExtractIcon@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F786C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC46C (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z @ 0x1803FCF00 (-_CreatePerClassDefExtIcon@CFSFolder@@IEAAJKHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FCFF8 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x18043A7EC (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 */

__int64 __fastcall CFSFolder::_CreateDefExtIcon(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        struct _GUID *riid,
        void **a6)
{
  const ITEMIDLIST *v9; // rdx
  const struct IDFOLDER *v10; // r8
  struct IBindCtx *v11; // r9
  unsigned int v12; // ebx
  int v13; // eax
  CFSFolder *v14; // rcx
  unsigned int v15; // esi
  unsigned int PerInstanceDefExtIcon; // eax
  int v18; // [rsp+40h] [rbp-508h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-504h] BYREF
  struct IBindCtx *v20; // [rsp+48h] [rbp-500h]
  _BYTE v21[1184]; // [rsp+50h] [rbp-4F8h] BYREF

  v20 = a4;
  if ( IsFileFolder(a3) )
  {
    return (unsigned int)CFSFolder::_CreateFileFolderDefExtIcon(this, v9, v10, v11, riid, a6);
  }
  else
  {
    CFileSysItemString::CFileSysItemString(
      (CFileSysItemString *)v21,
      this,
      (const struct _ITEMIDLIST_RELATIVE *)v9,
      v10);
    v13 = CFileSysItemString::ClassIconFlags((CFileSysItemString *)v21, 0, &v18, &v19);
    v15 = v19;
    if ( v13 >= 0
      && (v19 & 0x1000) != 0
      && (!(*(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(*((_QWORD *)this + 39) + 112LL))(
             (char *)this + 312,
             a3)
       || (v15 & 0x20000) != 0 && (unsigned int)SHWindowsPolicy(&POLID_PerInstanceIconHandlerForOffline)) )
    {
      PerInstanceDefExtIcon = CFSFolder::_CreatePerInstanceDefExtIcon(this, a2, a3, v20, v15, riid, a6);
    }
    else
    {
      PerInstanceDefExtIcon = CFSFolder::_CreatePerClassDefExtIcon(v14, v15, v18, riid, a6);
    }
    v12 = PerInstanceDefExtIcon;
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v21);
  }
  return v12;
}
