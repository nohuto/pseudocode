/*
 * XREFs of ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1401BB5C8
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x140156FC0 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x140158F34 (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall EdppFindItemInAppCache(struct _LIST_ENTRY *a1, unsigned __int8 *const a2, int a3, _LIST_ENTRY ***a4)
{
  struct _LIST_ENTRY *Flink; // rbx
  unsigned int v8; // edi

  Flink = g_AppInfoCache.Flink;
  *a4 = 0LL;
  v8 = 1168;
  while ( Flink != &g_AppInfoCache )
  {
    if ( !memcmp(&Flink[-3].Blink, a2, 0x20uLL) )
    {
      if ( (a3 & (__int64)Flink[-1].Blink) != 0 )
        return 0;
      else
        *a4 = &Flink[-3].Blink;
      return v8;
    }
    Flink = Flink->Flink;
  }
  return v8;
}
