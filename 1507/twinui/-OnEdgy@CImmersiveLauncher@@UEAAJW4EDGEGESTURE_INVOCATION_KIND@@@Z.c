/*
 * XREFs of ?OnEdgy@CImmersiveLauncher@@UEAAJW4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180289220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherApps@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherApps@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288B8C (--$As@UIImmersiveLauncherApps@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

__int64 __fastcall CImmersiveLauncher::OnEdgy(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  ++*(_DWORD *)(a1 + 96);
  if ( *(_DWORD *)(a1 + 256) == 4 )
  {
    v4 = 0;
    if ( *(_BYTE *)(a1 + 216) )
    {
      v6 = 0LL;
      v4 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>((_QWORD *)(a1 + 200), &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  else
  {
    v4 = -2147023728;
  }
  --*(_DWORD *)(a1 + 96);
  return (unsigned int)v4;
}
