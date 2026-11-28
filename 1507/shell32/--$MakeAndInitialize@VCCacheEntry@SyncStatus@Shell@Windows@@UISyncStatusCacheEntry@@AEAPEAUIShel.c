/*
 * XREFs of ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x180011D00
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z @ 0x180010A00 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncStatusCacheEntry@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180010ED0 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncStatusCacheEntry@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x1800115E4 (--0CCacheEntry@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800116D4 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
        Windows::Shell::SyncStatus::CCacheEntry **a1,
        struct IShellItem **a2,
        struct IPropertyStore **a3)
{
  Windows::Shell::SyncStatus::CCacheEntry *v5; // rbx
  Windows::Shell::SyncStatus::CCacheEntry *v7; // rax
  volatile int *v8; // rdx
  int v9; // esi
  const GUID *v10; // rcx

  *a1 = 0LL;
  v5 = 0LL;
  v7 = (Windows::Shell::SyncStatus::CCacheEntry *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v5 = Windows::Shell::SyncStatus::CCacheEntry::CCacheEntry(v7);
    v9 = Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(v5, *a2, *a3);
    if ( v9 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v5;
        (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v5 + 8LL))(v5);
        v9 = 0;
      }
      else if ( InlineIsEqualGUID(v10, v10) )
      {
        *a1 = v5;
        v9 = 0;
        (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v9 = -2147467262;
      }
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncStatusCacheEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v5,
      v8);
  return (unsigned int)v9;
}
