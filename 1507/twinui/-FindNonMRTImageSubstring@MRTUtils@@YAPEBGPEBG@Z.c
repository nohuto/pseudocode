/*
 * XREFs of ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x180028BB0
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z @ 0x180311630 (-_CrackImageSrcAttribute@CAppSpaceXMLParser@@AEAAJPEBGPEAW4TILE_IMAGE_BASE_PATH@@PEAPEBG@Z.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180467978 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall MRTUtils::FindNonMRTImageSubstring(LPCWCH lpString2, const unsigned __int16 *a2)
{
  LPCWCH v2; // rbx
  __int64 v3; // rax

  v2 = lpString2;
  v3 = -1LL;
  do
    ++v3;
  while ( lpString2[v3] );
  if ( (int)v3 > 11 )
    LODWORD(v3) = 11;
  if ( CompareStringOrdinal(L"ms-appx:///", 11, lpString2, v3, 1) == 2 )
    v2 += 11;
  return (const unsigned __int16 *)v2;
}
