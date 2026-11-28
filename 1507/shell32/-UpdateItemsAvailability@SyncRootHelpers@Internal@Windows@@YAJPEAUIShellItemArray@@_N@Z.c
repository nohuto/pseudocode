/*
 * XREFs of ?UpdateItemsAvailability@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItemArray@@_N@Z @ 0x1803BAFC8
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180045800 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BA730 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSyncEngineHandlerFromItem@?A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x1803BB35C (-_GetSyncEngineHandlerFromItem@-A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPr.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::UpdateItemsAvailability(
        Windows::Internal::SyncRootHelpers *this,
        struct IShellItemArray *a2)
{
  unsigned __int8 v3; // di
  int SyncEngineHandlerFromItem; // ebx
  struct IStorageProviderHandlerPriv **v5; // r8
  struct IShellItem v7; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-30h] BYREF

  v8 = 0LL;
  v3 = (unsigned __int8)a2;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v8);
  SyncEngineHandlerFromItem = (*(__int64 (__fastcall **)(Windows::Internal::SyncRootHelpers *, _QWORD, struct IShellItem **))(*(_QWORD *)this + 64LL))(
                                this,
                                0LL,
                                &v8);
  if ( SyncEngineHandlerFromItem >= 0 )
  {
    v7.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    SyncEngineHandlerFromItem = `anonymous namespace'::_GetSyncEngineHandlerFromItem(v8, &v7, v5);
    if ( SyncEngineHandlerFromItem >= 0 )
      SyncEngineHandlerFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, Windows::Internal::SyncRootHelpers *, _QWORD))v7.lpVtbl->QueryInterface
                                   + 5))(
                                    v7.lpVtbl,
                                    this,
                                    v3);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v8);
  return (unsigned int)SyncEngineHandlerFromItem;
}
