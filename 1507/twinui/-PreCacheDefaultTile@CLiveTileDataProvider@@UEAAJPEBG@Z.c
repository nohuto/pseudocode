/*
 * XREFs of ?PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z @ 0x180323F30 (-IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328 (-LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z.c)
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 */

__int64 __fastcall CLiveTileDataProvider::PreCacheDefaultTile(CLiveTileDataProvider *this, const WCHAR *a2)
{
  HRESULT DefaultAppSpaceIfAppropriate; // esi
  struct ITileItem *v5; // rbx
  unsigned int v7; // [rsp+80h] [rbp+30h] BYREF
  struct ITileItem *v8; // [rsp+90h] [rbp+40h] BYREF
  void *ppv; // [rsp+98h] [rbp+48h] BYREF

  if ( *((_QWORD *)this + 6) )
  {
    DefaultAppSpaceIfAppropriate = CLiveTileDataProvider::_EnsureNotificationMonitor((CLiveTileDataProvider *)((char *)this - 8));
    if ( DefaultAppSpaceIfAppropriate < 0 )
      goto LABEL_12;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DefaultAppSpaceIfAppropriate = SHCreateItemInKnownFolder(
                                     &FOLDERID_AppsFolder,
                                     0x4000u,
                                     a2,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &ppv);
    if ( DefaultAppSpaceIfAppropriate >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      DefaultAppSpaceIfAppropriate = CTileItem::s_CreateInstance(
                                       a2,
                                       ppv,
                                       *((unsigned int *)this + 7),
                                       *((unsigned int *)this + 7),
                                       *((_DWORD *)this + 25),
                                       *((_DWORD *)this + 10),
                                       2,
                                       *((_QWORD *)this + 11),
                                       &v8);
      if ( DefaultAppSpaceIfAppropriate >= 0 )
      {
        v5 = v8;
        DefaultAppSpaceIfAppropriate = (*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)v8 + 160LL))(
                                         v8,
                                         &v7);
        if ( DefaultAppSpaceIfAppropriate >= 0 )
        {
          if ( TileUtils::IsAppSpaceAlreadyCachedInDefaultCache((__int64)a2, v7) )
            (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6), a2);
          else
            DefaultAppSpaceIfAppropriate = CTileNotificationMonitor::LoadDefaultAppSpaceIfAppropriate(
                                             *((CTileNotificationMonitor **)this + 9),
                                             (const unsigned __int16 *)a2,
                                             v5,
                                             1);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( DefaultAppSpaceIfAppropriate < 0 )
LABEL_12:
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6), a2);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)DefaultAppSpaceIfAppropriate;
}
