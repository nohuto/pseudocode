/*
 * XREFs of ?HideUnhideTilesForPackage@@YAJPEBG_N@Z @ 0x1804E8C8C
 * Callers:
 *     ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770 (-_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MOD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall HideUnhideTilesForPackage(const unsigned __int16 *a1, char a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  HRESULT v6; // eax
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PackageInstallStateStore, 0LL, 1u, &GUID_d52a4900_552c_49d1_b70e_47cfed06ad29, &ppv);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)ppv;
    if ( a2 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(v5 + 48))(ppv, a1);
    else
      v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(v5 + 56))(ppv, a1, 0LL);
    v4 = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
