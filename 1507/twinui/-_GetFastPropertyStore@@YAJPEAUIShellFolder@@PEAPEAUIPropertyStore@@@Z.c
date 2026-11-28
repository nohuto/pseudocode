/*
 * XREFs of ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x1803E0504
 * Callers:
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x1803DB9F0 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1803E03C0 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1803E0598 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z @ 0x1803E07B0 (-_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetFastPropertyStore(IUnknown *a1, struct IPropertyStore **a2)
{
  HRESULT v3; // ebx
  ITEMIDLIST *v4; // rcx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  v3 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl);
  if ( v3 >= 0 )
    v3 = SHGetPropertyStoreFromIDList(
           pidl,
           GPS_FASTPROPERTIESONLY,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)a2);
  v4 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v3;
}
