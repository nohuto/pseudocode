/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x1805A3DB4
 * Callers:
 *     ?GetShortcutInfoEnumerator@CAppResolverDataLayer@@UEAAJW4ShortcutInfoRootType@@PEAPEAUIShortcutInfoEnumerator@@@Z @ 0x1805A4090 (-GetShortcutInfoEnumerator@CAppResolverDataLayer@@UEAAJW4ShortcutInfoRootType@@PEAPEAUIShortcutI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShortcutInfoEnumerator@@QEAA@XZ @ 0x1805A3E6C (--0CShortcutInfoEnumerator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType@@@Z @ 0x1805A42F0 (-RuntimeClassInitialize@CShortcutInfoEnumerator@@QEAAJPEAVCCacheInstance@@W4ShortcutInfoRootType.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfoEnumerator,IShortcutInfoEnumerator,CCacheInstance * const &,enum ShortcutInfoRootType &>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned int *a3)
{
  CShortcutInfoEnumerator *v5; // rbx
  CShortcutInfoEnumerator *v7; // rax
  int v8; // esi

  *a1 = 0LL;
  v5 = 0LL;
  v7 = (CShortcutInfoEnumerator *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v5 = CShortcutInfoEnumerator::CShortcutInfoEnumerator(v7);
    v8 = CShortcutInfoEnumerator::RuntimeClassInitialize(v5, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CShortcutInfoEnumerator *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_ea954f4b_38cc_45e1_9e4d_3118b0846e96,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(CShortcutInfoEnumerator *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
