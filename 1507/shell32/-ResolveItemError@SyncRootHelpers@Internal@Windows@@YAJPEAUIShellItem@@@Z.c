/*
 * XREFs of ?ResolveItemError@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@@Z @ 0x1803BAD7C
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180045800 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x1803BA7C0 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSyncEngineHandlerFromItem@?A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x1803BB35C (-_GetSyncEngineHandlerFromItem@-A0x7edcad45@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderHandlerPr.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ResolveItemError(struct IShellItem *this, struct IShellItem *a2)
{
  struct IStorageProviderHandlerPriv **v3; // r8
  int SyncEngineHandlerFromItem; // ebx
  struct IShellItem v6; // [rsp+20h] [rbp-18h] BYREF

  v6.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  SyncEngineHandlerFromItem = `anonymous namespace'::_GetSyncEngineHandlerFromItem(this, &v6, v3);
  if ( SyncEngineHandlerFromItem >= 0 )
    SyncEngineHandlerFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, struct IShellItem *))v6.lpVtbl->QueryInterface
                                 + 6))(
                                  v6.lpVtbl,
                                  this);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
  return (unsigned int)SyncEngineHandlerFromItem;
}
