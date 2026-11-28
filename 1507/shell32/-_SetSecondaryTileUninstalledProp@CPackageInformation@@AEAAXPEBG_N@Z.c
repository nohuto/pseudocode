/*
 * XREFs of ?_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z @ 0x1803D51F8
 * Callers:
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     SafeSaveToStream @ 0x18001C488 (SafeSaveToStream.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D49F4 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CPackageInformation::_SetSecondaryTileUninstalledProp(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        char a3)
{
  __int16 v5; // [rsp+30h] [rbp-40h] BYREF
  __int16 v6; // [rsp+38h] [rbp-38h]
  BOOL v7[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  struct IStream *v9; // [rsp+58h] [rbp-18h] BYREF

  v9 = 0LL;
  *(_QWORD *)v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v7);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  if ( (int)_LoadShortcutFromPath(a2, 0, &v9, &GUID_00000109_0000_0000_c000_000000000046, (void **)v7) >= 0 )
  {
    v8 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v7)(
           *(_QWORD *)v7,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v8) >= 0 )
    {
      v5 = 11;
      if ( a3 )
        v6 = -1;
      else
        v6 = 0;
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v8 + 48LL))(
             v8,
             &PKEY_SecondaryTile_IsUninstalled,
             &v5) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) >= 0 )
      {
        SafeSaveToStream(*(__int64 *)v7, (__int64)v9);
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v7);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
}
