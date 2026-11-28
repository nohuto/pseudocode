/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::WiFiSenseSocialNetworkSetting_IWiFiSocialNetwork_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180085F39
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::WiFiSenseSocialNetworkSetting_IWiFiSocialNetwork_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(*(__int64 **)(a2 + 96));
  }
}
