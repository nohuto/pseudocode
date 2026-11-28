/*
 * XREFs of ?_IsAppIDInCloudImageList@CTileNotificationMonitor@@AEAA_NPEBG@Z @ 0x180330110
 * Callers:
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 *     ?OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z @ 0x18032E370 (-OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTileNotificationMonitor::_IsAppIDInCloudImageList(CTileNotificationMonitor *this, const WCHAR *a2)
{
  char v2; // bl
  __int64 v5; // rdi

  v2 = 0;
  v5 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    while ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(*((_QWORD *)this + 11) + 8 * v5), -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 12) )
        return v2;
    }
    return 1;
  }
  return v2;
}
