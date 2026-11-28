/*
 * XREFs of ?IsBarricadePage@@YA_NPEAUIShellItem@@@Z @ 0x1804158A0
 * Callers:
 *     ?OnDetermineCommandBarVisible@CPickerController@@UEAAJXZ @ 0x180415AE0 (-OnDetermineCommandBarVisible@CPickerController@@UEAAJXZ.c)
 *     ?OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ @ 0x180415B30 (-OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ.c)
 *     ?_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18041F850 (-_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z @ 0x180414E14 (-GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetBool @ 0x180519BF8 (IPropertyStore_GetBool.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsBarricadePage(struct IShellItem *a1)
{
  bool v2; // di
  int v4; // [rsp+48h] [rbp+10h] BYREF
  struct IPropertyStore *v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
  if ( (int)GetFastPropertyStore(a1, &v5) >= 0 && (int)IPropertyStore_GetBool(v5, &PKEY_IsBarricadePage, &v4) >= 0 )
    v2 = v4 != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
  return v2;
}
