/*
 * XREFs of ?GetShortcutInfoEnumerator@CAppResolverDataLayer@@UEAAJW4ShortcutInfoRootType@@PEAPEAUIShortcutInfoEnumerator@@@Z @ 0x1805A4090
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@AEAW4ShortcutInfoRootType@@@Z @ 0x1805A3DB4 (--$MakeAndInitialize@VCShortcutInfoEnumerator@@UIShortcutInfoEnumerator@@AEBQEAVCCacheInstance@@.c)
 */

__int64 __fastcall CAppResolverDataLayer::GetShortcutInfoEnumerator(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  return Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfoEnumerator,IShortcutInfoEnumerator,CCacheInstance * const &,enum ShortcutInfoRootType &>(
           a3,
           (_QWORD *)(a1 + 16),
           &v4);
}
