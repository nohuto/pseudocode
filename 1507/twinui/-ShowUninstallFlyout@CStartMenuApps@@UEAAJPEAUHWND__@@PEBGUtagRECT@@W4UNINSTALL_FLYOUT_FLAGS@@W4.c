/*
 * XREFs of ?ShowUninstallFlyout@CStartMenuApps@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x18028C870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuApps::ShowUninstallFlyout(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int128 *a4,
        __int64 a5,
        unsigned int a6)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // ebx
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  void *v15; // [rsp+70h] [rbp+8h] BYREF

  ppv = (LPVOID *)(a1 + 136);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 136));
  Instance = CoCreateInstance(&CLSID_AppUninstallFlyout, 0LL, 3u, &GUID_08607640_e03c_4ac5_9ddb_5c87a51a89c4, ppv);
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Instance = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
    if ( Instance >= 0 )
    {
      v11 = (__int64 *)*ppv;
      v12 = *v11;
      v14 = *a4;
      Instance = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, _QWORD, int, void **, _QWORD))(v12 + 24))(
                   v11,
                   a2,
                   &v14,
                   a6,
                   1,
                   &v15,
                   0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)Instance;
}
