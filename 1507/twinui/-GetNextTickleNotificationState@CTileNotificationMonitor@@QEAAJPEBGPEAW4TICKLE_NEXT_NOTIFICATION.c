/*
 * XREFs of ?GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x18032D0C8
 * Callers:
 *     ?GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1803273F0 (-GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_ST.c)
 *     ?DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z @ 0x18032CE90 (-DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z @ 0x18031A5A0 (-GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?s_IsTileReadyForNewNotifications@CTileNotificationMonitor@@CA_NU_FILETIME@@_N@Z @ 0x180330E48 (-s_IsTileReadyForNewNotifications@CTileNotificationMonitor@@CA_NU_FILETIME@@_N@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::GetNextTickleNotificationState(
        CTileSubscriptionMap **this,
        const WCHAR *a2,
        enum TICKLE_NEXT_NOTIFICATION_STATE *a3)
{
  int ItemFromString; // esi
  struct ITileItem *v7; // rdi
  char v8; // r12
  __int64 (__fastcall *v9)(__int64, const GUID *, __int64 *); // rsi
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  struct _FILETIME *v13; // rax
  _BYTE v15[8]; // [rsp+20h] [rbp-20h] BYREF
  struct ITileCacheTickle *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  struct ITileItem *v18; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+50h] BYREF
  int v21; // [rsp+98h] [rbp+58h] BYREF

  *(_DWORD *)a3 = 0;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], a2, &v18);
  if ( ItemFromString >= 0 )
  {
    v7 = v18;
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)v18 + 80LL))(v18, v15);
    if ( ItemFromString >= 0 && (v15[0] & 1) == 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v7 + 912LL))(v7);
      if ( v8 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v7 + 600LL))(v7) )
        {
          *(_DWORD *)a3 |= 2u;
        }
        else
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v17);
          v17 = 0LL;
          ItemFromString = -2147418113;
          if ( CTileCacheManager::s_pCacheManager )
          {
            v9 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
            if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              v10 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)CTileCacheManager::s_pCacheManager,
                      &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
                      &v17);
            else
              v10 = v9((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v17);
            ItemFromString = v10;
          }
          if ( ItemFromString >= 0 )
          {
            v16 = 0LL;
            v11 = v17;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            ItemFromString = (*(__int64 (__fastcall **)(__int64, struct ITileCacheTickle **))(*(_QWORD *)v11 + 88LL))(
                               v11,
                               &v16);
            if ( ItemFromString >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, const WCHAR *, unsigned int *))(*(_QWORD *)v16 + 80LL))(
                      v16,
                      a2,
                      &v19);
              v20 = 0;
              ItemFromString = v12;
              v21 = 0;
              if ( v12 >= 0 )
              {
                ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, int *))(*(_QWORD *)v16 + 288LL))(
                                   v16,
                                   v19,
                                   &v21);
                if ( ItemFromString >= 0 )
                {
                  ItemFromString = GetNextAndReplaceEntriesInTickleCache(v16, v19, &v20, 0LL);
                  if ( ItemFromString >= 0 && v21 != v20 )
                    *(_DWORD *)a3 |= 1u;
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v17);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v7 + 888LL))(v7) )
      {
        *(_DWORD *)a3 |= 4u;
      }
      else
      {
        v13 = (struct _FILETIME *)(*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)v7 + 872LL))(
                                    v7,
                                    &v19);
        if ( !CTileNotificationMonitor::s_IsTileReadyForNewNotifications(*v13, v8) )
          *(_DWORD *)a3 |= 8u;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)ItemFromString;
}
