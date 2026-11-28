/*
 * XREFs of ?_CopyBitmapIntoDefaultCache@@YAJPEAUITileCacheStartView@@IPEAUISharedBitmap@@W4TILE_LAYOUT_SIZE@@UtagSIZE@@K_KPEAUIAppSpace@@@Z @ 0x18032F8D4
 * Callers:
 *     ?OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@Z @ 0x18032E170 (-OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@.c)
 * Callees:
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSIZE@@@Z @ 0x180324E08 (-RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSI.c)
 */

__int64 __fastcall _CopyBitmapIntoDefaultCache(
        __int64 a1,
        unsigned int a2,
        HBITMAP a3,
        int a4,
        __int64 a5,
        struct ISharedBitmap *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // r15
  int v13; // ebx
  _BYTE v15[4]; // [rsp+40h] [rbp-20h] BYREF
  struct tagSIZE v16; // [rsp+44h] [rbp-1Ch] BYREF
  void **v17; // [rsp+50h] [rbp-10h] BYREF
  BitmapHelpers *v18; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF

  v18 = 0LL;
  v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v17);
  v12 = (unsigned int)TileUtils::TileCacheValueFromTileSize(a4);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LONG *, struct tagSIZE *, BitmapHelpers **, _BYTE *))(*(_QWORD *)a1 + 192LL))(
          a1,
          a2,
          v12,
          &v16.cy,
          &v16,
          &v18,
          v15);
  if ( v13 >= 0 )
  {
    v13 = BitmapHelpers::RenderLightedRectAndCompositeBitmap(v18, a3, (struct ISharedBitmap *)(unsigned int)a6, a5);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a8 + 88LL))(a8, &v19);
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 288LL))(a1, a2, _pfnDefaultDliFailureHook2);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 272LL))(a1, a2, _pfnDefaultDliFailureHook2);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 224LL))(a1, a2, 1LL);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 352LL))(a1, a2, 1LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 256LL))(a1, a2, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 336LL))(a1, a2, v19);
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 216LL))(a1, a2, a7);
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 320LL))(
                a1,
                a2,
                (unsigned int)v12,
                0LL);
        if ( v13 >= 0 )
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, a2);
      }
    }
  }
  v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v17);
  return (unsigned int)v13;
}
