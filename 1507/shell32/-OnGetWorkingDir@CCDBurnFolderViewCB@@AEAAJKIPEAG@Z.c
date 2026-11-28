/*
 * XREFs of ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x18039B770
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18039B970 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x18020C400 (GetTargetItemFromMergedFolderIDList.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnGetWorkingDir(
        CCDBurnFolderViewCB *this,
        __int64 a2,
        unsigned int a3,
        char *a4)
{
  __int64 v5; // r14
  HRESULT v7; // eax
  int TargetItemFromMergedFolderIDList; // esi
  __int64 v9; // r8
  GUID *v10; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a3;
  v7 = SHBindToParent(
         *(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL),
         &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
         &ppv,
         &ppidlLast);
  TargetItemFromMergedFolderIDList = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -2147467262 )
    {
      TargetItemFromMergedFolderIDList = -2147467259;
      if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), pszPath, 0x104u, 2) )
        return (unsigned int)StringCchCopyW(a4, v5, (char *)pszPath);
    }
  }
  else
  {
    v15 = 0;
    (*(void (__fastcall **)(void *, LPCITEMIDLIST, GUID *, int *))(*(_QWORD *)ppv + 160LL))(
      ppv,
      ppidlLast,
      &CLSID_CDBurn,
      &v15);
    v10 = &CLSID_StagingFolder;
    if ( (v15 & 1) == 0 )
      v10 = &CLSID_CDBurn;
    TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                         *(const ITEMIDLIST **)(*((_QWORD *)this + 11) + 88LL),
                                         v10,
                                         v9,
                                         (void **)&ppidlLast);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      TargetItemFromMergedFolderIDList = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64, LPVOID *))(*(_QWORD *)&ppidlLast->mkid.cb + 40LL))(
                                           ppidlLast,
                                           2147844096LL,
                                           &pv);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        TargetItemFromMergedFolderIDList = StringCchCopyW(a4, (unsigned int)v5, (char *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
