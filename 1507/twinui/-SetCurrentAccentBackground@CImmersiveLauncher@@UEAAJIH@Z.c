/*
 * XREFs of ?SetCurrentAccentBackground@CImmersiveLauncher@@UEAAJIH@Z @ 0x1802894F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherAppsAccentController@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherAppsAccentController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288BE0 (--$As@UIImmersiveLauncherAppsAccentController@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microso.c)
 */

__int64 __fastcall CImmersiveLauncher::SetCurrentAccentBackground(
        CImmersiveLauncher *this,
        unsigned int a2,
        unsigned int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 48) == 4 )
  {
    if ( *((_BYTE *)this + 152) )
    {
      v8 = 0LL;
      v6 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherAppsAccentController>(
             (_QWORD *)this + 17,
             &v8);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    else
    {
      v6 = -2147418113;
    }
  }
  else
  {
    v6 = -2147023728;
  }
  --*((_DWORD *)this + 8);
  return (unsigned int)v6;
}
