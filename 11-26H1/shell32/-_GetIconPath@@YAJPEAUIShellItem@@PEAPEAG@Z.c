/*
 * XREFs of ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180307D34
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800FD5BC (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180301020 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _GetIconPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, void **); // rbx
  void **v10; // rax
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, __int64, _QWORD, void **); // rbx
  void **v13; // rax
  unsigned __int16 *v14; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v17; // rax
  LPWSTR ExtensionW; // rax
  unsigned __int16 *v19; // rax
  int v20; // eax
  int v21; // eax
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  BOOL bIgnoreCasea[2]; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  BOOL v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  __int64 v31[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszIconFile[272]; // [rsp+80h] [rbp-80h] BYREF

  *a2 = 0LL;
  v30 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v30);
  if ( v5 < 0 )
    goto LABEL_19;
  v26 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
  v7 = **v30;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v5 = v7(v6, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &v26);
  if ( v5 < 0 )
  {
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    if ( v5 >= 0 )
    {
LABEL_28:
      v5 = SHStrDupW(pszIconFile, a2);
      goto LABEL_29;
    }
LABEL_19:
    v27 = 1077936128;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 1077936128LL, &v27) < 0 )
      goto LABEL_29;
    if ( v27 == 0x400000 )
    {
      v31[0] = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
             a1,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214fa_0000_0000_c000_000000000046,
             v31);
      if ( v5 >= 0 )
      {
        v29 = 0;
        v28 = 0;
        v21 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, BOOL *, int *))(*(_QWORD *)v31[0] + 24LL))(
                v31[0],
                32LL,
                pszIconFile,
                270LL,
                &v29,
                &v28);
        v5 = v21;
        if ( (v28 & 8) != 0 )
        {
          v5 = -2147467259;
        }
        else if ( v21 >= 0 )
        {
          bIgnoreCasea[0] = v29;
          v5 = StringCchPrintfW(pszIconFile, 0x10EuLL, L"%s,%d", pszIconFile, *(_QWORD *)bIgnoreCasea);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v31);
    }
    if ( v5 < 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  lpString1 = 0LL;
  v8 = v26;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v26 + 24LL);
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
  v5 = v9(v8, 34013211LL, 0LL, v10);
  if ( v5 < 0 )
  {
LABEL_17:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
    goto LABEL_18;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) != 2 )
  {
    v5 = StringCchCopyW(pszIconFile, 0x10EuLL, (unsigned __int16 *)lpString1);
    if ( v5 >= 0 )
    {
      v20 = PathParseIconLocationW(pszIconFile);
      if ( v20 )
      {
        bIgnoreCase[0] = v20;
        v5 = StringCchPrintfW(pszIconFile, 0x10EuLL, L"%s,%d", pszIconFile, *(_QWORD *)bIgnoreCase);
      }
    }
    goto LABEL_17;
  }
  v11 = v26;
  v12 = *(int (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v26 + 24LL);
  v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&lpString1);
  if ( v12(v11, 458753LL, 0LL, v13) >= 0 && CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) != 2 )
  {
    v14 = (unsigned __int16 *)lpString1;
    lpString1 = 0LL;
    *a2 = v14;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    return 0LL;
  }
  pszPath = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(a1, 2147844096LL, v17) < 0
    || !pszPath
    || (ExtensionW = PathFindExtensionW(pszPath), (unsigned int)_o__wcsicmp(ExtensionW, L".exe"))
    || PathIsNetworkPathW(pszPath) )
  {
    v5 = StringCchCopyW(pszIconFile, 0x10EuLL, L"%1,0");
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
    goto LABEL_17;
  }
  v19 = (unsigned __int16 *)pszPath;
  pszPath = 0LL;
  *a2 = v19;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&lpString1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v5 = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  return (unsigned int)v5;
}
