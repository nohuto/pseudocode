/*
 * XREFs of ?ShowUninstallFlyout@CImmersiveLauncher@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x180289AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherApps@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherApps@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288B8C (--$As@UIImmersiveLauncherApps@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

__int64 __fastcall CImmersiveLauncher::ShowUninstallFlyout(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ebp
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  ++*(_DWORD *)(a1 + 96);
  v15 = 0LL;
  v10 = -2147023728;
  if ( *(_DWORD *)(a1 + 256) == 4 )
  {
    v11 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>((_QWORD *)(a1 + 200), &v15);
    v12 = a5 | 2;
  }
  else
  {
    if ( !IsStartMenuEnabled() )
      goto LABEL_7;
    v11 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>((_QWORD *)(a1 + 280), &v15);
    v12 = a5;
  }
  v10 = v11;
  if ( v11 >= 0 )
  {
    v14 = *a4;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, int, int))(*(_QWORD *)v15 + 72LL))(
            v15,
            a2,
            a3,
            &v14,
            v12,
            a6);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  --*(_DWORD *)(a1 + 96);
  return v10;
}
