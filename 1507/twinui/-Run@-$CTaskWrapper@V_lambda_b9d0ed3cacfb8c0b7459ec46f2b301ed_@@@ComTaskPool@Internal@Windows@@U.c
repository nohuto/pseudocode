/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805653B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z @ 0x18056520C (-LogLaunch@LauncherTelemetry@@YAXPEAUIShellItem@@W4Location@1@@Z.c)
 *     ?_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z @ 0x180565434 (-_LogLaunch@LauncherTelemetry@@YAXPEBG0W4Location@1@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b9d0ed3cacfb8c0b7459ec46f2b301ed_>::Run(
        __int64 a1)
{
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         *(PCWSTR *)(a1 + 16),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) < 0 )
    LauncherTelemetry::_LogLaunch(*(_QWORD *)(a1 + 16), 0LL, *(unsigned int *)(a1 + 24));
  else
    LauncherTelemetry::LogLaunch((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv, *(_DWORD *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
