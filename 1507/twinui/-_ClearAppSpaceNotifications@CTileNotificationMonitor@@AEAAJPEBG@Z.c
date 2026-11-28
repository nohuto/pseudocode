/*
 * XREFs of ?_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F2DC
 * Callers:
 *     ?OnNotificationClear@CTileNotificationMonitor@@UEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@@Z @ 0x18032DD40 (-OnNotificationClear@CTileNotificationMonitor@@UEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_000.c)
 *     ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70 (-OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328 (-LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::_ClearAppSpaceNotifications(CTileSubscriptionMap **this, const WCHAR *a2)
{
  __int64 (__fastcall *v4)(__int64, const GUID *, __int64 *); // rdi
  int v5; // eax
  __int64 v6; // rdi
  unsigned int i; // esi
  __int64 v8; // rdi
  int ItemFromString; // ebx
  struct ITileItem *v10; // rdi
  CTileSubscriptionMap *v11; // rsi
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  struct ITileItem *v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v18);
  v18 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v4 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    v5 = v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
       ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)CTileCacheManager::s_pCacheManager,
           &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
           &v18)
       : v4((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v18);
    if ( v5 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18) )
    {
      v13 = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v6 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v13) < 0
        || (*(int (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v13 + 80LL))(v13, a2, &v16) < 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v14 = 0LL;
        v8 = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v14) >= 0
          && (*(int (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v14 + 80LL))(v14, a2, &v16) >= 0
          && (*(int (__fastcall **)(__int64, _QWORD, struct ITileItem **))(*(_QWORD *)v14 + 328LL))(v14, v16, &v17) >= 0
          && ((unsigned __int8)v17 & 0xA) == 0xA )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _FILETIME))(*(_QWORD *)v14 + 272LL))(v14, v16, SystemTimeAsFileTime);
          if ( ((unsigned int)v17 & 0x20000) != 0 )
            (*(void (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)v14 + 392LL))(v14, v16, &pszStr1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      else
      {
        for ( i = 0; i < 5; ++i )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, struct ITileItem **))(*(_QWORD *)v13 + 320LL))(
                 v13,
                 v16,
                 i,
                 &v17) >= 0
            && ((unsigned __int8)v17 & 0xA) == 0xA )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _FILETIME))(*(_QWORD *)v13 + 248LL))(
              v13,
              v16,
              i,
              SystemTimeAsFileTime);
            if ( ((unsigned int)v17 & 0x20000) != 0 )
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, const WCHAR *))(*(_QWORD *)v13 + 384LL))(
                v13,
                v16,
                i,
                &pszStr1);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], a2, &v17);
  if ( ItemFromString >= 0 )
  {
    v10 = v17;
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)v17 + 312LL))(v17, &v16);
    if ( ItemFromString >= 0 )
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v10 + 376LL))(v10);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 424LL))(v10, 0LL);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 408LL))(v10, 0LL);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 864LL))(v10, 0LL);
        if ( !v18
          || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18)
          || (v11 = this[4],
              SystemTimeAsFileTime = (_FILETIME)a2,
              ItemFromString = (*(__int64 (__fastcall **)(CTileSubscriptionMap *, __int64, _FILETIME *, CTileSubscriptionMap *, int))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 1LL,
                                 &SystemTimeAsFileTime,
                                 this[8],
                                 2),
              ItemFromString < 0) )
        {
          ItemFromString = CTileNotificationMonitor::LoadDefaultAppSpaceIfAppropriate(
                             (CTileNotificationMonitor *)this,
                             (const unsigned __int16 *)a2,
                             v10);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v18);
  return (unsigned int)ItemFromString;
}
