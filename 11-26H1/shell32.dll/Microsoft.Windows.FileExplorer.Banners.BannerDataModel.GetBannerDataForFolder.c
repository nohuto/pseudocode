/*
 * XREFs of ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        IUnknown *a2,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  HRESULT v8; // eax
  void *v9; // rcx
  void *v10; // rdi
  void (__fastcall *v11)(void *, __int64, unsigned __int16 **); // rbx
  __int64 v12; // r8
  void **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  void *v16; // rcx
  void *v17; // rbx
  __int64 (__fastcall *v18)(void *, __int64, LPVOID *); // rdi
  int v19; // eax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-48h] BYREF
  void *v22; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  v6 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(this, -(*((_BYTE *)this + 96) != 0));
  if ( (v6 & 0x80000000) == 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        963LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v8);
      v9 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return v6;
    }
    v21 = 0LL;
    v10 = ppv;
    v11 = *(void (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v21,
      0LL);
    v11(v10, 2147844096LL, &v21);
    pv = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    rclsid = 0LL;
    if ( (int)GetKnownFolderId((struct IShellItem *)ppv, &rclsid, v12) < 0 )
    {
      v17 = ppv;
      v18 = *(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL);
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v24 = -1LL;
      v25 = -1LL;
      v19 = v18(v17, 2147647488LL, &pv);
      v6 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          982LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_28;
      }
    }
    else
    {
      v22 = 0LL;
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
      v14 = StringFromCLSID(&rclsid, (LPOLESTR *)v13);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 977LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v14);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v22);
LABEL_28:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return v6;
      }
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &pv,
              (wchar_t *)L"::%s",
              v22);
      v6 = v14;
      if ( v14 < 0 )
      {
        v15 = 978LL;
        goto LABEL_13;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v22);
    }
    v6 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
           (RTL_SRWLOCK *)this,
           v21,
           (const unsigned __int16 *)pv,
           a3);
    if ( (v6 & 0x80000000) != 0 )
    {
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v24 = 0LL;
      v25 = 0LL;
      if ( v21 )
      {
        CoTaskMemFree(v21);
      }
      v16 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v6;
    }
    v6 = 0;
    goto LABEL_28;
  }
  result = 2147483658LL;
  if ( v6 == -2147483638 )
  {
    return result;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 960LL, (__int64)"shell\\shell32\\banners\\datamodel.cpp", (const char *)v6);
  return v6;
}
