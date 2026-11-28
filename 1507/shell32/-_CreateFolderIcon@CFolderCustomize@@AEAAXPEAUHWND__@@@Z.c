/*
 * XREFs of ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FE7C
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802507D4 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C11A0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ReplaceDlgIcon @ 0x1804E9E08 (ReplaceDlgIcon.c)
 */

void __fastcall CFolderCustomize::_CreateFolderIcon(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v2; // rcx
  int piIndexSel; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+28h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  ppv = 0LL;
  if ( SHBindToParent(v2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0
    && SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, &piIndexSel) >= 0 )
  {
    ppidlLast = 0LL;
    if ( SHGetImageList(0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, (void **)&ppidlLast) >= 0
      && (*(int (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD, __int64 *))(*(_QWORD *)&ppidlLast->mkid.cb + 80LL))(
           ppidlLast,
           (unsigned int)piIndexSel,
           0LL,
           &v5) >= 0 )
    {
      ReplaceDlgIcon(a2, 14184LL, v5);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppidlLast);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
}
