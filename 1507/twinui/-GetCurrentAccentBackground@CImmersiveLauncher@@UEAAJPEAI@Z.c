/*
 * XREFs of ?GetCurrentAccentBackground@CImmersiveLauncher@@UEAAJPEAI@Z @ 0x180288F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherAppsAccentController@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherAppsAccentController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288BE0 (--$As@UIImmersiveLauncherAppsAccentController@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microso.c)
 */

__int64 __fastcall CImmersiveLauncher::GetCurrentAccentBackground(CImmersiveLauncher *this, unsigned int *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 8);
  *a2 = 0;
  if ( *((_DWORD *)this + 48) == 4 )
  {
    if ( *((_BYTE *)this + 152) )
    {
      v6 = 0LL;
      v4 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherAppsAccentController>(
             (_QWORD *)this + 17,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 32LL))(v6, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    else
    {
      v4 = -2147418113;
    }
  }
  else
  {
    v4 = -2147023728;
  }
  --*((_DWORD *)this + 8);
  return (unsigned int)v4;
}
