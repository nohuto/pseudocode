/*
 * XREFs of ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180064C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x180064CF8 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180064DD0 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetSyncStatus(
        CSyncStatusProviderInfo *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  int Provider; // ebx
  struct ISyncStatusProvider *v7; // rcx
  struct ISyncStatusProvider *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)CSyncStatusProviderInfo::GetState(this) != 1 )
    return 2147549183LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v9);
  Provider = CSyncStatusProviderInfo::GetProvider(this, &v9);
  if ( Provider >= 0 )
    Provider = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, struct IShellItem *, const struct _tagpropertykey near *const *, __int64, struct IPropertyStore *))(*(_QWORD *)v9 + 32LL))(
                 v9,
                 a2,
                 &g_rgSyncStatusPropKeys,
                 6LL,
                 a3);
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(struct ISyncStatusProvider *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Provider;
}
