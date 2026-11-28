/*
 * XREFs of ??1SettingsUI@@UEAA@XZ @ 0x18045DE1C
 * Callers:
 *     ??_ESettingsUI@@UEAAPEAXI@Z @ 0x18045DEC0 (--_ESettingsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall SettingsUI::~SettingsUI(SettingsUI *this)
{
  CSafeElementProxy **v2; // rdi
  CSafeElementProxy *v3; // rcx

  *(_QWORD *)this = &SettingsUI::`vftable'{for `DirectUI::Element'};
  v2 = (CSafeElementProxy **)((char *)this + 224);
  *((_QWORD *)this + 24) = &SettingsUI::`vftable'{for `CSafeElementListenerCB'};
  v3 = (CSafeElementProxy *)*((_QWORD *)this + 28);
  if ( v3 )
    CSafeElementProxy::Detach(v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_SettingsLifetime_Stop);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 27);
  if ( *((int *)this + 50) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_SettingsDUIResourceManager);
    *((_DWORD *)this + 50) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
