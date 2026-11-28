/*
 * XREFs of AppSync_MarkAppAsUninstall @ 0x18051DE28
 * Callers:
 *     ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770 (-_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MOD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsSettingSyncEnabled @ 0x18051E1A0 (IsSettingSyncEnabled.c)
 *     ??$MakeAndInitialize@VCAppSyncRepository@@UIAppSyncDEHOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppSyncDEHOperation@@@Z @ 0x180569608 (--$MakeAndInitialize@VCAppSyncRepository@@UIAppSyncDEHOperation@@@Details@WRL@Microsoft@@YAJPEAP.c)
 */

__int64 __fastcall AppSync_MarkAppAsUninstall(__int64 a1, unsigned int a2)
{
  char v4; // al
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v4 = IsSettingSyncEnabled();
  ppv = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(&CLSID_AppSyncSettingLocalServer, 0LL, 4u, &GUID_4bc233cb_d491_4822_87dc_e9921088cbab, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, a1, a2);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CAppSyncRepository,IAppSyncDEHOperation>(&ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1, 1LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
