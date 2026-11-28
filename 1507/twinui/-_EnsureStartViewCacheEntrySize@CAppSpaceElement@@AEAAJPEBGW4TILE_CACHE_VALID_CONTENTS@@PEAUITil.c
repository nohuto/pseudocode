/*
 * XREFs of ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803523CC
 * Callers:
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803521B4 (-_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE.c)
 */

__int64 __fastcall CAppSpaceElement::_EnsureStartViewCacheEntrySize(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // rcx
  int started; // ebx
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 216);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  started = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v4 + 48LL))(v4, &v11);
  if ( started >= 0 )
    started = CAppSpaceElement::_EnsureStartViewCacheEntrySize(v8, v11, a2, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)started;
}
