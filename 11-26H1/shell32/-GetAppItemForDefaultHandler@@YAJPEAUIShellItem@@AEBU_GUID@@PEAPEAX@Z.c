/*
 * XREFs of ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180119280
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1805446A0 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800F3BAC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetAppItemForDefaultHandler(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v6; // ebx
  void *v7; // rcx
  WCHAR *v8; // rcx
  PCWSTR pszItem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v11);
  if ( v6 >= 0 )
  {
    pszItem = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 24LL))(
           v11,
           67567638LL,
           0LL,
           &pszItem) >= 0 )
      goto LABEL_9;
    pv[0] = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, 458756LL, 0LL, pv);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(v13, 0x80uLL, L"Software\\Classes\\%s\\Application", pv[0]);
      if ( v6 >= 0 )
        v6 = SHRegAllocData(HKEY_CURRENT_USER, v13, L"AppUserModelID", 2u, (void **)&pszItem);
    }
    v7 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v7);
    if ( v6 >= 0 )
LABEL_9:
      v6 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    v8 = (WCHAR *)pszItem;
    pszItem = 0LL;
    CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v6;
}
