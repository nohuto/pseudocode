/*
 * XREFs of ?_IsEqualTo_Strings@CTileItem@@AEBA_NPEAUITileItem@@AEBUTILE_RENDERING_DATA@@@Z @ 0x18033382C
 * Callers:
 *     ?DetermineTileSimilarity@CTileItem@@UEAA?AW4TILE_SIMILARITY@@PEAUITileItem@@@Z @ 0x1803317F0 (-DetermineTileSimilarity@CTileItem@@UEAA-AW4TILE_SIMILARITY@@PEAUITileItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180331744 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

char __fastcall CTileItem::_IsEqualTo_Strings(const WCHAR **this, struct ITileItem *a2, const WCHAR **a3)
{
  const WCHAR *v5; // rax
  char v6; // bl
  bool v7; // di

  v5 = (const WCHAR *)(*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 192LL))(a2);
  v6 = 1;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         this + 30,
         v5,
         -1) == 2;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         this + 3,
         a3) != 2
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         this + 7,
         a3 + 4) != 2
    || !v7 )
  {
    return 0;
  }
  return v6;
}
