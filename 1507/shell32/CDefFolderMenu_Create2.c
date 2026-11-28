/*
 * XREFs of CDefFolderMenu_Create2 @ 0x18021AAF0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1420 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_CDefFolderMenu_Create2 @ 0x18028DFD0 (SHELL32_CDefFolderMenu_Create2.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CDefFolderMenu_Create2Ex @ 0x18021ABDC (CDefFolderMenu_Create2Ex.c)
 */

HRESULT __stdcall CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  int v9; // r14d
  int v10; // ebx
  int v12; // ebp
  _DWORD *v13; // rax
  __int64 v14; // rdi
  HRESULT v15; // esi

  v9 = (int)pidlFolder;
  v10 = (int)apidl;
  v12 = (int)hwnd;
  v13 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v14 = (__int64)v13;
  if ( v13 )
  {
    v13[2] = 1;
    *(_QWORD *)v13 = &CContextMenuCBImpl::`vftable';
    *((_QWORD *)v13 + 2) = pfn;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v15 = CDefFolderMenu_Create2Ex(v9, v12, cidl, v10, (__int64)psf, v14, nKeys, (__int64)ahkeys, (void **)ppcm);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    *ppcm = 0LL;
    return -2147024882;
  }
  return v15;
}
