/*
 * XREFs of ?IsInbox@@YA_NPEBVCCacheAppInfo@@PEBX@Z @ 0x1805A3688
 * Callers:
 *     ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A3490 (-GetUAInfo@CCachedAppEntry@@UEAA-AUtagUEMINFO@@XZ.c)
 * Callees:
 *     ?GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x1801E79C0 (-GetShortcutByIndex@CCacheAppInfo@@QEBAPEBVCCacheShortcut@@QEBXHPEAPEBU-$OFFSET@VCCacheShortcut@.c)
 */

__int64 __fastcall IsInbox(const struct CCacheAppInfo *a1, __int64 a2)
{
  return (*(unsigned __int8 *)(CCacheAppInfo::GetShortcutByIndex((__int64)a1, a2, 0, 0LL) + 76) >> 3) & 1;
}
