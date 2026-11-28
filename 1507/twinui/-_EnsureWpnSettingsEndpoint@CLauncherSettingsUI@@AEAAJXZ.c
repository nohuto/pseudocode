/*
 * XREFs of ?_EnsureWpnSettingsEndpoint@CLauncherSettingsUI@@AEAAJXZ @ 0x1804528AC
 * Callers:
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_EnsureWpnSettingsEndpoint(CLauncherSettingsUI *this)
{
  __int64 *v1; // rsi
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  v1 = (__int64 *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    v2 = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(
           &CLSID_CWindowsPushNotificationPlatform,
           0LL,
           0x15u,
           &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
           &ppv);
    if ( v2 >= 0 )
    {
      v3 = ppv;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, v1);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
