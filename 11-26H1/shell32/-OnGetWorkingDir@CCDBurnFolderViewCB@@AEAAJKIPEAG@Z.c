/*
 * XREFs of ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x18041D2BC
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x18041D590 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnGetWorkingDir(
        CCDBurnFolderViewCB *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  HRESULT v8; // eax
  int TargetItemFromMergedFolderIDList; // ebx
  __int64 v10; // rcx
  GUID *v11; // rdx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = a3;
  v6 = *((_QWORD *)this + 12);
  ppv = 0LL;
  ppidlLast = 0LL;
  v8 = SHBindToParent(*(LPCITEMIDLIST *)(v6 + 88), &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv, &ppidlLast);
  TargetItemFromMergedFolderIDList = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147467262 )
    {
      TargetItemFromMergedFolderIDList = -2147467259;
      if ( SHGetPathFromIDListW(*(LPCITEMIDLIST *)(*((_QWORD *)this + 12) + 88LL), pszPath) )
        return (unsigned int)StringCchCopyW(a4, v5, pszPath);
    }
  }
  else
  {
    v17[0] = 0;
    (*(void (__fastcall **)(void *, LPCITEMIDLIST, GUID *, _DWORD *))(*(_QWORD *)ppv + 160LL))(
      ppv,
      ppidlLast,
      &CLSID_CDBurn,
      v17);
    v10 = *((_QWORD *)this + 12);
    v11 = &CLSID_StagingFolder;
    v14 = 0LL;
    if ( (v17[0] & 1) == 0 )
      v11 = &CLSID_CDBurn;
    TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                         *(_QWORD *)(v10 + 88),
                                         v11,
                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                         &v14);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      pv = 0LL;
      TargetItemFromMergedFolderIDList = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(
                                           v14,
                                           2147844096LL,
                                           &pv);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        TargetItemFromMergedFolderIDList = StringCchCopyW(a4, (unsigned int)v5, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
