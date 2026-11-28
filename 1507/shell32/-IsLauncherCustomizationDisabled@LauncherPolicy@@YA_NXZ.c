/*
 * XREFs of ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D9B08
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x18059C304 (-_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ.c)
 *     ?GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B0B08 (-GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer.c)
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180164284 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

bool __fastcall LauncherPolicy::IsLauncherCustomizationDisabled(LauncherPolicy *this)
{
  bool v1; // bl
  _WORD *v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = SHRestricted(REST_NOCHANGESTARMENU) || (unsigned int)SHWindowsPolicy(&POLID_LockedStartLayout);
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    v1 = v1
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3),
          v4 = -1LL,
          v5 = -1LL,
          (int)PolicyManager_GetPolicyString(L"Start", L"StartLayout", &v3) >= 0)
      && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v3);
  }
  return v1;
}
