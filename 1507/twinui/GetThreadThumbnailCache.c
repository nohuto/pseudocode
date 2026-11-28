/*
 * XREFs of GetThreadThumbnailCache @ 0x18002AB00
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x1802708A0 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027686C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP__@@@Z @ 0x18052C97C (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@PEAPEAUHBITMAP_.c)
 * Callees:
 *     CachedSTAObject_QueryInterface @ 0x18002ABFC (CachedSTAObject_QueryInterface.c)
 *     CachedSTAObject_SetObject @ 0x180063ADC (CachedSTAObject_SetObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetThreadThumbnailCache(__int64 a1, __int64 a2)
{
  HRESULT ThreadFlags; // esi
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  ThreadFlags = CachedSTAObject_QueryInterface(g_tlsThumbnailCache, &v7, a1, a2);
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v8);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v7 && v8 != 1 )
          CachedSTAObject_SetObject(g_tlsThumbnailCache, ppv);
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, __int64, __int64))ppv)(ppv, a1, a2);
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ThreadFlags;
}
