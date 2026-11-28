/*
 * XREFs of ?OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z @ 0x18032E370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z @ 0x18032D6E0 (-OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z.c)
 *     ?_IsAppIDInCloudImageList@CTileNotificationMonitor@@AEAA_NPEBG@Z @ 0x180330110 (-_IsAppIDInCloudImageList@CTileNotificationMonitor@@AEAA_NPEBG@Z.c)
 *     ?_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z @ 0x180330AC4 (-_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z.c)
 *     ?OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z @ 0x180337AB0 (-OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnResourceEvent(
        CTileSubscriptionMap **this,
        struct ITileResourceNotification *a2)
{
  unsigned int v4; // r15d
  int ItemFromString; // edi
  int v6; // eax
  unsigned int v7; // r12d
  struct ITileItem *v8; // rbx
  __int64 v9; // rsi
  struct ITileItem *v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  int v13; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int16 *v14; // [rsp+90h] [rbp+50h] BYREF
  __int64 v15; // [rsp+98h] [rbp+58h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ITileResourceNotification *))(*(_QWORD *)a2 + 40LL))(a2);
  ItemFromString = (*(__int64 (__fastcall **)(struct ITileResourceNotification *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     &v14);
  if ( ItemFromString >= 0 && CTileNotificationMonitor::_IsAppIDInCloudImageList((CTileNotificationMonitor *)this, v14) )
  {
    v6 = (*(__int64 (__fastcall **)(struct ITileResourceNotification *))(*(_QWORD *)a2 + 56LL))(a2);
    if ( v6 < 0 )
    {
      CTileNotificationMonitor::OnLoadFailure(this + 2, v14, v4, 0, v6);
      CTileNotificationMonitor::_RemoveAppIDFromCloudImageList((CTileNotificationMonitor *)this, v14);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(struct ITileResourceNotification *))(*(_QWORD *)a2 + 48LL))(a2);
      ItemFromString = (*(__int64 (__fastcall **)(struct ITileResourceNotification *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                         a2,
                         &v12);
      if ( ItemFromString >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], (const WCHAR *)v14, &v11);
        if ( ItemFromString >= 0 )
        {
          v8 = v11;
          v9 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 800LL))(v11);
          if ( v9 )
          {
            ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v8 + 160LL))(v8, &v13);
            if ( ItemFromString >= 0 )
            {
              ItemFromString = CloudImageRequest::OnImageDownloaded(v9, v7, v12, v4, v13);
              if ( ItemFromString >= 0 && !*(_QWORD *)(v9 + 64) )
              {
                CTileNotificationMonitor::_RemoveAppIDFromCloudImageList((CTileNotificationMonitor *)this, v14);
                v15 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
                ItemFromString = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v9 + 24))(
                                   *(_QWORD *)(v9 + 24),
                                   &GUID_467cce02_6934_446c_99cf_48d4d126c0d6,
                                   &v15);
                if ( ItemFromString >= 0 )
                  ItemFromString = (*(__int64 (__fastcall **)(CTileSubscriptionMap *, struct ITileItem *, __int64, char *, int, _BYTE))(*(_QWORD *)this[4] + 72LL))(
                                     this[4],
                                     v8,
                                     v15,
                                     (char *)this + 16,
                                     v13,
                                     0);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
              }
            }
          }
          else
          {
            ItemFromString = -2147467259;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
  }
  return (unsigned int)ItemFromString;
}
