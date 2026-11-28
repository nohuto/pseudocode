/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x180037580
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180037DD8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180036F6C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ @ 0x18006D94C (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ.c)
 *     ?reset@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAXXZ @ 0x18021F144 (-reset@-$unique_any_array_ptr@U_GUID@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(struct _DCA *a1, bool *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  LPVOID v6; // rcx
  HRESULT v8; // eax
  LPVOID v9; // rdi
  __int64 (__fastcall *v10)(LPVOID, PWSTR, __int64 **, _QWORD, int *); // rbx
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  struct _GUID *v14; // rbx
  struct _GUID *v15; // rdi
  __int64 v16; // rcx
  LPVOID v17; // rcx
  unsigned int v18; // [rsp+38h] [rbp-48h] BYREF
  char v19; // [rsp+3Ch] [rbp-44h]
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-38h] BYREF
  int v22; // [rsp+50h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-28h] BYREF
  int v24; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a2 = 0;
  if ( Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(
           &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
           0LL,
           1u,
           &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
           &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21B,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v4);
      v6 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
      }
      return v5;
    }
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    v8 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x5000u, 0LL, &ppszPath);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x222,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      v24 = 0;
      v21 = 0LL;
      v9 = ppv;
      v10 = *(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 **, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v11 = v10(v9, ppszPath, &v21, 0LL, &v24);
      v5 = v11;
      if ( v11 < 0 )
      {
        if ( v11 != -2147023728 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x238,
            (int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)(unsigned int)v11);
          v16 = (__int64)v21;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          if ( ppszPath )
            CoTaskMemFree(ppszPath);
          v17 = ppv;
          if ( ppv )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
          }
          return v5;
        }
      }
      else
      {
        pv = 0LL;
        v26 = 0LL;
        v22 = 0;
        v12 = *v21;
        v18 = 0;
        v19 = 1;
        v13 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, LPVOID *, int *))(v12 + 312))(v21, &v18, &pv, &v22);
        v5 = v13;
        if ( v19 )
          v26 = v18;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22C,
            (int)"shell\\shell32\\ovrlaymn.cpp",
            (const char *)(unsigned int)v13);
          wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset(&pv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          goto LABEL_18;
        }
        *a2 = v22 != 0;
        v14 = (struct _GUID *)pv;
        v15 = (struct _GUID *)((char *)pv + 16 * v26);
        if ( 16 * v26 )
        {
          do
            DCA_InsertItem(a1, 0x7FFFFFFF, v14++);
          while ( v14 != v15 );
          v14 = (struct _GUID *)pv;
        }
        if ( v14 )
          CoTaskMemFree(v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v5 = 0;
    }
LABEL_18:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v5;
  }
  return 0LL;
}
