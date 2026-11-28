/*
 * XREFs of ??_ECSystemTileElement@@UEAAPEAXI@Z @ 0x18010E7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x18010B8FC (--1-$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18010FDA8 (-InternalRelease@-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 */

CSwitchUserDataEngine **__fastcall CSystemTileElement::`vector deleting destructor'(
        CSwitchUserDataEngine **this,
        char a2)
{
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 48);
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(this + 47);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 44));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 41));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 38));
  Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(this + 31);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(this + 30);
  if ( *((int *)this + 56) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_DUIresmgrLauncherUserTile);
    *((_DWORD *)this + 56) = -2147024875;
  }
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
