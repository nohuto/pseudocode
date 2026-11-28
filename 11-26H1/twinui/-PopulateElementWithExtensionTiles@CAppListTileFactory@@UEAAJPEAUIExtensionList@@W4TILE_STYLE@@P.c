/*
 * XREFs of ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UEAAJPEAUIExtensionList@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180255680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1800F20B4 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180255F94 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1802561EC (McGenEventWrite_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CAppListTileFactory::PopulateElementWithExtensionTiles(
        __int64 a1,
        struct IExtensionList *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // esi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  struct IObjectArray *v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &AppList_PopulateElementWithExtensionTiles_Start, a3, 1LL, v13);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v9 = MapExtensionsToAppItemsSorted(a2, 0LL, 0, &v12);
  if ( v9 >= 0 )
    v9 = CAppListTileFactory::_PopulateElementWithExtensionTiles(a1 - 8, v12, v5, a4);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &AppList_PopulateElementWithExtensionTiles_Stop, v10, 1LL, v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
