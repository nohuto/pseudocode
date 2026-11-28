/*
 * XREFs of ?DestroyTileRequestResourceControl@@YAXPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033DDD4
 * Callers:
 *     ?_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ @ 0x180330B58 (-_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ.c)
 *     ?InitializeTileRequestResourceControl@@YAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@PEBGKW4ResourceDownloadPriority@@IPEBIPEBQEBGW4REQUEST_RESOURCE_FLAGS@@@Z @ 0x18033DF34 (-InitializeTileRequestResourceControl@@YAJPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@PEBG.c)
 *     ?_CleanupRequestResources@CTileNotificationsMessageHandler@@AEAAX_K_J@Z @ 0x18033EFF8 (-_CleanupRequestResources@CTileNotificationsMessageHandler@@AEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyTileRequestResourceControl(LPVOID *a1)
{
  unsigned int i; // edi

  CoTaskMemFree(*a1);
  *a1 = 0LL;
  if ( a1[3] )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 4); ++i )
      CoTaskMemFree(*((LPVOID *)a1[3] + 2 * i + 1));
    CoTaskMemFree(a1[3]);
    a1[3] = 0LL;
  }
}
