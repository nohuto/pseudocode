/*
 * XREFs of ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180596E0C
 * Callers:
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805971D0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180144890 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Mic.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
        void **a1,
        __int64 *a2,
        __int64 *a3)
{
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
           (__int64 **)a1,
           a2,
           a3);
}
