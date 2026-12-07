/*
 * XREFs of ??1AccountsSettingsUI@@UEAA@XZ
 * Callers:
 *     ??_GAccountsSettingsUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall AccountsSettingsUI::~AccountsSettingsUI(AccountsSettingsUI *this)
{
  CSafeElementProxy **v2; // rdi

  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  v2 = (CSafeElementProxy **)((char *)this + 232);
  *((_QWORD *)this + 25) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  if ( *((_QWORD *)this + 29) )
  {
    CSafeElementProxy::Detach();
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountsSettingsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element((__int64)this);
}
