/*
 * XREFs of ?ShowSettingsUI@CImmersiveLauncher@@UEAAJPEAUIPopupBase@@@Z @ 0x1802898B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherApps@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherApps@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288B8C (--$As@UIImmersiveLauncherApps@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

__int64 __fastcall CImmersiveLauncher::ShowSettingsUI(CImmersiveLauncher *this, struct IPopupBase *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 24);
  if ( *((_DWORD *)this + 64) == 4 )
  {
    if ( !*((_BYTE *)this + 216) )
    {
      v4 = -2147467259;
      goto LABEL_10;
    }
    v7 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>((_QWORD *)this + 25, &v7);
  }
  else
  {
    v4 = -2147023728;
    if ( !IsStartMenuEnabled() )
      goto LABEL_10;
    v7 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherApps>((_QWORD *)this + 35, &v7);
  }
  v4 = v5;
  if ( v5 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, struct IPopupBase *))(*(_QWORD *)v7 + 24LL))(v7, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
LABEL_10:
  --*((_DWORD *)this + 24);
  return v4;
}
