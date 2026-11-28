/*
 * XREFs of sub_180411670 @ 0x180411670
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9090100688467decd64c497e9d35544b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804148E0 (-Run@-$CTaskWrapper@V_lambda_9090100688467decd64c497e9d35544b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803C2B5C (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CCDCC (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall sub_180411670(__int64 a1)
{
  HRESULT FileSystemOrPlaceholderPath; // ebx
  void *v3; // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  void *v7; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  FileSystemOrPlaceholderPath = SHCreateItemFromIDList(
                                  *(LPCITEMIDLIST *)a1,
                                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                  &ppv);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, &v8);
    if ( FileSystemOrPlaceholderPath >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
      FileSystemOrPlaceholderPath = CSyncRootManager_CreateInstance(&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f, &v7);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        v6 = 0LL;
        v3 = v7;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
        FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v3 + 48LL))(
                                        v3,
                                        v8,
                                        &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                                        &v6);
        if ( FileSystemOrPlaceholderPath >= 0 )
          FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 72LL))(v6, ppv);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  RecordApiQosResult(*(_QWORD *)(a1 + 16), 0x20B6070u, FileSystemOrPlaceholderPath, 0LL, 0LL);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 8LL));
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
