/*
 * XREFs of ?_UninstallPackageWaitForCompletion@CAppResolverStoreTileHelper@@CAXPEBGW4APP_SYNC_UNINSTALL_MODE@@@Z @ 0x18057C770
 * Callers:
 *     ?_UninstallImmersiveAppTileThreadProc@CAppResolverStoreTileHelper@@CAKPEAX@Z @ 0x18057C740 (-_UninstallImmersiveAppTileThreadProc@CAppResolverStoreTileHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18000E7CC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800D71B4 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HideUnhideTilesForPackage@@YAJPEBG_N@Z @ 0x1804E8C8C (-HideUnhideTilesForPackage@@YAJPEBG_N@Z.c)
 *     AppSync_MarkAppAsUninstall @ 0x18051DE28 (AppSync_MarkAppAsUninstall.c)
 *     ??$ActivateInstance@UIPackageManager@Deployment@Management@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPackageManager@Deployment@Management@1@@Z @ 0x18057BE30 (--$ActivateInstance@UIPackageManager@Deployment@Management@Windows@@@Foundation@Windows@@YAJPEAU.c)
 *     ??$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCAppReadinessTaskCompletionHelper@@$$QEAPEAUIAppReadinessTask@@$$QEAPEBG@Z @ 0x18057BF8C (--$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@.c)
 */

__int64 __fastcall CAppResolverStoreTileHelper::_UninstallPackageWaitForCompletion(
        const unsigned __int16 *a1,
        unsigned int a2)
{
  HSTRING v4; // rbx
  __int64 v5; // rcx
  HRESULT v6; // eax
  __int64 v7; // rcx
  LPVOID v8; // rdi
  HWND v9; // rcx
  int v10; // eax
  int v11; // ecx
  DWORD ppv; // [rsp+20h] [rbp-29h]
  int v14; // [rsp+30h] [rbp-19h] BYREF
  struct IAppReadinessTask *v15; // [rsp+38h] [rbp-11h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-9h] BYREF
  void **v17; // [rsp+48h] [rbp-1h] BYREF
  __int64 v18; // [rsp+50h] [rbp+7h] BYREF
  const unsigned __int16 *v19; // [rsp+58h] [rbp+Fh] BYREF
  struct IAppReadinessTask *v20; // [rsp+60h] [rbp+17h] BYREF
  HSTRING string; // [rsp+68h] [rbp+1Fh] BYREF

  v18 = 0LL;
  v4 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Management.Deployment.PackageManager");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v14 = Windows::Foundation::ActivateInstance<Windows::Management::Deployment::IPackageManager>((__int64)v4, &v18);
  if ( v14 >= 0 )
  {
    HideUnhideTilesForPackage(a1, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
      Template_zq(v5, &Launcher_Uninstall_RemovePackage_Start, a1, 0);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v6 = CoCreateInstance(&CLSID_AppReadinessService, 0LL, 4u, &GUID_29b6a139_cf48_4840_8d2f_e08c7c949b44, &v16);
    v14 = v6;
    if ( v6 >= 0 )
    {
      v15 = 0LL;
      v8 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v14 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, struct IAppReadinessTask **))(*(_QWORD *)v8 + 32LL))(
              v8,
              a1,
              33LL,
              &v15);
      if ( v14 >= 0 )
      {
        v17 = 0LL;
        v19 = 0LL;
        v20 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppReadinessTaskCompletionHelper,CAppReadinessTaskCompletionHelper,IAppReadinessTask *,unsigned short const *>(
                    (CAppReadinessTaskCompletionHelper **)&v17,
                    &v20,
                    &v19) >= 0 )
        {
          SHProcessMessagesUntilEventsEx(v9, v17 + 7, 1u, 0xFFFFFFFF, ppv, 0);
          v10 = (*(__int64 (__fastcall **)(struct IAppReadinessTask *, int *))(*(_QWORD *)v15 + 48LL))(v15, &v14);
          v11 = v14;
          if ( v10 < 0 )
            v11 = v10;
          v14 = v11;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v6 = v14;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
    {
      Template_zq(v7, &Launcher_Uninstall_RemovePackage_Stop, a1, v6);
      v6 = v14;
    }
    if ( v6 < 0 )
      HideUnhideTilesForPackage(a1, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( v14 >= 0 )
      AppSync_MarkAppAsUninstall((__int64)a1, a2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
}
