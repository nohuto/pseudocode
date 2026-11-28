/*
 * XREFs of ?_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ @ 0x1800FA204
 * Callers:
 *     ?GetPinnedItemsCount@CStartMenuMFU@@QEAAJPEAH@Z @ 0x1800FA27C (-GetPinnedItemsCount@CStartMenuMFU@@QEAAJPEAH@Z.c)
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1800FA320 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CStartMenuMFU::_EnsurePinnedLists(LPVOID *ppv)
{
  int result; // eax
  __int64 *v3; // rbx

  result = 0;
  if ( *ppv
    || (Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)ppv),
        result = CoCreateInstance(&CLSID_StartMenuPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, ppv),
        result >= 0) )
  {
    v3 = (__int64 *)(ppv + 1);
    if ( !*v3 )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v3);
      return CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, (LPVOID *)v3);
    }
  }
  return result;
}
