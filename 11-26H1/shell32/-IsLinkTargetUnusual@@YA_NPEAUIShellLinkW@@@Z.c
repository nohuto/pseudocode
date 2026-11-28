/*
 * XREFs of ?IsLinkTargetUnusual@@YA_NPEAUIShellLinkW@@@Z @ 0x1804A86FC
 * Callers:
 *     AddLinkPage @ 0x1804A9FC8 (AddLinkPage.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1804A8460 (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsLinkTargetUnusual(struct IShellLinkW *a1)
{
  __int16 v2; // ax
  char v3; // bl
  int v5; // eax
  unsigned __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rsi
  HRESULT (__stdcall *QueryInterface)(IShellLinkW *, const IID *const, void **); // rbx
  void **v10; // rax
  wint_t *v11; // rbx
  PROPERTYKEY v12; // [rsp+30h] [rbp-D0h] BYREF
  wint_t *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR sz[264]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = SetLinkFlags(a1, 0LL, 0LL);
  v3 = v2;
  if ( (v2 & 0x1000) != 0 )
    return 0;
  memset_0(sz, 0, 0x208uLL);
  v5 = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, _QWORD, _DWORD))a1->lpVtbl->GetPath)(
         a1,
         sz,
         260LL,
         0LL,
         0);
  if ( v5 == -2147024774 )
    return 1;
  v6 = 1LL;
  if ( !v5 )
  {
    PathQuoteSpacesW(sz);
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( sz[v8] );
    v6 = v8 + 1;
    if ( (v3 & 0x20) != 0 )
    {
      v14 = 0LL;
      v13 = 0LL;
      QueryInterface = a1->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( ((int (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))QueryInterface)(
             a1,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v14) >= 0 )
      {
        v12 = PKEY_Link_Arguments;
        v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v13);
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                    &v14,
                    (__int128 *)&v12,
                    (PWSTR *)v10) >= 0 )
        {
          v11 = v13;
          if ( v13 )
          {
            while ( *v11 )
            {
              if ( !iswprint(*v11) )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v13);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
                return 1;
              }
              ++v11;
            }
            v11 = v13;
          }
          do
            ++v7;
          while ( v11[v7] );
          v6 = v7 + v8 + 2;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
  }
  return v6 >= 0x104;
}
