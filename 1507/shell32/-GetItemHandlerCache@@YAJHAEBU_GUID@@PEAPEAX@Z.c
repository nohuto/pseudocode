/*
 * XREFs of ?GetItemHandlerCache@@YAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803552A4
 * Callers:
 *     ?SyncGetItemHandlerThreadProc@@YAKPEAX@Z @ 0x1803558A0 (-SyncGetItemHandlerThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetItemHandlerCache(int a1, const struct _GUID *a2, void **a3)
{
  int v5; // esi
  unsigned int v6; // ebx
  int pData; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = 0;
  v6 = -2147467259;
  AcquireSRWLockShared(&g_srwItemHandlerCacheLock);
  if ( g_pItemHandlerCache )
  {
    v5 = 1;
    v6 = QISearch(
           g_pItemHandlerCache,
           &`CItemHandlerCache::QueryInterface'::`2'::qit,
           &GUID_ddb6beda_0406_404d_8a91_177e92f5c6d0,
           a3);
  }
  ReleaseSRWLockShared(&g_srwItemHandlerCacheLock);
  if ( !v5 )
  {
    if ( a1 )
    {
      if ( SHCreateThread(
             MessagePumpThreadProc,
             &pData,
             0x208u,
             (LPTHREAD_START_ROUTINE)CreateItemHandlerCacheThreadProc) )
      {
        v6 = pData;
        if ( pData >= 0 )
        {
          AcquireSRWLockShared(&g_srwItemHandlerCacheLock);
          if ( g_pItemHandlerCache )
            v6 = QISearch(
                   g_pItemHandlerCache,
                   &`CItemHandlerCache::QueryInterface'::`2'::qit,
                   &GUID_ddb6beda_0406_404d_8a91_177e92f5c6d0,
                   a3);
          else
            v6 = -2147467259;
          ReleaseSRWLockShared(&g_srwItemHandlerCacheLock);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)CoCreateInstance(
                             &CLSID_ItemHandlerCache,
                             0LL,
                             4u,
                             &GUID_ddb6beda_0406_404d_8a91_177e92f5c6d0,
                             a3);
    }
  }
  return v6;
}
