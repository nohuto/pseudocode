/*
 * XREFs of ?ShowPersonalizeUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x180289710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherApps@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherApps@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288B8C (--$As@UIImmersiveLauncherApps@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

__int64 __fastcall CImmersiveLauncher::ShowPersonalizeUI(CImmersiveLauncher *this, struct IPopupBase *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 24);
  if ( *((_DWORD *)this + 64) == 4 )
  {
    v6 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>((_QWORD *)this + 25, &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, struct IPopupBase *))(*(_QWORD *)v6 + 40LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  else
  {
    v4 = -2147023728;
    if ( IsStartMenuEnabled() )
    {
      v4 = -2147467259;
      if ( (unsigned __int64)ShellExecuteW(0LL, 0LL, L"ms-settings:personalization-colors", 0LL, 0LL, 1) > 0x20 )
        v4 = 0;
    }
  }
  --*((_DWORD *)this + 24);
  return (unsigned int)v4;
}
