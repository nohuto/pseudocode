/*
 * XREFs of ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z
 * Callers:
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callees:
 *     memcmp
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
      {
        return 0;
      }
      else
      {
        *a4 = &Flink[-3].Blink;
      }
      return v8;
    }
    Flink = Flink->Flink;
  }
  return v8;
}
