/*
 * XREFs of ?_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z @ 0x1803E07B0
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x1803E0504 (-_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetBool @ 0x180519BF8 (IPropertyStore_GetBool.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall _IsBarricadePageFolder(IUnknown *a1)
{
  bool v2; // di
  int v4; // [rsp+48h] [rbp+10h] BYREF
  struct IPropertyStore *v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
  if ( (int)_GetFastPropertyStore(a1, &v5) >= 0 && (int)IPropertyStore_GetBool(v5, &PKEY_IsBarricadePage, &v4) >= 0 )
    v2 = v4 != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
  return v2;
}
