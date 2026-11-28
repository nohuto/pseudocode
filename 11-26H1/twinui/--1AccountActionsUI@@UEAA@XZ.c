/*
 * XREFs of ??1AccountActionsUI@@UEAA@XZ @ 0x1802EB30C
 * Callers:
 *     ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x1802EB470 (--_EAccountActionsUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E3034 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AccountActionsUI::~AccountActionsUI(AccountActionsUI *this)
{
  *(_QWORD *)this = &AccountActionsUI::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &AccountActionsUI::`vftable'{for `CSafeElementListenerCB'};
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  if ( *((int *)this + 52) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_AccountActionsDUIResourceManager);
    *((_DWORD *)this + 52) = -2147024875;
  }
  DirectUI::Element::~Element(this);
}
