/*
 * XREFs of ?GetNavTargetToSyncRoot@COpenDefaultLocationCommand@@SAJPEAPEAUIShellItem@@@Z @ 0x18038E924
 * Callers:
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801B6EEC (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetDefaultSyncRootPath@DefaultLocationUtilsImpl@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380D40 (-GetDefaultSyncRootPath@DefaultLocationUtilsImpl@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@@Z @ 0x180268CD4 (-GetUserSyncRoots@@YAJPEAUISyncRootManager@@AEAV-$unique_any_array_ptr@PEAGU-$function_deleter@P.c)
 *     ?reset@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAXXZ @ 0x180268E38 (-reset@-$unique_any_array_ptr@PEAGU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@U-.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EBFC (-GetSyncRootShellItem@@YAJPEAUISyncRootManager@@PEAUIStorageProviderInfo@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenDefaultLocationCommand::GetNavTargetToSyncRoot(struct IShellItem **a1)
{
  HRESULT v2; // eax
  unsigned int SyncRootShellItem; // ebx
  LPVOID v4; // rdi
  int (__fastcall *v5)(LPVOID, _BYTE *, struct IStorageProviderInfo **); // rbx
  const struct _GUID *v6; // r8
  HRESULT Instance; // eax
  int UserSyncRoots; // eax
  struct ISyncRootManager *v9; // rdi
  __int64 (__fastcall *v10)(struct ISyncRootManager *, _QWORD, struct IStorageProviderInfo **, _QWORD, LPVOID *); // rbx
  int v11; // eax
  const struct _GUID *v12; // r8
  struct IStorageProviderInfo *v14; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  struct ISyncRootManager *v16; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a1 = 0LL;
  pcbData = 520;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchToSyncRoot",
         2,
         0LL,
         pvData,
         &pcbData) )
  {
    goto LABEL_8;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  SyncRootShellItem = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    v4 = ppv;
    v5 = *(int (__fastcall **)(LPVOID, _BYTE *, struct IStorageProviderInfo **))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v5(v4, pvData, &v14) >= 0 )
    {
      SyncRootShellItem = GetSyncRootShellItem((struct ISyncRootManager *)ppv, v14, v6, (void **)a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_8:
    v16 = 0LL;
    Instance = CoCreateInstance(
                 &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
                 0LL,
                 1u,
                 &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
                 (LPVOID *)&v16);
    SyncRootShellItem = Instance;
    if ( Instance >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      UserSyncRoots = GetUserSyncRoots((__int64)v16, (void **)&v17);
      SyncRootShellItem = UserSyncRoots;
      if ( UserSyncRoots >= 0 )
      {
        if ( !v18 )
        {
          wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v17);
          SyncRootShellItem = -2147467259;
          goto LABEL_19;
        }
        v14 = 0LL;
        LODWORD(ppv) = 0;
        v9 = v16;
        v10 = *(__int64 (__fastcall **)(struct ISyncRootManager *, _QWORD, struct IStorageProviderInfo **, _QWORD, LPVOID *))(*(_QWORD *)v16 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v11 = v10(v9, *v17, &v14, 0LL, &ppv);
        SyncRootShellItem = v11;
        if ( v11 >= 0 )
          SyncRootShellItem = GetSyncRootShellItem(v16, v14, v12, (void **)a1);
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6,
            (int)"shell\\shell32\\navtodefaultlocation.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"shell\\shell32\\navtodefaultlocation.cpp",
          (const char *)(unsigned int)UserSyncRoots);
      }
      wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (int)"shell\\shell32\\navtodefaultlocation.cpp",
        (const char *)(unsigned int)Instance);
    }
LABEL_19:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    return SyncRootShellItem;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC,
    (int)"shell\\shell32\\navtodefaultlocation.cpp",
    (const char *)(unsigned int)v2);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return SyncRootShellItem;
}
