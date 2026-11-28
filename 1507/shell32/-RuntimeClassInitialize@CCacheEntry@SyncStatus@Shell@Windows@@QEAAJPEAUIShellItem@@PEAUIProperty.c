/*
 * XREFs of ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800116D4
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x180011D00 (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     GetUnaliasedItem @ 0x180047F50 (GetUnaliasedItem.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  HRESULT UnaliasedItem; // esi
  void **v9; // r14
  HRESULT v10; // eax
  _DWORD *v11; // r15
  void *v12; // rdi
  int v13; // eax
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+50h] [rbp-10h]

  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_QWORD *)this + 11) = GetTickCount64();
  punk = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&punk);
  UnaliasedItem = GetUnaliasedItem(a2, v6, v7, &punk);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 5);
    if ( UnaliasedItem >= 0 )
    {
      v9 = (void **)((char *)this + 16);
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(v9);
      if ( a3 )
        v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))a3->lpVtbl->QueryInterface)(
                a3,
                &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                v9);
      else
        v10 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, v9);
      UnaliasedItem = v10;
      if ( v10 >= 0 )
      {
        pvar.vt = 0;
        v11 = &g_rgSyncStatusPropKeys;
        do
        {
          v12 = *v9;
          v13 = v11[4];
          v17 = *(_OWORD *)v11;
          v18 = v13;
          (*(void (__fastcall **)(void *, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v12 + 88LL))(
            v12,
            &v17,
            &pvar,
            2LL);
          v11 += 5;
        }
        while ( (__int64)v11 < (__int64)dword_1807123C8 );
        PropVariantClear(&pvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&punk);
  return (unsigned int)UnaliasedItem;
}
