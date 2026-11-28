/*
 * XREFs of ??0AccountsSettingsUI@@QEAA@XZ @ 0x180461CD8
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1804620F4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::AccountsSettingsUI(AccountsSettingsUI *this)
{
  char v2; // al
  AccountsSettingsUI *result; // rax

  DirectUI::Element::Element(this);
  *((_QWORD *)this + 24) = &CSafeElementListenerCB::`vftable';
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 50) = -2147024875;
  *((_DWORD *)this + 51) = 65538;
  *((_DWORD *)this + 52) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 50) = CDUIResourceManager::InitThread((__int64)&g_AccountsSettingsDUIResourceManager, 0x10002u);
  *(_QWORD *)this = &AccountsSettingsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &AccountsSettingsUI::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  result = this;
  *((_WORD *)this + 116) = 1;
  return result;
}
