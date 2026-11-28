/*
 * XREFs of ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328
 * Callers:
 *     ?PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327540 (-PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538 (-_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQ.c)
 *     ?_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AF38 (-_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F2DC (-_ClearAppSpaceNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z @ 0x18032D6E0 (-OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z.c)
 *     ?s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5PEAUITileItem@@_N@Z @ 0x180334C24 (-s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVI.c)
 */

__int64 __fastcall CTileNotificationMonitor::LoadDefaultAppSpaceIfAppropriate(
        CTileNotificationMonitor *this,
        const unsigned __int16 *a2,
        struct ITileItem *a3)
{
  char *v4; // rdi
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF

  v4 = 0LL;
  v7 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 344LL))(a3)
    && !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 416LL))(a3)
    && CompareStringOrdinal((LPCWCH)a2, -1, L"Microsoft.Windows.Desktop", -1, 1) != 2 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    v8 = (*(__int64 (__fastcall **)(struct ITileItem *, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, &v11);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( v8 == 1 )
      {
        CTileNotificationMonitor::OnLoadFailure((CTileNotificationMonitor *)((char *)this + 16), a2, 0, 1, -2147024809);
        v7 = 0;
      }
      else
      {
        LOBYTE(v9) = 1;
        (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)a3 + 424LL))(a3, v9);
        if ( this )
          v4 = (char *)this + 16;
        v7 = RequestAppSpaceFunctor::s_ApplyToTileItem(v4, *((_QWORD *)this + 4), 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  }
  return v7;
}
