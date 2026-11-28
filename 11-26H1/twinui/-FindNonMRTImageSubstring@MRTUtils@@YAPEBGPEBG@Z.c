/*
 * XREFs of ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1803B0DD0
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EED80 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803B0F40 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall MRTUtils::FindNonMRTImageSubstring(LPCWCH lpString2, const unsigned __int16 *a2)
{
  __int64 v3; // r9
  int v4; // eax
  LPCWCH v5; // rcx

  v3 = -1LL;
  do
    ++v3;
  while ( lpString2[v3] );
  if ( (int)v3 > 11 )
    LODWORD(v3) = 11;
  v4 = CompareStringOrdinal(L"ms-appx:///", 11, lpString2, v3, 1);
  v5 = lpString2 + 11;
  if ( v4 != 2 )
    return (const unsigned __int16 *)lpString2;
  return (const unsigned __int16 *)v5;
}
