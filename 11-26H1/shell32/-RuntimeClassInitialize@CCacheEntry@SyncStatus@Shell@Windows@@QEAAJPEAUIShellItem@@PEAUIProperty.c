/*
 * XREFs of ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180065440
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x180064F04 (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800665F4 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  HRESULT UnaliasedItem; // ebx
  __int64 *v10; // rdi
  HRESULT v11; // eax
  unsigned int i; // esi
  __int128 v13; // xmm0
  __int64 v14; // rcx
  HRESULT (__stdcall *QueryInterface)(IPropertyStore *, const IID *const, void **); // rbx
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF
  int v19; // [rsp+60h] [rbp-28h]

  *(GUID *)((char *)this + 24) = GUID_NULL;
  punk = 0LL;
  *((_QWORD *)this + 11) = GetTickCount64();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  UnaliasedItem = GetUnaliasedItem(a2, v6, v7, (void **)&punk);
  if ( UnaliasedItem >= 0 )
  {
    UnaliasedItem = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 5);
    if ( UnaliasedItem >= 0 )
    {
      v10 = (__int64 *)((char *)this + 16);
      if ( a3 )
      {
        QueryInterface = a3->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v10);
        v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))QueryInterface)(
                a3,
                &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                v10);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v10);
        v11 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)v10);
      }
      UnaliasedItem = v11;
      if ( v11 >= 0 )
      {
        pvar.vt = 0;
        for ( i = 0; i < 6; ++i )
        {
          v13 = *(_OWORD *)((char *)&g_rgSyncStatusPropKeys + 20 * (int)i);
          v14 = *v10;
          v19 = *((_DWORD *)&g_rgSyncStatusPropKeys + 5 * (int)i + 4);
          v18 = v13;
          (*(void (__fastcall **)(__int64, __int128 *, PROPVARIANT *, __int64))(*(_QWORD *)v14 + 88LL))(
            v14,
            &v18,
            &pvar,
            2LL);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)UnaliasedItem;
}
