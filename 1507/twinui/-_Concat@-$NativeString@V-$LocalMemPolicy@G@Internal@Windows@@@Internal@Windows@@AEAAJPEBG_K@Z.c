/*
 * XREFs of ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z @ 0x1802A8FBC (-Create@CVerbCommandHandler@@SAJIPEBGPEAPEAV1@@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802C96D4 (-ConcatFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZ.c)
 *     ?_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034CCE0 (-_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_UpdateHelpText@CToastTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x180358360 (-_UpdateHelpText@CToastTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z @ 0x18036A430 (-AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z.c)
 *     ?BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z @ 0x18036A8A0 (-BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18010F29C (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18010F780 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(
        __int64 *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v9; // rcx

  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    if ( a1[1] == -1 )
    {
      v9 = *a1;
      if ( v9 )
      {
        do
          ++v7;
        while ( *(_WORD *)(v9 + 2 * v7) );
      }
      else
      {
        v7 = 0LL;
      }
      a1[1] = v7;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           a1,
           a3 + a1[1]);
    if ( v6 >= 0 )
    {
      StringCchCopyNW((unsigned __int16 *)(*a1 + 2 * a1[1]), a3 + 1, a2, a3);
      a1[1] += a3;
    }
  }
  return (unsigned int)v6;
}
