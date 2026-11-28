/*
 * XREFs of ?_CheckNotificationsEnabledForApps@CTileNotificationMonitor@@AEAAXIPEBQEBG@Z @ 0x18032F1A8
 * Callers:
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

void __fastcall CTileNotificationMonitor::_CheckNotificationsEnabledForApps(
        CTileNotificationMonitor *this,
        unsigned int a2,
        const WCHAR **a3)
{
  __int64 v4; // rbp
  struct ITileItem *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  struct ITileItem *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    v4 = a2;
    do
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      if ( (int)CTileSubscriptionMap::GetItemFromString(*((CTileSubscriptionMap **)this + 5), *a3, &v9) >= 0 )
      {
        v6 = v9;
        if ( !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v9 + 432LL))(v9) )
        {
          LOBYTE(v7) = 1;
          (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v6 + 440LL))(v6, v7);
          (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 6) + 80LL))(*((_QWORD *)this + 6), *a3);
        }
        if ( !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v6 + 448LL))(v6) )
        {
          LOBYTE(v8) = 1;
          (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v6 + 456LL))(v6, v8);
          (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 6) + 88LL))(*((_QWORD *)this + 6), *a3);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      ++a3;
      --v4;
    }
    while ( v4 );
  }
}
