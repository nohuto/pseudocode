/*
 * XREFs of ?IsVisibleRealized@CTileController@@UEAA_NXZ @ 0x18058D210
 * Callers:
 *     ?OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E890 (-OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0 (-OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?Contains@CRegion1D@@QEBA_NAEBUCSegment1D@Geometry@@@Z @ 0x1801152BC (-Contains@CRegion1D@@QEBA_NAEBUCSegment1D@Geometry@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileController::IsVisibleRealized(CTileController *this)
{
  bool result; // al
  char v3; // [rsp+30h] [rbp+8h] BYREF

  result = *((_BYTE *)this + 432);
  if ( !result )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 144LL))(*((_QWORD *)this + 9), &v3);
    return CRegion1D::Contains((CTileController *)((char *)this + 232), (const struct Geometry::CSegment1D *)&v3);
  }
  return result;
}
